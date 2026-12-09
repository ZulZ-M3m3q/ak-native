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

// Function: sub_00183E48
// Address: 0x183e48 - 0x183f10
void sub_00183E48_0x183e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183E48_0x183e48");
#endif

    switch (ctx->pc) {
        case 0x183eb8u: goto label_183eb8;
        case 0x183ec4u: goto label_183ec4;
        default: break;
    }

    ctx->pc = 0x183e48u;

    // 0x183e48: 0x808e0008  lb          $t6, 0x8($a0)
    ctx->pc = 0x183e48u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x183e4c: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x183e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183e50: 0x248c000c  addiu       $t4, $a0, 0xC
    ctx->pc = 0x183e50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x183e54: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x183e54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x183e58: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x183e58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183e5c: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x183e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x183e60: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x183e60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x183e64: 0x8dab0020  lw          $t3, 0x20($t5)
    ctx->pc = 0x183e64u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x183e68: 0x11600014  beqz        $t3, . + 4 + (0x14 << 2)
    ctx->pc = 0x183E68u;
    {
        const bool branch_taken_0x183e68 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x183E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183E68u;
        // 0x183e6c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183e68) {
            ctx->pc = 0x183EBCu;
            goto label_183ebc;
        }
    }
    ctx->pc = 0x183E70u;
    // 0x183e70: 0x95af0028  lhu         $t7, 0x28($t5)
    ctx->pc = 0x183e70u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x183e74: 0xa48f000c  sh          $t7, 0xC($a0)
    ctx->pc = 0x183e74u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x183e78: 0x95ae002a  lhu         $t6, 0x2A($t5)
    ctx->pc = 0x183e78u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 42)));
    // 0x183e7c: 0xa58e0002  sh          $t6, 0x2($t4)
    ctx->pc = 0x183e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 14));
    // 0x183e80: 0x95af0030  lhu         $t7, 0x30($t5)
    ctx->pc = 0x183e80u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x183e84: 0xa58f0004  sh          $t7, 0x4($t4)
    ctx->pc = 0x183e84u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 4), (uint16_t)GPR_U32(ctx, 15));
    // 0x183e88: 0x95ae0032  lhu         $t6, 0x32($t5)
    ctx->pc = 0x183e88u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 50)));
    // 0x183e8c: 0xa58e0006  sh          $t6, 0x6($t4)
    ctx->pc = 0x183e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 6), (uint16_t)GPR_U32(ctx, 14));
    // 0x183e90: 0x95af002e  lhu         $t7, 0x2E($t5)
    ctx->pc = 0x183e90u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 46)));
    // 0x183e94: 0xa58f0008  sh          $t7, 0x8($t4)
    ctx->pc = 0x183e94u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 8), (uint16_t)GPR_U32(ctx, 15));
    // 0x183e98: 0x8d6e0034  lw          $t6, 0x34($t3)
    ctx->pc = 0x183e98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 52)));
    // 0x183e9c: 0xad8e000c  sw          $t6, 0xC($t4)
    ctx->pc = 0x183e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 14));
    // 0x183ea0: 0x916f0002  lbu         $t7, 0x2($t3)
    ctx->pc = 0x183ea0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x183ea4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x183ea4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x183ea8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x183ea8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x183eac: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x183EACu;
    {
        const bool branch_taken_0x183eac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x183EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183EACu;
        // 0x183eb0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183eac) {
            ctx->pc = 0x183EC4u;
            goto label_183ec4;
        }
    }
    ctx->pc = 0x183EB4u;
    // 0x183eb4: 0xa18f0010  sb          $t7, 0x10($t4)
    ctx->pc = 0x183eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 16), (uint8_t)GPR_U32(ctx, 15));
label_183eb8:
    // 0x183eb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x183eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_183ebc:
    // 0x183ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x183EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183EC4u;
label_183ec4:
    // 0x183ec4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x183EC4u;
    {
        const bool branch_taken_0x183ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183EC4u;
        // 0x183ec8: 0xa1800010  sb          $zero, 0x10($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183ec4) {
            ctx->pc = 0x183EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183eb8;
        }
    }
    ctx->pc = 0x183ECCu;
    // 0x183ecc: 0x0  nop
    ctx->pc = 0x183eccu;
    // NOP
    // 0x183ed0: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x183ed0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x183ed4: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x183ED4u;
    {
        const bool branch_taken_0x183ed4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x183ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183ED4u;
        // 0x183ed8: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183ed4) {
            ctx->pc = 0x183F08u;
            goto label_183f08;
        }
    }
    ctx->pc = 0x183EDCu;
    // 0x183edc: 0x240e006c  addiu       $t6, $zero, 0x6C
    ctx->pc = 0x183edcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183ee0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x183ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183ee4: 0x8e7018  mult        $t6, $a0, $t6
    ctx->pc = 0x183ee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x183ee8: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x183ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x183eec: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x183eecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x183ef0: 0x8dcd0050  lw          $t5, 0x50($t6)
    ctx->pc = 0x183ef0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
    // 0x183ef4: 0x14ad0004  bne         $a1, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x183EF4u;
    {
        const bool branch_taken_0x183ef4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 13));
        if (branch_taken_0x183ef4) {
            ctx->pc = 0x183F08u;
            goto label_183f08;
        }
    }
    ctx->pc = 0x183EFCu;
    // 0x183efc: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x183EFCu;
    {
        const bool branch_taken_0x183efc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x183F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183EFCu;
        // 0x183f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183efc) {
            ctx->pc = 0x183F08u;
            goto label_183f08;
        }
    }
    ctx->pc = 0x183F04u;
    // 0x183f04: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x183f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_183f08:
    // 0x183f08: 0x3e00008  jr          $ra
    ctx->pc = 0x183F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183F10u;
}
