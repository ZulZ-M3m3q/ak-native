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

// Function: sub_00171E90
// Address: 0x171e90 - 0x172020
void sub_00171E90_0x171e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171E90_0x171e90");
#endif

    switch (ctx->pc) {
        case 0x171e98u: goto label_171e98;
        case 0x171ed0u: goto label_171ed0;
        case 0x171ee8u: goto label_171ee8;
        case 0x171f10u: goto label_171f10;
        case 0x171f28u: goto label_171f28;
        case 0x171f6cu: goto label_171f6c;
        case 0x171f9cu: goto label_171f9c;
        case 0x171fd0u: goto label_171fd0;
        case 0x172008u: goto label_172008;
        default: break;
    }

    ctx->pc = 0x171e90u;

    // 0x171e90: 0x3e00008  jr          $ra
    ctx->pc = 0x171E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E90u;
        // 0x171e94: 0x8f82a2dc  lw          $v0, -0x5D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943452)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171E98u;
label_171e98:
    // 0x171e98: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x171e98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x171e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x171E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E9Cu;
        // 0x171ea0: 0x8de2bfac  lw          $v0, -0x4054($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950828)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171EA4u;
    // 0x171ea4: 0x0  nop
    ctx->pc = 0x171ea4u;
    // NOP
    // 0x171ea8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x171ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x171eac: 0x3e00008  jr          $ra
    ctx->pc = 0x171EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171EACu;
        // 0x171eb0: 0x8de2bfa8  lw          $v0, -0x4058($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950824)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171EB4u;
    // 0x171eb4: 0x0  nop
    ctx->pc = 0x171eb4u;
    // NOP
    // 0x171eb8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x171eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x171ebc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x171ebcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x171ec0: 0x8de2bfa8  lw          $v0, -0x4058($t7)
    ctx->pc = 0x171ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37BFA8u));
    // 0x171ec4: 0x8dcfbfc4  lw          $t7, -0x403C($t6)
    ctx->pc = 0x171ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFC4u));
    // 0x171ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x171EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171EC8u;
        // 0x171ecc: 0x4f1023  subu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171ED0u;
label_171ed0:
    // 0x171ed0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x171ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x171ed4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x171ed4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x171ed8: 0x8de2bfc0  lw          $v0, -0x4040($t7)
    ctx->pc = 0x171ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37BFC0u));
    // 0x171edc: 0x8dcfbfc8  lw          $t7, -0x4038($t6)
    ctx->pc = 0x171edcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFC8u));
    // 0x171ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x171EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171EE0u;
        // 0x171ee4: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171EE8u;
label_171ee8:
    // 0x171ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x171ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171ef4: 0x80899a4  j           func_226690
    ctx->pc = 0x171EF4u;
    ctx->pc = 0x171EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171EF4u;
    // 0x171ef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226690u, 0x171EF4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x171EFCu;
    // 0x171efc: 0x0  nop
    ctx->pc = 0x171efcu;
    // NOP
    // 0x171f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171f04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x171f08: 0xc05ad70  jal         func_16B5C0
    ctx->pc = 0x171F08u;
    SET_GPR_U32(ctx, 31, 0x171F10u);
    ctx->pc = 0x16B5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B5C0u, 0x171F08u, 0x171F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171F10u;
label_171f10:
    // 0x171f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171f14: 0x3e00008  jr          $ra
    ctx->pc = 0x171F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F14u;
        // 0x171f18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171F1Cu;
    // 0x171f1c: 0x0  nop
    ctx->pc = 0x171f1cu;
    // NOP
    // 0x171f20: 0x3e00008  jr          $ra
    ctx->pc = 0x171F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F20u;
        // 0x171f24: 0x8c820068  lw          $v0, 0x68($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171F28u;
