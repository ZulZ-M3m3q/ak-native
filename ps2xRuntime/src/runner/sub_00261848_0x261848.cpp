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

// Function: sub_00261848
// Address: 0x261848 - 0x261958
void sub_00261848_0x261848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261848_0x261848");
#endif

    switch (ctx->pc) {
        case 0x261874u: goto label_261874;
        case 0x261894u: goto label_261894;
        case 0x2618a4u: goto label_2618a4;
        case 0x2618b4u: goto label_2618b4;
        case 0x2618c4u: goto label_2618c4;
        case 0x2618d8u: goto label_2618d8;
        case 0x2618f8u: goto label_2618f8;
        case 0x261900u: goto label_261900;
        case 0x261908u: goto label_261908;
        case 0x261924u: goto label_261924;
        case 0x261950u: goto label_261950;
        default: break;
    }

    ctx->pc = 0x261848u;

    // 0x261848: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x261848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26184c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26184cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261850: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x261850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x261854: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x261854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x261858: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x261858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26185c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26185cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x261860: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x261860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261864: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x261864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x261868: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x261868u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26186c: 0xc098100  jal         func_260400
    ctx->pc = 0x26186Cu;
    SET_GPR_U32(ctx, 31, 0x261874u);
    ctx->pc = 0x261870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26186Cu;
    // 0x261870: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260400u, 0x26186Cu, 0x261874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261874u;
label_261874:
    // 0x261874: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261874u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261878: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x261878u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
    // 0x26187c: 0x25efa4c8  addiu       $t7, $t7, -0x5B38
    ctx->pc = 0x26187cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943944));
    // 0x261880: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x261880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x261884: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x261884u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x261888: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26188c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x26188Cu;
    SET_GPR_U32(ctx, 31, 0x261894u);
    ctx->pc = 0x261890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26188Cu;
    // 0x261890: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x26188Cu, 0x261894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261894u;
label_261894:
    // 0x261894: 0x26240068  addiu       $a0, $s1, 0x68
    ctx->pc = 0x261894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x261898: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26189c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x26189Cu;
    SET_GPR_U32(ctx, 31, 0x2618A4u);
    ctx->pc = 0x2618A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26189Cu;
    // 0x2618a0: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x26189Cu, 0x2618A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618A4u;
label_2618a4:
    // 0x2618a4: 0xa2200084  sb          $zero, 0x84($s1)
    ctx->pc = 0x2618a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x2618a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2618a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618ac: 0xc0987a0  jal         func_261E80
    ctx->pc = 0x2618ACu;
    SET_GPR_U32(ctx, 31, 0x2618B4u);
    ctx->pc = 0x2618B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618ACu;
    // 0x2618b0: 0xa2200085  sb          $zero, 0x85($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 133), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E80u, 0x2618ACu, 0x2618B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618B4u;
label_2618b4:
    // 0x2618b4: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x2618b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x2618b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2618b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618bc: 0xc07c82e  jal         func_1F20B8
    ctx->pc = 0x2618BCu;
    SET_GPR_U32(ctx, 31, 0x2618C4u);
    ctx->pc = 0x2618C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618BCu;
    // 0x2618c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F20B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F20B8u, 0x2618BCu, 0x2618C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618C4u;
label_2618c4:
    // 0x2618c4: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x2618c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x2618c8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2618C8u;
    {
        const bool branch_taken_0x2618c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2618CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2618C8u;
        // 0x2618cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2618c8) {
            ctx->pc = 0x2618D8u;
            goto label_2618d8;
        }
    }
    ctx->pc = 0x2618D0u;
    // 0x2618d0: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x2618D0u;
    SET_GPR_U32(ctx, 31, 0x2618D8u);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x2618D0u, 0x2618D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618D8u;
label_2618d8:
    // 0x2618d8: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x2618d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2618dc: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x2618DCu;
    {
        const bool branch_taken_0x2618dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2618E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2618DCu;
        // 0x2618e0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2618dc) {
            ctx->pc = 0x26190Cu;
            goto label_26190c;
        }
    }
    ctx->pc = 0x2618E4u;
    // 0x2618e4: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2618E4u;
    {
        const bool branch_taken_0x2618e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2618E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2618E4u;
        // 0x2618e8: 0xae32002c  sw          $s2, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2618e4) {
            ctx->pc = 0x261900u;
            goto label_261900;
        }
    }
    ctx->pc = 0x2618ECu;
    // 0x2618ec: 0xae33000c  sw          $s3, 0xC($s1)
    ctx->pc = 0x2618ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 19));
    // 0x2618f0: 0xc098748  jal         func_261D20
    ctx->pc = 0x2618F0u;
    SET_GPR_U32(ctx, 31, 0x2618F8u);
    ctx->pc = 0x2618F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618F0u;
    // 0x2618f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261D20u, 0x2618F0u, 0x2618F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618F8u;
label_2618f8:
    // 0x2618f8: 0xc097f2c  jal         func_25FCB0
    ctx->pc = 0x2618F8u;
    SET_GPR_U32(ctx, 31, 0x261900u);
    ctx->pc = 0x2618FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618F8u;
    // 0x2618fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FCB0u, 0x2618F8u, 0x261900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261900u;
label_261900:
    // 0x261900: 0xc098782  jal         func_261E08
    ctx->pc = 0x261900u;
    SET_GPR_U32(ctx, 31, 0x261908u);
    ctx->pc = 0x261904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261900u;
    // 0x261904: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E08u, 0x261900u, 0x261908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261908u;
label_261908:
    // 0x261908: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261908u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26190c:
    // 0x26190c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26190cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261910: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x261910u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261914: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x261914u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x261918: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x261918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26191c: 0x3e00008  jr          $ra
    ctx->pc = 0x26191Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26191Cu;
        // 0x261920: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26191Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261924u;
label_261924:
    // 0x261924: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261924u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261928: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x261928u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26192c: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26192cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x261930: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x261930u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x261934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x261934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261938: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x261938u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26193c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26193cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x261940: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x261940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x261944: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x261944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x261948: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x261948u;
    SET_GPR_U32(ctx, 31, 0x261950u);
    ctx->pc = 0x26194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261948u;
    // 0x26194c: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x261948u, 0x261950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261950u;
label_261950:
    // 0x261950: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x261950u;
    SET_GPR_U32(ctx, 31, 0x261958u);
    ctx->pc = 0x261954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261950u;
    // 0x261954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x261950u, 0x261958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261958u;
}
