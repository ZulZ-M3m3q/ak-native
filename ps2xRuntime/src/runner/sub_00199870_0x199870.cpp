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

// Function: sub_00199870
// Address: 0x199870 - 0x199ae8
void sub_00199870_0x199870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199870_0x199870");
#endif

    switch (ctx->pc) {
        case 0x199870u: goto label_199870;
        case 0x199874u: goto label_199874;
        case 0x199878u: goto label_199878;
        case 0x19987cu: goto label_19987c;
        case 0x199880u: goto label_199880;
        case 0x199884u: goto label_199884;
        case 0x199888u: goto label_199888;
        case 0x19988cu: goto label_19988c;
        case 0x199890u: goto label_199890;
        case 0x199894u: goto label_199894;
        case 0x199898u: goto label_199898;
        case 0x19989cu: goto label_19989c;
        case 0x1998a0u: goto label_1998a0;
        case 0x1998a4u: goto label_1998a4;
        case 0x1998a8u: goto label_1998a8;
        case 0x1998acu: goto label_1998ac;
        case 0x1998b0u: goto label_1998b0;
        case 0x1998b4u: goto label_1998b4;
        case 0x1998b8u: goto label_1998b8;
        case 0x1998bcu: goto label_1998bc;
        case 0x1998c0u: goto label_1998c0;
        case 0x1998c4u: goto label_1998c4;
        case 0x1998c8u: goto label_1998c8;
        case 0x1998ccu: goto label_1998cc;
        case 0x1998d0u: goto label_1998d0;
        case 0x1998d4u: goto label_1998d4;
        case 0x1998d8u: goto label_1998d8;
        case 0x1998dcu: goto label_1998dc;
        case 0x1998e0u: goto label_1998e0;
        case 0x1998e4u: goto label_1998e4;
        case 0x1998e8u: goto label_1998e8;
        case 0x1998ecu: goto label_1998ec;
        case 0x1998f0u: goto label_1998f0;
        case 0x1998f4u: goto label_1998f4;
        case 0x1998f8u: goto label_1998f8;
        case 0x1998fcu: goto label_1998fc;
        case 0x199900u: goto label_199900;
        case 0x199904u: goto label_199904;
        case 0x199908u: goto label_199908;
        case 0x19990cu: goto label_19990c;
        case 0x199910u: goto label_199910;
        case 0x199914u: goto label_199914;
        case 0x199918u: goto label_199918;
        case 0x19991cu: goto label_19991c;
        case 0x199920u: goto label_199920;
        case 0x199924u: goto label_199924;
        case 0x199928u: goto label_199928;
        case 0x19992cu: goto label_19992c;
        case 0x199930u: goto label_199930;
        case 0x199934u: goto label_199934;
        case 0x199938u: goto label_199938;
        case 0x19993cu: goto label_19993c;
        case 0x199940u: goto label_199940;
        case 0x199944u: goto label_199944;
        case 0x199948u: goto label_199948;
        case 0x19994cu: goto label_19994c;
        case 0x199950u: goto label_199950;
        case 0x199954u: goto label_199954;
        case 0x199958u: goto label_199958;
        case 0x19995cu: goto label_19995c;
        case 0x199960u: goto label_199960;
        case 0x199964u: goto label_199964;
        case 0x199968u: goto label_199968;
        case 0x19996cu: goto label_19996c;
        case 0x199970u: goto label_199970;
        case 0x199974u: goto label_199974;
        case 0x199978u: goto label_199978;
        case 0x19997cu: goto label_19997c;
        case 0x199980u: goto label_199980;
        case 0x199984u: goto label_199984;
        case 0x199988u: goto label_199988;
        case 0x19998cu: goto label_19998c;
        case 0x199990u: goto label_199990;
        case 0x199994u: goto label_199994;
        case 0x199998u: goto label_199998;
        case 0x19999cu: goto label_19999c;
        case 0x1999a0u: goto label_1999a0;
        case 0x1999a4u: goto label_1999a4;
        case 0x1999a8u: goto label_1999a8;
        case 0x1999acu: goto label_1999ac;
        case 0x1999b0u: goto label_1999b0;
        case 0x1999b4u: goto label_1999b4;
        case 0x1999b8u: goto label_1999b8;
        case 0x1999bcu: goto label_1999bc;
        case 0x1999c0u: goto label_1999c0;
        case 0x1999c4u: goto label_1999c4;
        case 0x1999c8u: goto label_1999c8;
        case 0x1999ccu: goto label_1999cc;
        case 0x1999d0u: goto label_1999d0;
        case 0x1999d4u: goto label_1999d4;
        case 0x1999d8u: goto label_1999d8;
        case 0x1999dcu: goto label_1999dc;
        case 0x1999e0u: goto label_1999e0;
        case 0x1999e4u: goto label_1999e4;
        case 0x1999e8u: goto label_1999e8;
        case 0x1999ecu: goto label_1999ec;
        case 0x1999f0u: goto label_1999f0;
        case 0x1999f4u: goto label_1999f4;
        case 0x1999f8u: goto label_1999f8;
        case 0x1999fcu: goto label_1999fc;
        case 0x199a00u: goto label_199a00;
        case 0x199a04u: goto label_199a04;
        case 0x199a08u: goto label_199a08;
        case 0x199a0cu: goto label_199a0c;
        case 0x199a10u: goto label_199a10;
        case 0x199a14u: goto label_199a14;
        case 0x199a18u: goto label_199a18;
        case 0x199a1cu: goto label_199a1c;
        case 0x199a20u: goto label_199a20;
        case 0x199a24u: goto label_199a24;
        case 0x199a28u: goto label_199a28;
        case 0x199a2cu: goto label_199a2c;
        case 0x199a30u: goto label_199a30;
        case 0x199a34u: goto label_199a34;
        case 0x199a38u: goto label_199a38;
        case 0x199a3cu: goto label_199a3c;
        case 0x199a40u: goto label_199a40;
        case 0x199a44u: goto label_199a44;
        case 0x199a48u: goto label_199a48;
        case 0x199a4cu: goto label_199a4c;
        case 0x199a50u: goto label_199a50;
        case 0x199a54u: goto label_199a54;
        case 0x199a58u: goto label_199a58;
        case 0x199a5cu: goto label_199a5c;
        case 0x199a60u: goto label_199a60;
        case 0x199a64u: goto label_199a64;
        case 0x199a68u: goto label_199a68;
        case 0x199a6cu: goto label_199a6c;
        case 0x199a70u: goto label_199a70;
        case 0x199a74u: goto label_199a74;
        case 0x199a78u: goto label_199a78;
        case 0x199a7cu: goto label_199a7c;
        case 0x199a80u: goto label_199a80;
        case 0x199a84u: goto label_199a84;
        case 0x199a88u: goto label_199a88;
        case 0x199a8cu: goto label_199a8c;
        case 0x199a90u: goto label_199a90;
        case 0x199a94u: goto label_199a94;
        case 0x199a98u: goto label_199a98;
        case 0x199a9cu: goto label_199a9c;
        case 0x199aa0u: goto label_199aa0;
        case 0x199aa4u: goto label_199aa4;
        case 0x199aa8u: goto label_199aa8;
        case 0x199aacu: goto label_199aac;
        case 0x199ab0u: goto label_199ab0;
        case 0x199ab4u: goto label_199ab4;
        case 0x199ab8u: goto label_199ab8;
        case 0x199abcu: goto label_199abc;
        case 0x199ac0u: goto label_199ac0;
        case 0x199ac4u: goto label_199ac4;
        case 0x199ac8u: goto label_199ac8;
        case 0x199accu: goto label_199acc;
        case 0x199ad0u: goto label_199ad0;
        case 0x199ad4u: goto label_199ad4;
        case 0x199ad8u: goto label_199ad8;
        case 0x199adcu: goto label_199adc;
        case 0x199ae0u: goto label_199ae0;
        case 0x199ae4u: goto label_199ae4;
        default: break;
    }

    ctx->pc = 0x199870u;

