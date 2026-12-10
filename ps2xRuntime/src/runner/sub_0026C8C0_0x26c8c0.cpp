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

// Function: sub_0026C8C0
// Address: 0x26c8c0 - 0x26cbf8
void sub_0026C8C0_0x26c8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026C8C0_0x26c8c0");
#endif

    switch (ctx->pc) {
        case 0x26c8f0u: goto label_26c8f0;
        case 0x26c918u: goto label_26c918;
        case 0x26c92cu: goto label_26c92c;
        case 0x26c958u: goto label_26c958;
        case 0x26c960u: goto label_26c960;
        case 0x26c968u: goto label_26c968;
        case 0x26c970u: goto label_26c970;
        case 0x26c978u: goto label_26c978;
        case 0x26c980u: goto label_26c980;
        case 0x26c988u: goto label_26c988;
        case 0x26c990u: goto label_26c990;
        case 0x26c998u: goto label_26c998;
        case 0x26c9a0u: goto label_26c9a0;
        case 0x26c9b8u: goto label_26c9b8;
        case 0x26c9c8u: goto label_26c9c8;
        case 0x26c9e0u: goto label_26c9e0;
        case 0x26ca00u: goto label_26ca00;
        case 0x26ca28u: goto label_26ca28;
        case 0x26ca58u: goto label_26ca58;
        case 0x26ca60u: goto label_26ca60;
        case 0x26ca74u: goto label_26ca74;
        case 0x26ca90u: goto label_26ca90;
        case 0x26caacu: goto label_26caac;
        case 0x26cab4u: goto label_26cab4;
        case 0x26cac8u: goto label_26cac8;
        case 0x26cad0u: goto label_26cad0;
        case 0x26cae4u: goto label_26cae4;
        case 0x26cafcu: goto label_26cafc;
        case 0x26cb04u: goto label_26cb04;
        case 0x26cb3cu: goto label_26cb3c;
        case 0x26cb40u: goto label_26cb40;
        case 0x26cb50u: goto label_26cb50;
        case 0x26cb64u: goto label_26cb64;
        case 0x26cb84u: goto label_26cb84;
        case 0x26cb98u: goto label_26cb98;
        case 0x26cbb0u: goto label_26cbb0;
        case 0x26cbb8u: goto label_26cbb8;
        case 0x26cbc0u: goto label_26cbc0;
        case 0x26cbc8u: goto label_26cbc8;
        case 0x26cbd0u: goto label_26cbd0;
        case 0x26cbd8u: goto label_26cbd8;
        case 0x26cbe0u: goto label_26cbe0;
        case 0x26cbe8u: goto label_26cbe8;
        case 0x26cbf0u: goto label_26cbf0;
        default: break;
    }

    ctx->pc = 0x26c8c0u;

    // 0x26c8c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26c8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26c8c4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26c8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26c8c8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x26c8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x26c8cc: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26c8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26c8d0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26c8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x26c8d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26c8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c8d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26c8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26c8dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26c8dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c8e0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26c8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26c8e4: 0x8c84004c  lw          $a0, 0x4C($a0)
    ctx->pc = 0x26c8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x26c8e8: 0xc093508  jal         func_24D420
    ctx->pc = 0x26C8E8u;
    SET_GPR_U32(ctx, 31, 0x26C8F0u);
    ctx->pc = 0x26C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C8E8u;
    // 0x26c8ec: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x26C8E8u, 0x26C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C8F0u;
label_26c8f0:
    // 0x26c8f0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26c8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26c8f4: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26c8f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26c8f8: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26c8f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26c8fc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26c8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26c900: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26c900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26c904: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26c904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26c908: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26c908u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26c90c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26c90cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26c910: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26C910u;
    SET_GPR_U32(ctx, 31, 0x26C918u);
    ctx->pc = 0x26C914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C910u;
    // 0x26c914: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26C910u, 0x26C918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C918u;
label_26c918:
    // 0x26c918: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x26c918u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26c91c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26c91cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26c920: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26c920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26c924: 0x3e00008  jr          $ra
    ctx->pc = 0x26C924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C924u;
        // 0x26c928: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C92Cu;
label_26c92c:
    // 0x26c92c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26c92cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26c930: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26c930u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26c934: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26c934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26c938: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26c938u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26c93c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26c93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c940: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26c940u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26c944: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26c944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26c948: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26c948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26c94c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26c94cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26c950: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26C950u;
    SET_GPR_U32(ctx, 31, 0x26C958u);
    ctx->pc = 0x26C954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C950u;
    // 0x26c954: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26C950u, 0x26C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C958u;
label_26c958:
    // 0x26c958: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26C958u;
    SET_GPR_U32(ctx, 31, 0x26C960u);
    ctx->pc = 0x26C95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C958u;
    // 0x26c95c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26C958u, 0x26C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C960u;
