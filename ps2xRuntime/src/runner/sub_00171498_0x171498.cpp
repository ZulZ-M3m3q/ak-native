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

// Function: sub_00171498
// Address: 0x171498 - 0x1714e8
void sub_00171498_0x171498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171498_0x171498");
#endif

    switch (ctx->pc) {
        case 0x171498u: goto label_171498;
        case 0x17149cu: goto label_17149c;
        case 0x1714a0u: goto label_1714a0;
        case 0x1714a4u: goto label_1714a4;
        case 0x1714a8u: goto label_1714a8;
        case 0x1714acu: goto label_1714ac;
        case 0x1714b0u: goto label_1714b0;
        case 0x1714b4u: goto label_1714b4;
        case 0x1714b8u: goto label_1714b8;
        case 0x1714bcu: goto label_1714bc;
        case 0x1714c0u: goto label_1714c0;
        case 0x1714c4u: goto label_1714c4;
        case 0x1714c8u: goto label_1714c8;
        case 0x1714ccu: goto label_1714cc;
        case 0x1714d0u: goto label_1714d0;
        case 0x1714d4u: goto label_1714d4;
        case 0x1714d8u: goto label_1714d8;
        case 0x1714dcu: goto label_1714dc;
        case 0x1714e0u: goto label_1714e0;
        case 0x1714e4u: goto label_1714e4;
        default: break;
    }

    ctx->pc = 0x171498u;

label_171498:
    // 0x171498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17149c:
    // 0x17149c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17149cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1714a0:
    // 0x1714a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1714a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1714a4:
    // 0x1714a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1714a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1714a8:
    // 0x1714a8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1714a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1714ac:
    // 0x1714ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1714acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1714b0:
    // 0x1714b0: 0x8de20104  lw          $v0, 0x104($t7)
    ctx->pc = 0x1714b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 260)));
label_1714b4:
    // 0x1714b4: 0x40f809  jalr        $v0
label_1714b8:
    if (ctx->pc == 0x1714B8u) {
        ctx->pc = 0x1714B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714B4u;
        // 0x1714b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714BCu;
        goto label_1714bc;
    }
    ctx->pc = 0x1714B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1714BCu);
        ctx->pc = 0x1714B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714B4u;
        // 0x1714b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1714B4u, 0x1714BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1714BCu;
label_1714bc:
    // 0x1714bc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1714bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1714c0:
    // 0x1714c0: 0x544f0006  bnel        $v0, $t7, . + 4 + (0x6 << 2)
label_1714c4:
    if (ctx->pc == 0x1714C4u) {
        ctx->pc = 0x1714C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714C0u;
        // 0x1714c4: 0x8e0f0010  lw          $t7, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714C8u;
        goto label_1714c8;
    }
    ctx->pc = 0x1714C0u;
    {
        const bool branch_taken_0x1714c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1714c0) {
            ctx->pc = 0x1714C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1714C0u;
            // 0x1714c4: 0x8e0f0010  lw          $t7, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1714DCu;
            goto label_1714dc;
        }
    }
    ctx->pc = 0x1714C8u;
label_1714c8:
    // 0x1714c8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1714c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1714cc:
    // 0x1714cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1714ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1714d0:
    // 0x1714d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1714d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1714d4:
    // 0x1714d4: 0x3e00008  jr          $ra
label_1714d8:
    if (ctx->pc == 0x1714D8u) {
        ctx->pc = 0x1714D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714D4u;
        // 0x1714d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714DCu;
        goto label_1714dc;
    }
    ctx->pc = 0x1714D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1714D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714D4u;
        // 0x1714d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1714D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1714DCu;
label_1714dc:
    // 0x1714dc: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1714dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_1714e0:
    // 0x1714e0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_1714e4:
    if (ctx->pc == 0x1714E4u) {
        ctx->pc = 0x1714E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714E0u;
        // 0x1714e4: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1714E8u;
        goto label_fallthrough_0x1714e0;
    }
    ctx->pc = 0x1714E0u;
    {
        const bool branch_taken_0x1714e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1714E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714E0u;
        // 0x1714e4: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1714e0) {
            ctx->pc = 0x1714CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1714cc;
        }
    }
label_fallthrough_0x1714e0:
    ctx->pc = 0x1714E8u;
}