label_199870:
    // 0x199870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_199874:
    // 0x199874: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_199878:
    // 0x199878: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19987c:
    // 0x19987c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19987cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_199880:
    // 0x199880: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x199880u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
label_199884:
    // 0x199884: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x199884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199888:
    // 0x199888: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x199888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_19988c:
    // 0x19988c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19988cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_199890:
    // 0x199890: 0x26314140  addiu       $s1, $s1, 0x4140
    ctx->pc = 0x199890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16704));
label_199894:
    // 0x199894: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x199894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_199898:
    // 0x199898: 0xc067fa2  jal         func_19FE88
label_19989c:
    if (ctx->pc == 0x19989Cu) {
        ctx->pc = 0x19989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199898u;
        // 0x19989c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1998A0u;
        goto label_1998a0;
    }
    ctx->pc = 0x199898u;
    SET_GPR_U32(ctx, 31, 0x1998A0u);
    ctx->pc = 0x19989Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199898u;
    // 0x19989c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x199898u, 0x1998A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1998A0u;
label_1998a0:
    // 0x1998a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1998a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1998a4:
    // 0x1998a4: 0xc067fa2  jal         func_19FE88
label_1998a8:
    if (ctx->pc == 0x1998A8u) {
        ctx->pc = 0x1998A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998A4u;
        // 0x1998a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1998ACu;
        goto label_1998ac;
    }
    ctx->pc = 0x1998A4u;
    SET_GPR_U32(ctx, 31, 0x1998ACu);
    ctx->pc = 0x1998A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1998A4u;
    // 0x1998a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x1998A4u, 0x1998ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1998ACu;
