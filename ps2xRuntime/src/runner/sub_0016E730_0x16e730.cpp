#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0016E730
// Address: 0x16e730 - 0x16e780
void sub_0016E730_0x16e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E730_0x16e730");
#endif

    switch (ctx->pc) {
        case 0x16e740u: goto label_16e740;
        case 0x16e754u: goto label_16e754;
        case 0x16e764u: goto label_16e764;
        default: break;
    }

    ctx->pc = 0x16e730u;

    // 0x16e730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e734: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16e738: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16e738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16e73c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16e73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16e740:
    // 0x16e740: 0x8e0f01ac  lw          $t7, 0x1AC($s0)
    ctx->pc = 0x16e740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
    // 0x16e744: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E744u;
    {
        const bool branch_taken_0x16e744 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e744) {
            ctx->pc = 0x16E748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E744u;
            // 0x16e748: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E754u;
            goto label_16e754;
        }
    }
    ctx->pc = 0x16E74Cu;
    // 0x16e74c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x16E74Cu;
    {
        const bool branch_taken_0x16e74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E74Cu;
        // 0x16e750: 0x8df000f4  lw          $s0, 0xF4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e74c) {
            ctx->pc = 0x16E740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e740;
        }
    }
    ctx->pc = 0x16E754u;
label_16e754:
    // 0x16e754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16e754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e758: 0xa20f00d6  sb          $t7, 0xD6($s0)
    ctx->pc = 0x16e758u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 214), (uint8_t)GPR_U32(ctx, 15));
    // 0x16e75c: 0xc05b4e6  jal         func_16D398
    ctx->pc = 0x16E75Cu;
    SET_GPR_U32(ctx, 31, 0x16E764u);
    ctx->pc = 0x16E760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E75Cu;
    // 0x16e760: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D398u, 0x16E75Cu, 0x16E764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E764u;
label_16e764:
    // 0x16e764: 0xae0200d8  sw          $v0, 0xD8($s0)
    ctx->pc = 0x16e764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 2));
    // 0x16e768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16e768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e76c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16e76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e770: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e770u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e774: 0x805b98c  j           func_16E630
    ctx->pc = 0x16E774u;
    ctx->pc = 0x16E778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E774u;
    // 0x16e778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E630u;
    sub_0016E630_0x16e630(rdram, ctx, runtime); return;
    ctx->pc = 0x16E77Cu;
    // 0x16e77c: 0x0  nop
    ctx->pc = 0x16e77cu;
    // NOP
    ctx->pc = 0x16e780u;
}
