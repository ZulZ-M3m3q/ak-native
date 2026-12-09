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

// Function: sub_00145EB0
// Address: 0x145eb0 - 0x145f10
void sub_00145EB0_0x145eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145EB0_0x145eb0");
#endif

    switch (ctx->pc) {
        case 0x145ec4u: goto label_145ec4;
        case 0x145ee0u: goto label_145ee0;
        case 0x145ef8u: goto label_145ef8;
        default: break;
    }

    ctx->pc = 0x145eb0u;

    // 0x145eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x145eb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x145eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x145eb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x145eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x145ebc: 0xc0515b2  jal         func_1456C8
    ctx->pc = 0x145EBCu;
    SET_GPR_U32(ctx, 31, 0x145EC4u);
    ctx->pc = 0x145EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145EBCu;
    // 0x145ec0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1456C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1456C8u, 0x145EBCu, 0x145EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145EC4u;
label_145ec4:
    // 0x145ec4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x145EC4u;
    {
        const bool branch_taken_0x145ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x145ec4) {
            ctx->pc = 0x145EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145EC4u;
            // 0x145ec8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145EECu;
            goto label_145eec;
        }
    }
    ctx->pc = 0x145ECCu;
    // 0x145ecc: 0x8e0f0060  lw          $t7, 0x60($s0)
    ctx->pc = 0x145eccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x145ed0: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x145ED0u;
    {
        const bool branch_taken_0x145ed0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x145ed0) {
            ctx->pc = 0x145ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145ED0u;
            // 0x145ed4: 0x8e0f0068  lw          $t7, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145EF8u;
            goto label_145ef8;
        }
    }
    ctx->pc = 0x145ED8u;
    // 0x145ed8: 0xae020064  sw          $v0, 0x64($s0)
    ctx->pc = 0x145ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
    // 0x145edc: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x145edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_145ee0:
    // 0x145ee0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x145ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x145ee4: 0xae0f0060  sw          $t7, 0x60($s0)
    ctx->pc = 0x145ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 15));
    // 0x145ee8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x145ee8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_145eec:
    // 0x145eec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x145eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x145ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x145EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145EF0u;
        // 0x145ef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145EF8u;
label_145ef8:
    // 0x145ef8: 0xade200d8  sw          $v0, 0xD8($t7)
    ctx->pc = 0x145ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 216), GPR_U32(ctx, 2));
    // 0x145efc: 0x8e0e0068  lw          $t6, 0x68($s0)
    ctx->pc = 0x145efcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x145f00: 0xac4e00d4  sw          $t6, 0xD4($v0)
    ctx->pc = 0x145f00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 212), GPR_U32(ctx, 14));
    // 0x145f04: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x145f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
    // 0x145f08: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x145F08u;
    {
        const bool branch_taken_0x145f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F08u;
        // 0x145f0c: 0x8e0f0060  lw          $t7, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145f08) {
            ctx->pc = 0x145EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145ee0;
        }
    }
    ctx->pc = 0x145F10u;
}