label_26c960:
    // 0x26c960: 0x3e00008  jr          $ra
    ctx->pc = 0x26C960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C968u;
label_26c968:
    // 0x26c968: 0x3e00008  jr          $ra
    ctx->pc = 0x26C968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C970u;
label_26c970:
    // 0x26c970: 0x3e00008  jr          $ra
    ctx->pc = 0x26C970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C978u;
label_26c978:
    // 0x26c978: 0x3e00008  jr          $ra
    ctx->pc = 0x26C978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C980u;
label_26c980:
    // 0x26c980: 0x3e00008  jr          $ra
    ctx->pc = 0x26C980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C988u;
label_26c988:
    // 0x26c988: 0x3e00008  jr          $ra
    ctx->pc = 0x26C988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C990u;
label_26c990:
    // 0x26c990: 0x3e00008  jr          $ra
    ctx->pc = 0x26C990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C990u;
        // 0x26c994: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C998u;
label_26c998:
    // 0x26c998: 0x3e00008  jr          $ra
    ctx->pc = 0x26C998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C998u;
        // 0x26c99c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C9A0u;
label_26c9a0:
    // 0x26c9a0: 0x2484000f  addiu       $a0, $a0, 0xF
    ctx->pc = 0x26c9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x26c9a4: 0x42102  srl         $a0, $a0, 4
    ctx->pc = 0x26c9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x26c9a8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26c9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x26c9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x26C9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C9ACu;
        // 0x26c9b0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C9B4u;
    // 0x26c9b4: 0x0  nop
    ctx->pc = 0x26c9b4u;
    // NOP
label_26c9b8:
    // 0x26c9b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26c9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26c9bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26c9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26c9c0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x26C9C0u;
    SET_GPR_U32(ctx, 31, 0x26C9C8u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x26C9C0u, 0x26C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C9C8u;
label_26c9c8:
    // 0x26c9c8: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x26c9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x26c9cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26c9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c9d0: 0xade29914  sw          $v0, -0x66EC($t7)
    ctx->pc = 0x26c9d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x459914u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x459914u, _value); } while (0);
    // 0x26c9d4: 0x3e00008  jr          $ra
    ctx->pc = 0x26C9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C9D4u;
        // 0x26c9d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C9DCu;
    // 0x26c9dc: 0x0  nop
    ctx->pc = 0x26c9dcu;
    // NOP
label_26c9e0:
    // 0x26c9e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26c9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26c9e4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x26c9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x26c9e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26c9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26c9ec: 0x8dee9914  lw          $t6, -0x66EC($t7)
    ctx->pc = 0x26c9ecu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x459914u));
    // 0x26c9f0: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x26C9F0u;
    {
        const bool branch_taken_0x26c9f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C9F0u;
        // 0x26c9f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c9f0) {
            ctx->pc = 0x26CA04u;
            goto label_26ca04;
        }
    }
    ctx->pc = 0x26C9F8u;
    // 0x26c9f8: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x26C9F8u;
    SET_GPR_U32(ctx, 31, 0x26CA00u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x26C9F8u, 0x26CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CA00u;
label_26ca00:
    // 0x26ca00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26ca00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26ca04:
    // 0x26ca04: 0x3e00008  jr          $ra
    ctx->pc = 0x26CA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CA04u;
        // 0x26ca08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CA0Cu;
    // 0x26ca0c: 0x0  nop
    ctx->pc = 0x26ca0cu;
    // NOP
    // 0x26ca10: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x26ca10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x26ca14: 0x2484000f  addiu       $a0, $a0, 0xF
    ctx->pc = 0x26ca14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x26ca18: 0x8f2024  and         $a0, $a0, $t7
    ctx->pc = 0x26ca18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x26ca1c: 0x3e00008  jr          $ra
    ctx->pc = 0x26CA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CA1Cu;
        // 0x26ca20: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CA24u;
    // 0x26ca24: 0x0  nop
    ctx->pc = 0x26ca24u;
    // NOP
label_26ca28:
    // 0x26ca28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26ca28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26ca2c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x26ca2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26ca30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26ca34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26ca34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26ca38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26ca38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26ca3c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x26CA3Cu;
    {
        const bool branch_taken_0x26ca3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CA3Cu;
        // 0x26ca40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ca3c) {
            ctx->pc = 0x26CA60u;
            goto label_26ca60;
        }
    }
    ctx->pc = 0x26CA44u;
    // 0x26ca44: 0x2caf0081  sltiu       $t7, $a1, 0x81
    ctx->pc = 0x26ca44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x26ca48: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x26CA48u;
    {
        const bool branch_taken_0x26ca48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CA48u;
        // 0x26ca4c: 0x24b0000f  addiu       $s0, $a1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ca48) {
            ctx->pc = 0x26CA74u;
            goto label_26ca74;
        }
    }
    ctx->pc = 0x26CA50u;
    // 0x26ca50: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x26CA50u;
    SET_GPR_U32(ctx, 31, 0x26CA58u);
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x26CA50u, 0x26CA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CA58u;
label_26ca58:
    // 0x26ca58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26ca58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26ca5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26ca60:
    // 0x26ca60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26ca60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ca64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26ca64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26ca68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26ca68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ca6c: 0x3e00008  jr          $ra
    ctx->pc = 0x26CA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CA6Cu;
        // 0x26ca70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CA74u;
