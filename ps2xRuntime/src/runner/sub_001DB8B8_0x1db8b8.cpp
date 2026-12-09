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

// Function: sub_001DB8B8
// Address: 0x1db8b8 - 0x1db948
void sub_001DB8B8_0x1db8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB8B8_0x1db8b8");
#endif

    switch (ctx->pc) {
        case 0x1db8ecu: goto label_1db8ec;
        case 0x1db918u: goto label_1db918;
        case 0x1db928u: goto label_1db928;
        default: break;
    }

    ctx->pc = 0x1db8b8u;

    // 0x1db8b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1db8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1db8bc: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1db8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1db8c0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1db8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1db8c4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1db8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1db8c8: 0x25f06100  addiu       $s0, $t7, 0x6100
    ctx->pc = 0x1db8c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 24832));
    // 0x1db8cc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1db8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1db8d0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1db8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1db8d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1db8d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db8d8: 0xade56100  sw          $a1, 0x6100($t7)
    ctx->pc = 0x1db8d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x446100u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x446100u, _value); } while (0);
    // 0x1db8dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1db8dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db8e0: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x1db8e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x446104u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x446104u, _value); } while (0);
    // 0x1db8e4: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1DB8E4u;
    SET_GPR_U32(ctx, 31, 0x1DB8ECu);
    ctx->pc = 0x1DB8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB8E4u;
    // 0x1db8e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1DB8E4u, 0x1DB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8ECu;
label_1db8ec:
    // 0x1db8ec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1db8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1db8f0: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1db8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1db8f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1db8f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db8f8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1db8f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db8fc: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1db8fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1db900: 0x240a0410  addiu       $t2, $zero, 0x410
    ctx->pc = 0x1db900u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1040));
    // 0x1db904: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1db904u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db908: 0x24846538  addiu       $a0, $a0, 0x6538
    ctx->pc = 0x1db908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25912));
    // 0x1db90c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1db90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db910: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1DB910u;
    SET_GPR_U32(ctx, 31, 0x1DB918u);
    ctx->pc = 0x1DB914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB910u;
    // 0x1db914: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1DB910u, 0x1DB918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB918u;
label_1db918:
    // 0x1db918: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1db918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db91c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1db91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db920: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1DB920u;
    SET_GPR_U32(ctx, 31, 0x1DB928u);
    ctx->pc = 0x1DB924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB920u;
    // 0x1db924: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1DB920u, 0x1DB928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB928u;
label_1db928:
    // 0x1db928: 0x8e020400  lw          $v0, 0x400($s0)
    ctx->pc = 0x1db928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x1db92c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1db92cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db930: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1db930u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db934: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1db934u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db938: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1db938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1db93c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB93Cu;
        // 0x1db940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB944u;
    // 0x1db944: 0x0  nop
    ctx->pc = 0x1db944u;
    // NOP
    ctx->pc = 0x1db948u;
}