label_171f28:
    // 0x171f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x171f30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171f34: 0x8089a4c  j           func_226930
    ctx->pc = 0x171F34u;
    ctx->pc = 0x171F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171F34u;
    // 0x171f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    sub_00226930_0x226930(rdram, ctx, runtime); return;
    ctx->pc = 0x171F3Cu;
    // 0x171f3c: 0x0  nop
    ctx->pc = 0x171f3cu;
    // NOP
    // 0x171f40: 0x1080002f  beqz        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x171F40u;
    {
        const bool branch_taken_0x171f40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x171F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F40u;
        // 0x171f44: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f40) {
            ctx->pc = 0x172000u;
            goto label_172000;
        }
    }
    ctx->pc = 0x171F48u;
    // 0x171f48: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x171f48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x171f4c: 0x8dcfbf9c  lw          $t7, -0x4064($t6)
    ctx->pc = 0x171f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BF9Cu));
    // 0x171f50: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x171f50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x171f54: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x171f54u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x171f58: 0x15e0002b  bnez        $t7, . + 4 + (0x2B << 2)
    ctx->pc = 0x171F58u;
    {
        const bool branch_taken_0x171f58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x171F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F58u;
        // 0x171f5c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f58) {
            ctx->pc = 0x172008u;
            goto label_172008;
        }
    }
    ctx->pc = 0x171F60u;
    // 0x171f60: 0x25af000f  addiu       $t7, $t5, 0xF
    ctx->pc = 0x171f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
    // 0x171f64: 0x240efff0  addiu       $t6, $zero, -0x10
    ctx->pc = 0x171f64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x171f68: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x171f68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_171f6c:
    // 0x171f6c: 0x25ea0010  addiu       $t2, $t7, 0x10
    ctx->pc = 0x171f6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x171f70: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x171f70u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x171f74: 0x8d8fbfdc  lw          $t7, -0x4024($t4)
    ctx->pc = 0x171f74u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFDCu));
    // 0x171f78: 0x8a7021  addu        $t6, $a0, $t2
    ctx->pc = 0x171f78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x171f7c: 0x15ee0007  bne         $t7, $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x171F7Cu;
    {
        const bool branch_taken_0x171f7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x171F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F7Cu;
        // 0x171f80: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f7c) {
            ctx->pc = 0x171F9Cu;
            goto label_171f9c;
        }
    }
    ctx->pc = 0x171F84u;
    // 0x171f84: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x171f84u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x171f88: 0xad84bfdc  sw          $a0, -0x4024($t4)
    ctx->pc = 0x171f88u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4294950876), GPR_U32(ctx, 4));
    // 0x171f8c: 0x8dcfbfc8  lw          $t7, -0x4038($t6)
    ctx->pc = 0x171f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFC8u));
    // 0x171f90: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x171f90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x171f94: 0x3e00008  jr          $ra
    ctx->pc = 0x171F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F94u;
        // 0x171f98: 0xadcfbfc8  sw          $t7, -0x4038($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294950856), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171F9Cu;
label_171f9c:
    // 0x171f9c: 0x8dcfbf9c  lw          $t7, -0x4064($t6)
    ctx->pc = 0x171f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950812)));
    // 0x171fa0: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x171fa0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x171fa4: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x171FA4u;
    {
        const bool branch_taken_0x171fa4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x171FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FA4u;
        // 0x171fa8: 0x3c0c0038  lui         $t4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171fa4) {
            ctx->pc = 0x171FD0u;
            goto label_171fd0;
        }
    }
    ctx->pc = 0x171FACu;
    // 0x171fac: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x171facu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x171fb0: 0x8dcfbfd8  lw          $t7, -0x4028($t6)
    ctx->pc = 0x171fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFD8u));
    // 0x171fb4: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x171FB4u;
    {
        const bool branch_taken_0x171fb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x171fb4) {
            ctx->pc = 0x171FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171FB4u;
            // 0x171fb8: 0xade40004  sw          $a0, 0x4($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171FBCu;
            goto label_171fbc;
        }
    }
    ctx->pc = 0x171FBCu;
label_171fbc:
    // 0x171fbc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x171fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x171fc0: 0x8dcfbfd8  lw          $t7, -0x4028($t6)
    ctx->pc = 0x171fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950872)));
    // 0x171fc4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x171fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x171fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x171FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FC8u;
        // 0x171fcc: 0xadc4bfd8  sw          $a0, -0x4028($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294950872), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171FD0u;
label_171fd0:
    // 0x171fd0: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x171fd0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x171fd4: 0x8d8fbf88  lw          $t7, -0x4078($t4)
    ctx->pc = 0x171fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950792)));
    // 0x171fd8: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x171fd8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x171fdc: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x171fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x171fe0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x171fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x171fe4: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x171fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x171fe8: 0x8d8fbf88  lw          $t7, -0x4078($t4)
    ctx->pc = 0x171fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950792)));
    // 0x171fec: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x171fecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x171ff0: 0xada40000  sw          $a0, 0x0($t5)
    ctx->pc = 0x171ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 4));
    // 0x171ff4: 0x8d6fbfc0  lw          $t7, -0x4040($t3)
    ctx->pc = 0x171ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFC0u));
    // 0x171ff8: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x171ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x171ffc: 0xad6fbfc0  sw          $t7, -0x4040($t3)
    ctx->pc = 0x171ffcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x37BFC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFC0u, _value); } while (0);
label_172000:
    // 0x172000: 0x3e00008  jr          $ra
    ctx->pc = 0x172000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172008u;
label_172008:
    // 0x172008: 0x8deebf98  lw          $t6, -0x4068($t7)
    ctx->pc = 0x172008u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950808)));
    // 0x17200c: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x17200cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x172010: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x172010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172014: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x172014u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x172018: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x172018u;
    {
        const bool branch_taken_0x172018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172018u;
        // 0x17201c: 0x1cf7804  sllv        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172018) {
            ctx->pc = 0x171F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171f6c;
        }
    }
    ctx->pc = 0x172020u;
}