label_1998ac:
    // 0x1998ac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1998b0:
    if (ctx->pc == 0x1998B0u) {
        ctx->pc = 0x1998B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998ACu;
        // 0x1998b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1998B4u;
        goto label_1998b4;
    }
    ctx->pc = 0x1998ACu;
    {
        const bool branch_taken_0x1998ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1998B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998ACu;
        // 0x1998b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1998ac) {
            ctx->pc = 0x1998DCu;
            goto label_1998dc;
        }
    }
    ctx->pc = 0x1998B4u;
label_1998b4:
    // 0x1998b4: 0x8c4f0010  lw          $t7, 0x10($v0)
    ctx->pc = 0x1998b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1998b8:
    // 0x1998b8: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x1998b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1998bc:
    // 0x1998bc: 0x35ed0100  ori         $t5, $t7, 0x100
    ctx->pc = 0x1998bcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_1998c0:
    // 0x1998c0: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x1998c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_1998c4:
    // 0x1998c4: 0x51ee0001  beql        $t7, $t6, . + 4 + (0x1 << 2)
label_1998c8:
    if (ctx->pc == 0x1998C8u) {
        ctx->pc = 0x1998C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998C4u;
        // 0x1998c8: 0xac4d0010  sw          $t5, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1998CCu;
        goto label_1998cc;
    }
    ctx->pc = 0x1998C4u;
    {
        const bool branch_taken_0x1998c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x1998c4) {
            ctx->pc = 0x1998C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1998C4u;
            // 0x1998c8: 0xac4d0010  sw          $t5, 0x10($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1998CCu;
            goto label_1998cc;
        }
    }
    ctx->pc = 0x1998CCu;
label_1998cc:
    // 0x1998cc: 0x8c4e000c  lw          $t6, 0xC($v0)
    ctx->pc = 0x1998ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1998d0:
    // 0x1998d0: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x1998d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_1998d4:
    // 0x1998d4: 0x1e0f809  jalr        $t7
label_1998d8:
    if (ctx->pc == 0x1998D8u) {
        ctx->pc = 0x1998D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998D4u;
        // 0x1998d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1998DCu;
        goto label_1998dc;
    }
    ctx->pc = 0x1998D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1998DCu);
        ctx->pc = 0x1998D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998D4u;
        // 0x1998d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1998D4u, 0x1998DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1998DCu;