label_26ca74:
    // 0x26ca74: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x26ca74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x26ca78: 0x107102  srl         $t6, $s0, 4
    ctx->pc = 0x26ca78u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x26ca7c: 0x25ef3770  addiu       $t7, $t7, 0x3770
    ctx->pc = 0x26ca7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14192));
    // 0x26ca80: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x26ca80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x26ca84: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x26ca84u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x26ca88: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x26CA88u;
    SET_GPR_U32(ctx, 31, 0x26CA90u);
    ctx->pc = 0x26CA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CA88u;
    // 0x26ca8c: 0x1cf8821  addu        $s1, $t6, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x26CA88u, 0x26CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CA90u;
label_26ca90:
    // 0x26ca90: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x26ca90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x26ca94: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x26ca94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26ca98: 0x15c0000d  bnez        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x26CA98u;
    {
        const bool branch_taken_0x26ca98 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CA98u;
        // 0x26ca9c: 0xade29914  sw          $v0, -0x66EC($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294940948), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ca98) {
            ctx->pc = 0x26CAD0u;
            goto label_26cad0;
        }
    }
    ctx->pc = 0x26CAA0u;
    // 0x26caa0: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x26caa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x26caa4: 0xc09b37a  jal         func_26CDE8
    ctx->pc = 0x26CAA4u;
    SET_GPR_U32(ctx, 31, 0x26CAACu);
    ctx->pc = 0x26CAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CAA4u;
    // 0x26caa8: 0x2042024  and         $a0, $s0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CDE8u, 0x26CAA4u, 0x26CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CAACu;
label_26caac:
    // 0x26caac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26caacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cab0: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x26cab0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_26cab4:
    // 0x26cab4: 0x8dee9914  lw          $t6, -0x66EC($t7)
    ctx->pc = 0x26cab4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294940948)));
    // 0x26cab8: 0x51c0ffe9  beql        $t6, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x26CAB8u;
    {
        const bool branch_taken_0x26cab8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x26cab8) {
            ctx->pc = 0x26CABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26CAB8u;
            // 0x26cabc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26CA60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ca60;
        }
    }
    ctx->pc = 0x26CAC0u;
    // 0x26cac0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x26CAC0u;
    SET_GPR_U32(ctx, 31, 0x26CAC8u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x26CAC0u, 0x26CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CAC8u;
label_26cac8:
    // 0x26cac8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x26CAC8u;
    {
        const bool branch_taken_0x26cac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CAC8u;
        // 0x26cacc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cac8) {
            ctx->pc = 0x26CA60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ca60;
        }
    }
    ctx->pc = 0x26CAD0u;
label_26cad0:
    // 0x26cad0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x26cad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x26cad4: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x26cad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cad8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26cad8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26cadc: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x26CADCu;
    {
        const bool branch_taken_0x26cadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CADCu;
        // 0x26cae0: 0x3c0f0046  lui         $t7, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cadc) {
            ctx->pc = 0x26CAB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26cab4;
        }
    }
    ctx->pc = 0x26CAE4u;
