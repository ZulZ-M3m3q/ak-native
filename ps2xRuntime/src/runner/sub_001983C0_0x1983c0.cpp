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

// Function: sub_001983C0
// Address: 0x1983c0 - 0x198448
void sub_001983C0_0x1983c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001983C0_0x1983c0");
#endif

    switch (ctx->pc) {
        case 0x198408u: goto label_198408;
        case 0x198414u: goto label_198414;
        case 0x198420u: goto label_198420;
        case 0x19842cu: goto label_19842c;
        default: break;
    }

    ctx->pc = 0x1983c0u;

    // 0x1983c0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1983c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1983c4: 0x248d0048  addiu       $t5, $a0, 0x48
    ctx->pc = 0x1983c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x1983c8: 0xac8e0038  sw          $t6, 0x38($a0)
    ctx->pc = 0x1983c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 14));
    // 0x1983cc: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x1983ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x1983d0: 0xac8e000c  sw          $t6, 0xC($a0)
    ctx->pc = 0x1983d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 14));
    // 0x1983d4: 0xac8e0014  sw          $t6, 0x14($a0)
    ctx->pc = 0x1983d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 14));
    // 0x1983d8: 0xac8e0028  sw          $t6, 0x28($a0)
    ctx->pc = 0x1983d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 14));
    // 0x1983dc: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1983dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1983e0: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x1983e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x1983e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1983E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1983E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1983E4u;
        // 0x1983e8: 0xadaf0004  sw          $t7, 0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1983E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1983ECu;
    // 0x1983ec: 0x0  nop
    ctx->pc = 0x1983ecu;
    // NOP
    // 0x1983f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1983f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1983f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1983f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1983f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1983f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1983fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1983fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198400: 0xc066230  jal         func_1988C0
    ctx->pc = 0x198400u;
    SET_GPR_U32(ctx, 31, 0x198408u);
    ctx->pc = 0x198404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198400u;
    // 0x198404: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1988C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1988C0u, 0x198400u, 0x198408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198408u;
label_198408:
    // 0x198408: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x198408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x19840c: 0xc066268  jal         func_1989A0
    ctx->pc = 0x19840Cu;
    SET_GPR_U32(ctx, 31, 0x198414u);
    ctx->pc = 0x198410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19840Cu;
    // 0x198410: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1989A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1989A0u, 0x19840Cu, 0x198414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198414u;
label_198414:
    // 0x198414: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x198414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x198418: 0xc066294  jal         func_198A50
    ctx->pc = 0x198418u;
    SET_GPR_U32(ctx, 31, 0x198420u);
    ctx->pc = 0x19841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198418u;
    // 0x19841c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198A50u, 0x198418u, 0x198420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198420u;
label_198420:
    // 0x198420: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x198420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x198424: 0xc0662b8  jal         func_198AE0
    ctx->pc = 0x198424u;
    SET_GPR_U32(ctx, 31, 0x19842Cu);
    ctx->pc = 0x198428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198424u;
    // 0x198428: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198AE0u, 0x198424u, 0x19842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19842Cu;
label_19842c:
    // 0x19842c: 0x26100024  addiu       $s0, $s0, 0x24
    ctx->pc = 0x19842cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x198430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198434: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x198434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198438: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198438u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19843c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19843cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198440: 0x80662f8  j           func_198BE0
    ctx->pc = 0x198440u;
    ctx->pc = 0x198444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198440u;
    // 0x198444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198BE0u, 0x198440u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x198448u;
}
