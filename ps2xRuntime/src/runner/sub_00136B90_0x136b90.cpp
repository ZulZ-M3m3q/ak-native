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

// Function: sub_00136B90
// Address: 0x136b90 - 0x136c48
void sub_00136B90_0x136b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136B90_0x136b90");
#endif

    switch (ctx->pc) {
        case 0x136ba8u: goto label_136ba8;
        case 0x136bbcu: goto label_136bbc;
        case 0x136c14u: goto label_136c14;
        case 0x136c2cu: goto label_136c2c;
        default: break;
    }

    ctx->pc = 0x136b90u;

    // 0x136b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x136b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x136b94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x136b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x136b98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x136b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x136b9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x136b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x136ba0: 0xc04d9aa  jal         func_1366A8
    ctx->pc = 0x136BA0u;
    SET_GPR_U32(ctx, 31, 0x136BA8u);
    ctx->pc = 0x136BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136BA0u;
    // 0x136ba4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1366A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1366A8u, 0x136BA0u, 0x136BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136BA8u;
label_136ba8:
    // 0x136ba8: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x136ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x136bac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x136bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136bb0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x136bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x136bb4: 0xc059b40  jal         func_166D00
    ctx->pc = 0x136BB4u;
    SET_GPR_U32(ctx, 31, 0x136BBCu);
    ctx->pc = 0x136BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136BB4u;
    // 0x136bb8: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x136BB4u, 0x136BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136BBCu;
label_136bbc:
    // 0x136bbc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x136bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x136bc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x136bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136bc4: 0x24051a88  addiu       $a1, $zero, 0x1A88
    ctx->pc = 0x136bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6792));
    // 0x136bc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x136bc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136bcc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x136BCCu;
    {
        const bool branch_taken_0x136bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x136BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136BCCu;
        // 0x136bd0: 0x2484dc60  addiu       $a0, $a0, -0x23A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136bcc) {
            ctx->pc = 0x136C34u;
            goto label_136c34;
        }
    }
    ctx->pc = 0x136BD4u;
    // 0x136bd4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x136bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x136bd8: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x136bd8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x136bdc: 0x3c0e0013  lui         $t6, 0x13
    ctx->pc = 0x136bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)19 << 16));
    // 0x136be0: 0x25efdc78  addiu       $t7, $t7, -0x2388
    ctx->pc = 0x136be0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958200));
    // 0x136be4: 0x25ce6aa0  addiu       $t6, $t6, 0x6AA0
    ctx->pc = 0x136be4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 27296));
    // 0x136be8: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x136be8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x136bec: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x136becu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x136bf0: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x136bf0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x136bf4: 0x3c0f0013  lui         $t7, 0x13
    ctx->pc = 0x136bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)19 << 16));
    // 0x136bf8: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x136bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x136bfc: 0x3c0e0013  lui         $t6, 0x13
    ctx->pc = 0x136bfcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)19 << 16));
    // 0x136c00: 0x25ef6b20  addiu       $t7, $t7, 0x6B20
    ctx->pc = 0x136c00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27424));
    // 0x136c04: 0x25ce6b48  addiu       $t6, $t6, 0x6B48
    ctx->pc = 0x136c04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 27464));
    // 0x136c08: 0xac4f0024  sw          $t7, 0x24($v0)
    ctx->pc = 0x136c08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 15));
    // 0x136c0c: 0xc059838  jal         func_1660E0
    ctx->pc = 0x136C0Cu;
    SET_GPR_U32(ctx, 31, 0x136C14u);
    ctx->pc = 0x136C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136C0Cu;
    // 0x136c10: 0xac4e0020  sw          $t6, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x136C0Cu, 0x136C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136C14u;
label_136c14:
    // 0x136c14: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x136c14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    // 0x136c18: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x136c18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136c1c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x136C1Cu;
    {
        const bool branch_taken_0x136c1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x136C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136C1Cu;
        // 0x136c20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136c1c) {
            ctx->pc = 0x136C2Cu;
            goto label_136c2c;
        }
    }
    ctx->pc = 0x136C24u;
    // 0x136c24: 0xc04cf9c  jal         func_133E70
    ctx->pc = 0x136C24u;
    SET_GPR_U32(ctx, 31, 0x136C2Cu);
    ctx->pc = 0x133E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133E70u, 0x136C24u, 0x136C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136C2Cu;
label_136c2c:
    // 0x136c2c: 0xae300040  sw          $s0, 0x40($s1)
    ctx->pc = 0x136c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
    // 0x136c30: 0xaf91a2a8  sw          $s1, -0x5D58($gp)
    ctx->pc = 0x136c30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943400), GPR_U32(ctx, 17));
label_136c34:
    // 0x136c34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x136c34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136c38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x136c38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x136c3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x136c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136c40: 0x3e00008  jr          $ra
    ctx->pc = 0x136C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136C40u;
        // 0x136c44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136C48u;
}
