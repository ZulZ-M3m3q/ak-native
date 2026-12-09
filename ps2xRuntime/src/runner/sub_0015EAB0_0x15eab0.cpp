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

// Function: sub_0015EAB0
// Address: 0x15eab0 - 0x15ebb8
void sub_0015EAB0_0x15eab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EAB0_0x15eab0");
#endif

    switch (ctx->pc) {
        case 0x15eae0u: goto label_15eae0;
        case 0x15eb00u: goto label_15eb00;
        case 0x15eb38u: goto label_15eb38;
        case 0x15eb54u: goto label_15eb54;
        case 0x15eb68u: goto label_15eb68;
        case 0x15eb70u: goto label_15eb70;
        case 0x15eb90u: goto label_15eb90;
        case 0x15eb98u: goto label_15eb98;
        default: break;
    }

    ctx->pc = 0x15eab0u;

    // 0x15eab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15eab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15eab4: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x15eab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x15eab8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15eab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15eabc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15eabcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eac0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15eac0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15eac4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15eac4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15eac8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15eac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15eacc: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x15eaccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x15ead0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ead0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ead4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15ead4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ead8: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x15EAD8u;
    SET_GPR_U32(ctx, 31, 0x15EAE0u);
    ctx->pc = 0x15EADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EAD8u;
    // 0x15eadc: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x15EAD8u, 0x15EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EAE0u;
label_15eae0:
    // 0x15eae0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x15eae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15eae4: 0xa3cf0011  sb          $t7, 0x11($fp)
    ctx->pc = 0x15eae4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 17), (uint8_t)GPR_U32(ctx, 15));
    // 0x15eae8: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x15eae8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15eaec: 0xa3cf0010  sb          $t7, 0x10($fp)
    ctx->pc = 0x15eaecu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 16), (uint8_t)GPR_U32(ctx, 15));
    // 0x15eaf0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15eaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15eaf4: 0x248484b8  addiu       $a0, $a0, -0x7B48
    ctx->pc = 0x15eaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935736));
    // 0x15eaf8: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15EAF8u;
    SET_GPR_U32(ctx, 31, 0x15EB00u);
    ctx->pc = 0x15EAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EAF8u;
    // 0x15eafc: 0x8fc50004  lw          $a1, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15EAF8u, 0x15EB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB00u;
label_15eb00:
    // 0x15eb00: 0x240e0258  addiu       $t6, $zero, 0x258
    ctx->pc = 0x15eb00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x15eb04: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15eb04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15eb08: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x15eb08u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15eb0c: 0x3c0f0023  lui         $t7, 0x23
    ctx->pc = 0x15eb0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)35 << 16));
    // 0x15eb10: 0x35efad41  ori         $t7, $t7, 0xAD41
    ctx->pc = 0x15eb10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)44353);
    // 0x15eb14: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15eb14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15eb18: 0x3c0f6ad8  lui         $t7, 0x6AD8
    ctx->pc = 0x15eb18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27352 << 16));
    // 0x15eb1c: 0x35ef3c71  ori         $t7, $t7, 0x3C71
    ctx->pc = 0x15eb1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)15473);
    // 0x15eb20: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15eb20u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15eb24: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15eb24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15eb28: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15eb28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15eb2c: 0x248484c8  addiu       $a0, $a0, -0x7B38
    ctx->pc = 0x15eb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935752));
    // 0x15eb30: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15EB30u;
    SET_GPR_U32(ctx, 31, 0x15EB38u);
    ctx->pc = 0x15EB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB30u;
    // 0x15eb34: 0x8fc50004  lw          $a1, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15EB30u, 0x15EB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB38u;
label_15eb38:
    // 0x15eb38: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15eb38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15eb3c: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x15eb3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x15eb40: 0x27ce0004  addiu       $t6, $fp, 0x4
    ctx->pc = 0x15eb40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x15eb44: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15eb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eb48: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x15eb48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eb4c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15EB4Cu;
    SET_GPR_U32(ctx, 31, 0x15EB54u);
    ctx->pc = 0x15EB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB4Cu;
    // 0x15eb50: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15EB4Cu, 0x15EB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB54u;
label_15eb54:
    // 0x15eb54: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15eb54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15eb58: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x15eb58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x15eb5c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15eb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eb60: 0xc0577cd  jal         func_15DF34
    ctx->pc = 0x15EB60u;
    SET_GPR_U32(ctx, 31, 0x15EB68u);
    ctx->pc = 0x15EB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB60u;
    // 0x15eb64: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF34u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF34u, 0x15EB60u, 0x15EB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB68u;
label_15eb68:
    // 0x15eb68: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15EB68u;
    SET_GPR_U32(ctx, 31, 0x15EB70u);
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15EB68u, 0x15EB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB70u;
label_15eb70:
    // 0x15eb70: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15eb70u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eb74: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x15eb74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x15eb78: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15eb78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15eb7c: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x15eb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15eb80: 0x24050077  addiu       $a1, $zero, 0x77
    ctx->pc = 0x15eb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x15eb84: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x15eb84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eb88: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15EB88u;
    SET_GPR_U32(ctx, 31, 0x15EB90u);
    ctx->pc = 0x15EB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB88u;
    // 0x15eb8c: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15EB88u, 0x15EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB90u;
label_15eb90:
    // 0x15eb90: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x15EB90u;
    SET_GPR_U32(ctx, 31, 0x15EB98u);
    ctx->pc = 0x15EB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB90u;
    // 0x15eb94: 0x8fc40020  lw          $a0, 0x20($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x15EB90u, 0x15EB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB98u;
label_15eb98:
    // 0x15eb98: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15eb98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15eb9c: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15eb9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15eba0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15eba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eba4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15eba4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eba8: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x15eba8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ebac: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15ebacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15ebb0: 0x3e00008  jr          $ra
    ctx->pc = 0x15EBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EBB0u;
        // 0x15ebb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EBB8u;
}