label_1998dc:
    // 0x1998dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1998dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1998e0:
    // 0x1998e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1998e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1998e4:
    // 0x1998e4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1998e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1998e8:
    // 0x1998e8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1998e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1998ec:
    // 0x1998ec: 0x3e00008  jr          $ra
label_1998f0:
    if (ctx->pc == 0x1998F0u) {
        ctx->pc = 0x1998F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998ECu;
        // 0x1998f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1998F4u;
        goto label_1998f4;
    }
    ctx->pc = 0x1998ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1998F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998ECu;
        // 0x1998f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1998ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1998F4u;
label_1998f4:
    // 0x1998f4: 0x0  nop
    ctx->pc = 0x1998f4u;
    // NOP
label_1998f8:
    // 0x1998f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1998f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1998fc:
    // 0x1998fc: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x1998fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_199900:
    // 0x199900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_199904:
    // 0x199904: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x199904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_199908:
    // 0x199908: 0x35ed0100  ori         $t5, $t7, 0x100
    ctx->pc = 0x199908u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_19990c:
    // 0x19990c: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x19990cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_199910:
    // 0x199910: 0x51ee0001  beql        $t7, $t6, . + 4 + (0x1 << 2)
label_199914:
    if (ctx->pc == 0x199914u) {
        ctx->pc = 0x199914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199910u;
        // 0x199914: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199918u;
        goto label_199918;
    }
    ctx->pc = 0x199910u;
    {
        const bool branch_taken_0x199910 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x199910) {
            ctx->pc = 0x199914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199910u;
            // 0x199914: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199918u;
            goto label_199918;
        }
    }
    ctx->pc = 0x199918u;
label_199918:
    // 0x199918: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x199918u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_19991c:
    // 0x19991c: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x19991cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_199920:
    // 0x199920: 0x1e0f809  jalr        $t7
label_199924:
    if (ctx->pc == 0x199924u) {
        ctx->pc = 0x199924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199920u;
        // 0x199924: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199928u;
        goto label_199928;
    }
    ctx->pc = 0x199920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x199928u);
        ctx->pc = 0x199924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199920u;
        // 0x199924: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199920u, 0x199928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199928u;
label_199928:
    // 0x199928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19992c:
    // 0x19992c: 0x3e00008  jr          $ra
label_199930:
    if (ctx->pc == 0x199930u) {
        ctx->pc = 0x199930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19992Cu;
        // 0x199930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199934u;
        goto label_199934;
    }
    ctx->pc = 0x19992Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19992Cu;
        // 0x199930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19992Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199934u;
label_199934:
    // 0x199934: 0x0  nop
    ctx->pc = 0x199934u;
    // NOP
label_199938:
    // 0x199938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x199938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19993c:
    // 0x19993c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x19993cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_199940:
    // 0x199940: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_199944:
    // 0x199944: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x199944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_199948:
    // 0x199948: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x199948u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_19994c:
    // 0x19994c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19994cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_199950:
    // 0x199950: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x199950u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
label_199954:
    // 0x199954: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x199954u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_199958:
    // 0x199958: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x199958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_19995c:
    // 0x19995c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19995cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199960:
    // 0x199960: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x199960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199964:
    // 0x199964: 0x26104140  addiu       $s0, $s0, 0x4140
    ctx->pc = 0x199964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16704));
label_199968:
    // 0x199968: 0xc067fa2  jal         func_19FE88
label_19996c:
    if (ctx->pc == 0x19996Cu) {
        ctx->pc = 0x19996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199968u;
        // 0x19996c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199970u;
        goto label_199970;
    }
    ctx->pc = 0x199968u;
    SET_GPR_U32(ctx, 31, 0x199970u);
    ctx->pc = 0x19996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199968u;
    // 0x19996c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x199968u, 0x199970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199970u;
label_199970:
    // 0x199970: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x199970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_199974:
    // 0x199974: 0xc067fa2  jal         func_19FE88
