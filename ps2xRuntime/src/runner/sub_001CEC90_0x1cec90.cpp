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

// Function: sub_001CEC90
// Address: 0x1cec90 - 0x1cedc0
void sub_001CEC90_0x1cec90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEC90_0x1cec90");
#endif

    switch (ctx->pc) {
        case 0x1ceca8u: goto label_1ceca8;
        case 0x1cecbcu: goto label_1cecbc;
        case 0x1ced90u: goto label_1ced90;
        case 0x1ceda4u: goto label_1ceda4;
        default: break;
    }

    ctx->pc = 0x1cec90u;

    // 0x1cec90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cec90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cec94: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cec94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cec98: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cec98u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec9c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cec9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ceca0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ceca0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1ceca4: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1ceca4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1ceca8:
    // 0x1ceca8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ceca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cecac: 0x19e00003  blez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CECACu;
    {
        const bool branch_taken_0x1cecac = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x1cecac) {
            ctx->pc = 0x1CECBCu;
            goto label_1cecbc;
        }
    }
    ctx->pc = 0x1CECB4u;
    // 0x1cecb4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1CECB4u;
    {
        const bool branch_taken_0x1cecb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cecb4) {
            ctx->pc = 0x1CEDA4u;
            goto label_1ceda4;
        }
    }
    ctx->pc = 0x1CECBCu;
label_1cecbc:
    // 0x1cecbc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cecbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cecc0: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1cecc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1cecc4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1cecc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1cecc8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1cecc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1ceccc: 0x25ef3700  addiu       $t7, $t7, 0x3700
    ctx->pc = 0x1cecccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14080));
    // 0x1cecd0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1cecd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cecd4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1cecd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cecd8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cecd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cecdc: 0x15cf002c  bne         $t6, $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x1CECDCu;
    {
        const bool branch_taken_0x1cecdc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cecdc) {
            ctx->pc = 0x1CED90u;
            goto label_1ced90;
        }
    }
    ctx->pc = 0x1CECE4u;
    // 0x1cece4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cece4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cece8: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1cece8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1cecec: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1cececu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1cecf0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1cecf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1cecf4: 0x25ef3700  addiu       $t7, $t7, 0x3700
    ctx->pc = 0x1cecf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14080));
    // 0x1cecf8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1cecf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cecfc: 0x8f8fa3e0  lw          $t7, -0x5C20($gp)
    ctx->pc = 0x1cecfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943712)));
    // 0x1ced00: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1ced00u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1ced04: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ced04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ced08: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1ced08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1ced0c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1ced0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1ced10: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1ced10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1ced14: 0x25ef3700  addiu       $t7, $t7, 0x3700
    ctx->pc = 0x1ced14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14080));
    // 0x1ced18: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1ced18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ced1c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ced1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ced20: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1ced20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1ced24: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ced24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ced28: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1ced28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1ced2c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1ced2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1ced30: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1ced30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1ced34: 0x25ef3700  addiu       $t7, $t7, 0x3700
    ctx->pc = 0x1ced34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14080));
    // 0x1ced38: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x1ced38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ced3c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1ced3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ced40: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1ced40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ced44: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x1ced44u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x1ced48: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1ced48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1ced4c: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1ced4cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
    // 0x1ced50: 0x8f8ea3e0  lw          $t6, -0x5C20($gp)
    ctx->pc = 0x1ced50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943712)));
    // 0x1ced54: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x1ced54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x1ced58: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1ced58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1ced5c: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CED5Cu;
    {
        const bool branch_taken_0x1ced5c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ced5c) {
            ctx->pc = 0x1CED6Cu;
            goto label_1ced6c;
        }
    }
    ctx->pc = 0x1CED64u;
    // 0x1ced64: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ced64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ced68: 0xaf8fa3e0  sw          $t7, -0x5C20($gp)
    ctx->pc = 0x1ced68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943712), GPR_U32(ctx, 15));
label_1ced6c:
    // 0x1ced6c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ced6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ced70: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1ced70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1ced74: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1ced74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1ced78: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1ced78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1ced7c: 0x25ef3700  addiu       $t7, $t7, 0x3700
    ctx->pc = 0x1ced7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14080));
    // 0x1ced80: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1ced80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ced84: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ced84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1ced88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CED88u;
    {
        const bool branch_taken_0x1ced88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ced88) {
            ctx->pc = 0x1CEDA8u;
            goto label_1ceda8;
        }
    }
    ctx->pc = 0x1CED90u;
label_1ced90:
    // 0x1ced90: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ced90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ced94: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ced94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1ced98: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ced98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1ced9c: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x1CED9Cu;
    {
        const bool branch_taken_0x1ced9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ced9c) {
            ctx->pc = 0x1CECA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ceca8;
        }
    }
    ctx->pc = 0x1CEDA4u;
label_1ceda4:
    // 0x1ceda4: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1ceda4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1ceda8:
    // 0x1ceda8: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1ceda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cedac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cedacu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cedb0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cedb0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cedb4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cedb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cedb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEDC0u;
}
