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

// Function: sub_00239EB0
// Address: 0x239eb0 - 0x239f68
void sub_00239EB0_0x239eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239EB0_0x239eb0");
#endif

    switch (ctx->pc) {
        case 0x239ed8u: goto label_239ed8;
        case 0x239eecu: goto label_239eec;
        case 0x239f08u: goto label_239f08;
        default: break;
    }

    ctx->pc = 0x239eb0u;

    // 0x239eb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x239eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x239eb4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x239eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x239eb8: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x239eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x239ebc: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x239ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x239ec0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x239ec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ec4: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x239ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x239ec8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x239ec8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ecc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x239eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x239ed0: 0x10c7001d  beq         $a2, $a3, . + 4 + (0x1D << 2)
    ctx->pc = 0x239ED0u;
    {
        const bool branch_taken_0x239ed0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x239ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239ED0u;
        // 0x239ed4: 0xafa60020  sw          $a2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239ed0) {
            ctx->pc = 0x239F48u;
            goto label_239f48;
        }
    }
    ctx->pc = 0x239ED8u;
label_239ed8:
    // 0x239ed8: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x239ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x239edc: 0x24d00008  addiu       $s0, $a2, 0x8
    ctx->pc = 0x239edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x239ee0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x239ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x239ee4: 0xc089a4c  jal         func_226930
    ctx->pc = 0x239EE4u;
    SET_GPR_U32(ctx, 31, 0x239EECu);
    ctx->pc = 0x239EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239EE4u;
    // 0x239ee8: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x239EE4u, 0x239EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239EECu;
label_239eec:
    // 0x239eec: 0x244f0008  addiu       $t7, $v0, 0x8
    ctx->pc = 0x239eecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x239ef0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x239ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ef4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x239ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ef8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x239EF8u;
    {
        const bool branch_taken_0x239ef8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239EF8u;
        // 0x239efc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239ef8) {
            ctx->pc = 0x239F08u;
            goto label_239f08;
        }
    }
    ctx->pc = 0x239F00u;
    // 0x239f00: 0xc089e34  jal         func_2278D0
    ctx->pc = 0x239F00u;
    SET_GPR_U32(ctx, 31, 0x239F08u);
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x239F00u, 0x239F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239F08u;
label_239f08:
    // 0x239f08: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x239f08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239f0c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x239f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x239f10: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x239f10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239f14: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x239f14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x239f18: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x239f18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x239f1c: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x239f1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239f20: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x239f20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x239f24: 0xadf10000  sw          $s1, 0x0($t7)
    ctx->pc = 0x239f24u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 17));
    // 0x239f28: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x239f28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239f2c: 0xadd10004  sw          $s1, 0x4($t6)
    ctx->pc = 0x239f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 17));
    // 0x239f30: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x239f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x239f34: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x239f34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239f38: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x239f38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x239f3c: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x239f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x239f40: 0x15d2ffe5  bne         $t6, $s2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x239F40u;
    {
        const bool branch_taken_0x239f40 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 18));
        ctx->pc = 0x239F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F40u;
        // 0x239f44: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239f40) {
            ctx->pc = 0x239ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239ed8;
        }
    }
    ctx->pc = 0x239F48u;
label_239f48:
    // 0x239f48: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x239f48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239f4c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x239f4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x239f50: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x239f50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239f54: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x239f54u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x239f58: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x239f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x239F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F5Cu;
        // 0x239f60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239F64u;
    // 0x239f64: 0x0  nop
    ctx->pc = 0x239f64u;
    // NOP
    ctx->pc = 0x239f68u;
}