label_199978:
    if (ctx->pc == 0x199978u) {
        ctx->pc = 0x199978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199974u;
        // 0x199978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19997Cu;
        goto label_19997c;
    }
    ctx->pc = 0x199974u;
    SET_GPR_U32(ctx, 31, 0x19997Cu);
    ctx->pc = 0x199978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199974u;
    // 0x199978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x199974u, 0x19997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19997Cu;
label_19997c:
    // 0x19997c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19997cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_199980:
    // 0x199980: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_199984:
    if (ctx->pc == 0x199984u) {
        ctx->pc = 0x199984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199980u;
        // 0x199984: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199988u;
        goto label_199988;
    }
    ctx->pc = 0x199980u;
    {
        const bool branch_taken_0x199980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199980u;
        // 0x199984: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199980) {
            ctx->pc = 0x1999B0u;
            goto label_1999b0;
        }
    }
    ctx->pc = 0x199988u;
label_199988:
    // 0x199988: 0x8c4f0010  lw          $t7, 0x10($v0)
    ctx->pc = 0x199988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_19998c:
    // 0x19998c: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x19998cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_199990:
    // 0x199990: 0x35ed0100  ori         $t5, $t7, 0x100
    ctx->pc = 0x199990u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_199994:
    // 0x199994: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x199994u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_199998:
    // 0x199998: 0x51ee0001  beql        $t7, $t6, . + 4 + (0x1 << 2)
label_19999c:
    if (ctx->pc == 0x19999Cu) {
        ctx->pc = 0x19999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199998u;
        // 0x19999c: 0xac4d0010  sw          $t5, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1999A0u;
        goto label_1999a0;
    }
    ctx->pc = 0x199998u;
    {
        const bool branch_taken_0x199998 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x199998) {
            ctx->pc = 0x19999Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199998u;
            // 0x19999c: 0xac4d0010  sw          $t5, 0x10($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1999A0u;
            goto label_1999a0;
        }
    }
    ctx->pc = 0x1999A0u;
label_1999a0:
    // 0x1999a0: 0x8c4e000c  lw          $t6, 0xC($v0)
    ctx->pc = 0x1999a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1999a4:
    // 0x1999a4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x1999a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_1999a8:
    // 0x1999a8: 0x1e0f809  jalr        $t7
label_1999ac:
    if (ctx->pc == 0x1999ACu) {
        ctx->pc = 0x1999ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999A8u;
        // 0x1999ac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1999B0u;
        goto label_1999b0;
    }
    ctx->pc = 0x1999A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1999B0u);
        ctx->pc = 0x1999ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999A8u;
        // 0x1999ac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1999A8u, 0x1999B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1999B0u;
label_1999b0:
    // 0x1999b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1999b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1999b4:
    // 0x1999b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1999b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1999b8:
    // 0x1999b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1999b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1999bc:
    // 0x1999bc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1999bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1999c0:
    // 0x1999c0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1999c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1999c4:
    // 0x1999c4: 0x3e00008  jr          $ra
label_1999c8:
    if (ctx->pc == 0x1999C8u) {
        ctx->pc = 0x1999C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999C4u;
        // 0x1999c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1999CCu;
        goto label_1999cc;
    }
    ctx->pc = 0x1999C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1999C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999C4u;
        // 0x1999c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1999C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1999CCu;
label_1999cc:
    // 0x1999cc: 0x0  nop
    ctx->pc = 0x1999ccu;
    // NOP
label_1999d0:
    // 0x1999d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1999d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1999d4:
    // 0x1999d4: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x1999d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1999d8:
    // 0x1999d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1999d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1999dc:
    // 0x1999dc: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1999dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1999e0:
    // 0x1999e0: 0x35ed0100  ori         $t5, $t7, 0x100
    ctx->pc = 0x1999e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_1999e4:
    // 0x1999e4: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x1999e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_1999e8:
    // 0x1999e8: 0x51ee0001  beql        $t7, $t6, . + 4 + (0x1 << 2)