label_26cae4:
    // 0x26cae4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x26cae4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x26cae8: 0x8dee9914  lw          $t6, -0x66EC($t7)
    ctx->pc = 0x26cae8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x459914u));
    // 0x26caec: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CAECu;
    {
        const bool branch_taken_0x26caec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CAECu;
        // 0x26caf0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26caec) {
            ctx->pc = 0x26CAFCu;
            goto label_26cafc;
        }
    }
    ctx->pc = 0x26CAF4u;
    // 0x26caf4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x26CAF4u;
    SET_GPR_U32(ctx, 31, 0x26CAFCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x26CAF4u, 0x26CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CAFCu;
label_26cafc:
    // 0x26cafc: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26CAFCu;
    SET_GPR_U32(ctx, 31, 0x26CB04u);
    ctx->pc = 0x26CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CAFCu;
    // 0x26cb00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26CAFCu, 0x26CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB04u;
label_26cb04:
    // 0x26cb04: 0x0  nop
    ctx->pc = 0x26cb04u;
    // NOP
    // 0x26cb08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26cb08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26cb0c: 0x24cf000f  addiu       $t7, $a2, 0xF
    ctx->pc = 0x26cb0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
    // 0x26cb10: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x26cb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x26cb14: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x26cb14u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x26cb18: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26cb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x26cb1c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x26cb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26cb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26cb24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26cb24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb28: 0x2cc60081  sltiu       $a2, $a2, 0x81
    ctx->pc = 0x26cb28u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x26cb2c: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x26CB2Cu;
    {
        const bool branch_taken_0x26cb2c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CB2Cu;
        // 0x26cb30: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cb2c) {
            ctx->pc = 0x26CB50u;
            goto label_26cb50;
        }
    }
    ctx->pc = 0x26CB34u;
    // 0x26cb34: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x26CB34u;
    SET_GPR_U32(ctx, 31, 0x26CB3Cu);
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x26CB34u, 0x26CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB3Cu;
label_26cb3c:
    // 0x26cb3c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x26cb3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26cb40:
    // 0x26cb40: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26cb40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26cb44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26cb44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26cb48: 0x3e00008  jr          $ra
    ctx->pc = 0x26CB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CB48u;
        // 0x26cb4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CB50u;
label_26cb50:
    // 0x26cb50: 0xf8080  sll         $s0, $t7, 2
    ctx->pc = 0x26cb50u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x26cb54: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x26cb54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x26cb58: 0x25ef3770  addiu       $t7, $t7, 0x3770
    ctx->pc = 0x26cb58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14192));
    // 0x26cb5c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x26CB5Cu;
    SET_GPR_U32(ctx, 31, 0x26CB64u);
    ctx->pc = 0x26CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CB5Cu;
    // 0x26cb60: 0x20f8021  addu        $s0, $s0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x26CB5Cu, 0x26CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB64u;
label_26cb64:
    // 0x26cb64: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x26cb64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x26cb68: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x26cb68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26cb6c: 0xade29914  sw          $v0, -0x66EC($t7)
    ctx->pc = 0x26cb6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x459914u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x459914u, _value); } while (0);
    // 0x26cb70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26cb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb74: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x26cb74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x26cb78: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x26cb78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x26cb7c: 0xc094544  jal         func_251510
    ctx->pc = 0x26CB7Cu;
    SET_GPR_U32(ctx, 31, 0x26CB84u);
    ctx->pc = 0x251510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251510u, 0x26CB7Cu, 0x26CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB84u;
label_26cb84:
    // 0x26cb84: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x26CB84u;
    {
        const bool branch_taken_0x26cb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CB84u;
        // 0x26cb88: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cb84) {
            ctx->pc = 0x26CB40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26cb40;
        }
    }
    ctx->pc = 0x26CB8Cu;
    // 0x26cb8c: 0x0  nop
    ctx->pc = 0x26cb8cu;
    // NOP
    // 0x26cb90: 0x3e00008  jr          $ra
    ctx->pc = 0x26CB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CB90u;
        // 0x26cb94: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CB98u;
label_26cb98:
    // 0x26cb98: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CB98u;
    {
        const bool branch_taken_0x26cb98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x26cb98) {
            ctx->pc = 0x26CBA8u;
            goto label_26cba8;
        }
    }
    ctx->pc = 0x26CBA0u;
    // 0x26cba0: 0x90cf0000  lbu         $t7, 0x0($a2)
    ctx->pc = 0x26cba0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26cba4: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x26cba4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
label_26cba8:
    // 0x26cba8: 0x3e00008  jr          $ra
    ctx->pc = 0x26CBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CBB0u;
label_26cbb0:
    // 0x26cbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x26CBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CBB8u;
label_26cbb8:
    // 0x26cbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x26CBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CBC0u;
label_26cbc0:
    // 0x26cbc0: 0x3e00008  jr          $ra
    ctx->pc = 0x26CBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CBC8u;
label_26cbc8:
    // 0x26cbc8: 0x3e00008  jr          $ra
    ctx->pc = 0x26CBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CBD0u;
label_26cbd0:
    // 0x26cbd0: 0x3e00008  jr          $ra
    ctx->pc = 0x26CBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CBD8u;
label_26cbd8:
    // 0x26cbd8: 0x3e00008  jr          $ra
    ctx->pc = 0x26CBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CBE0u;
label_26cbe0:
    // 0x26cbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x26CBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CBE8u;
label_26cbe8:
    // 0x26cbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x26CBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CBE8u;
        // 0x26cbec: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CBF0u;
label_26cbf0:
    // 0x26cbf0: 0x3e00008  jr          $ra
    ctx->pc = 0x26CBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CBF0u;
        // 0x26cbf4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CBF8u;
}
