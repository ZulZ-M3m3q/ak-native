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

// Function: sub_0012CEA8
// Address: 0x12cea8 - 0x12cf48
void sub_0012CEA8_0x12cea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CEA8_0x12cea8");
#endif

    switch (ctx->pc) {
        case 0x12cec0u: goto label_12cec0;
        case 0x12ceccu: goto label_12cecc;
        case 0x12ced8u: goto label_12ced8;
        case 0x12cee4u: goto label_12cee4;
        case 0x12cf38u: goto label_12cf38;
        default: break;
    }

    ctx->pc = 0x12cea8u;

    // 0x12cea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12cea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12ceac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12ceacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12ceb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12ceb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12ceb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12ceb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ceb8: 0xc041c66  jal         func_107198
    ctx->pc = 0x12CEB8u;
    SET_GPR_U32(ctx, 31, 0x12CEC0u);
    ctx->pc = 0x12CEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CEB8u;
    // 0x12cebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x12CEB8u, 0x12CEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CEC0u;
label_12cec0:
    // 0x12cec0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x12cec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12cec4: 0xc05951e  jal         func_165478
    ctx->pc = 0x12CEC4u;
    SET_GPR_U32(ctx, 31, 0x12CECCu);
    ctx->pc = 0x12CEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CEC4u;
    // 0x12cec8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x12CEC4u, 0x12CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CECCu;
label_12cecc:
    // 0x12cecc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12ceccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12ced0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12CED0u;
    SET_GPR_U32(ctx, 31, 0x12CED8u);
    ctx->pc = 0x12CED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CED0u;
    // 0x12ced4: 0x2484acd8  addiu       $a0, $a0, -0x5328 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12CED0u, 0x12CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CED8u;
label_12ced8:
    // 0x12ced8: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x12ced8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x12cedc: 0xc04b200  jal         func_12C800
    ctx->pc = 0x12CEDCu;
    SET_GPR_U32(ctx, 31, 0x12CEE4u);
    ctx->pc = 0x12CEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CEDCu;
    // 0x12cee0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C800u, 0x12CEDCu, 0x12CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CEE4u;
label_12cee4:
    // 0x12cee4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12cee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x12cee8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12cee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ceec: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x12CEECu;
    {
        const bool branch_taken_0x12ceec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CEECu;
        // 0x12cef0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ceec) {
            ctx->pc = 0x12CF38u;
            goto label_12cf38;
        }
    }
    ctx->pc = 0x12CEF4u;
    // 0x12cef4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12cef4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12cef8: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x12cef8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x12cefc: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x12CEFCu;
    {
        const bool branch_taken_0x12cefc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cefc) {
            ctx->pc = 0x12CF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CEFCu;
            // 0x12cf00: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CF2Cu;
            goto label_12cf2c;
        }
    }
    ctx->pc = 0x12CF04u;
    // 0x12cf04: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12cf04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12cf08: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x12cf08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x12cf0c: 0x25effffe  addiu       $t7, $t7, -0x2
    ctx->pc = 0x12cf0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967294));
    // 0x12cf10: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x12cf10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x12cf14: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12CF14u;
    {
        const bool branch_taken_0x12cf14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CF14u;
        // 0x12cf18: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cf14) {
            ctx->pc = 0x12CF28u;
            goto label_12cf28;
        }
    }
    ctx->pc = 0x12CF1Cu;
    // 0x12cf1c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x12cf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x12cf20: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x12cf20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12cf24: 0xa1ae0003  sb          $t6, 0x3($t5)
    ctx->pc = 0x12cf24u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 3), (uint8_t)GPR_U32(ctx, 14));
label_12cf28:
    // 0x12cf28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12cf28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12cf2c:
    // 0x12cf2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12cf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12cf30: 0x8059c1c  j           func_167070
    ctx->pc = 0x12CF30u;
    ctx->pc = 0x12CF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CF30u;
    // 0x12cf34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x12CF38u;
label_12cf38:
    // 0x12cf38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12cf38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12cf3c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12cf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12cf40: 0x3e00008  jr          $ra
    ctx->pc = 0x12CF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CF40u;
        // 0x12cf44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CF48u;
}