label_1999ec:
    if (ctx->pc == 0x1999ECu) {
        ctx->pc = 0x1999ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999E8u;
        // 0x1999ec: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1999F0u;
        goto label_1999f0;
    }
    ctx->pc = 0x1999E8u;
    {
        const bool branch_taken_0x1999e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x1999e8) {
            ctx->pc = 0x1999ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1999E8u;
            // 0x1999ec: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1999F0u;
            goto label_1999f0;
        }
    }
    ctx->pc = 0x1999F0u;
label_1999f0:
    // 0x1999f0: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x1999f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1999f4:
    // 0x1999f4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x1999f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_1999f8:
    // 0x1999f8: 0x1e0f809  jalr        $t7
label_1999fc:
    if (ctx->pc == 0x1999FCu) {
        ctx->pc = 0x1999FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999F8u;
        // 0x1999fc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A00u;
        goto label_199a00;
    }
    ctx->pc = 0x1999F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x199A00u);
        ctx->pc = 0x1999FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999F8u;
        // 0x1999fc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1999F8u, 0x199A00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199A00u;
label_199a00:
    // 0x199a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199a04:
    // 0x199a04: 0x3e00008  jr          $ra
label_199a08:
    if (ctx->pc == 0x199A08u) {
        ctx->pc = 0x199A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A04u;
        // 0x199a08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A0Cu;
        goto label_199a0c;
    }
    ctx->pc = 0x199A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A04u;
        // 0x199a08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199A0Cu;
label_199a0c:
    // 0x199a0c: 0x0  nop
    ctx->pc = 0x199a0cu;
    // NOP
label_199a10:
    // 0x199a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_199a14:
    // 0x199a14: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x199a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199a18:
    // 0x199a18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_199a1c:
    // 0x199a1c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_199a20:
    // 0x199a20: 0xc067fa2  jal         func_19FE88
label_199a24:
    if (ctx->pc == 0x199A24u) {
        ctx->pc = 0x199A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A20u;
        // 0x199a24: 0x24844140  addiu       $a0, $a0, 0x4140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A28u;
        goto label_199a28;
    }
    ctx->pc = 0x199A20u;
    SET_GPR_U32(ctx, 31, 0x199A28u);
    ctx->pc = 0x199A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A20u;
    // 0x199a24: 0x24844140  addiu       $a0, $a0, 0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x199A20u, 0x199A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199A28u;
label_199a28:
    // 0x199a28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199a2c:
    // 0x199a2c: 0x3e00008  jr          $ra
label_199a30:
    if (ctx->pc == 0x199A30u) {
        ctx->pc = 0x199A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A2Cu;
        // 0x199a30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A34u;
        goto label_199a34;
    }
    ctx->pc = 0x199A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A2Cu;
        // 0x199a30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199A34u;
label_199a34:
    // 0x199a34: 0x0  nop
    ctx->pc = 0x199a34u;
    // NOP
label_199a38:
    // 0x199a38: 0x3e00008  jr          $ra
label_199a3c:
    if (ctx->pc == 0x199A3Cu) {
        ctx->pc = 0x199A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A38u;
        // 0x199a3c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A40u;
        goto label_199a40;
    }
    ctx->pc = 0x199A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A38u;
        // 0x199a3c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199A40u;
label_199a40:
    // 0x199a40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_199a44:
    // 0x199a44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x199a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199a48:
    // 0x199a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_199a4c:
    // 0x199a4c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_199a50:
    // 0x199a50: 0x24844580  addiu       $a0, $a0, 0x4580
    ctx->pc = 0x199a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
label_199a54:
    // 0x199a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199a58:
    // 0x199a58: 0x248400f0  addiu       $a0, $a0, 0xF0
    ctx->pc = 0x199a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
label_199a5c:
    // 0x199a5c: 0x806e704  j           func_1B9C10
label_199a60:
    if (ctx->pc == 0x199A60u) {
        ctx->pc = 0x199A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A5Cu;
        // 0x199a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A64u;
        goto label_199a64;
    }
    ctx->pc = 0x199A5Cu;
    ctx->pc = 0x199A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A5Cu;
    // 0x199a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C10u, 0x199A5Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x199A64u;
label_199a64:
    // 0x199a64: 0x0  nop
    ctx->pc = 0x199a64u;
    // NOP
label_199a68:
    // 0x199a68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_199a6c:
    // 0x199a6c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_199a70:
    // 0x199a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_199a74:
    // 0x199a74: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x199a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
label_199a78:
    // 0x199a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199a7c:
    // 0x199a7c: 0x8066a92  j           func_19AA48
label_199a80:
    if (ctx->pc == 0x199A80u) {
        ctx->pc = 0x199A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A7Cu;
        // 0x199a80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A84u;
        goto label_199a84;
    }
    ctx->pc = 0x199A7Cu;
    ctx->pc = 0x199A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A7Cu;
    // 0x199a80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AA48u, 0x199A7Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x199A84u;
label_199a84:
    // 0x199a84: 0x0  nop
    ctx->pc = 0x199a84u;
    // NOP
label_199a88:
    // 0x199a88: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x199a88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_199a8c:
    // 0x199a8c: 0x248f0200  addiu       $t7, $a0, 0x200
    ctx->pc = 0x199a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
label_199a90:
    // 0x199a90: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x199a90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_199a94:
    // 0x199a94: 0x248d0400  addiu       $t5, $a0, 0x400
    ctx->pc = 0x199a94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
label_199a98:
    // 0x199a98: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x199a98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_199a9c:
    // 0x199a9c: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x199a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_199aa0:
    // 0x199aa0: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x199aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
label_199aa4:
    // 0x199aa4: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x199aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
label_199aa8:
    // 0x199aa8: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x199aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
label_199aac:
    // 0x199aac: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x199aacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_199ab0:
    // 0x199ab0: 0xac800200  sw          $zero, 0x200($a0)
    ctx->pc = 0x199ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 512), GPR_U32(ctx, 0));
label_199ab4:
    // 0x199ab4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x199ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_199ab8:
    // 0x199ab8: 0xac8d0400  sw          $t5, 0x400($a0)
    ctx->pc = 0x199ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1024), GPR_U32(ctx, 13));
label_199abc:
    // 0x199abc: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x199abcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
label_199ac0:
    // 0x199ac0: 0xadad0004  sw          $t5, 0x4($t5)
    ctx->pc = 0x199ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 13));
label_199ac4:
    // 0x199ac4: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x199ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
label_199ac8:
    // 0x199ac8: 0xadce0004  sw          $t6, 0x4($t6)
    ctx->pc = 0x199ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 14));
label_199acc:
    // 0x199acc: 0xac8e0410  sw          $t6, 0x410($a0)
    ctx->pc = 0x199accu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1040), GPR_U32(ctx, 14));
label_199ad0:
    // 0x199ad0: 0xada00020  sw          $zero, 0x20($t5)
    ctx->pc = 0x199ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 0));
label_199ad4:
    // 0x199ad4: 0xac8f042c  sw          $t7, 0x42C($a0)
    ctx->pc = 0x199ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1068), GPR_U32(ctx, 15));
label_199ad8:
    // 0x199ad8: 0xac800424  sw          $zero, 0x424($a0)
    ctx->pc = 0x199ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1060), GPR_U32(ctx, 0));
label_199adc:
    // 0x199adc: 0x3e00008  jr          $ra
label_199ae0:
    if (ctx->pc == 0x199AE0u) {
        ctx->pc = 0x199AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199ADCu;
        // 0x199ae0: 0xac800428  sw          $zero, 0x428($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1064), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199AE4u;
        goto label_199ae4;
    }
    ctx->pc = 0x199ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199ADCu;
        // 0x199ae0: 0xac800428  sw          $zero, 0x428($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1064), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199AE4u;
label_199ae4:
    // 0x199ae4: 0x0  nop
    ctx->pc = 0x199ae4u;
    // NOP
    ctx->pc = 0x199ae8u;
}
