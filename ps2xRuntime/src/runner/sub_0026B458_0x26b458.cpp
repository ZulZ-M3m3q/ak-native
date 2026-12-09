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

// Function: sub_0026B458
// Address: 0x26b458 - 0x26b570
void sub_0026B458_0x26b458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026B458_0x26b458");
#endif

    switch (ctx->pc) {
        case 0x26b4a4u: goto label_26b4a4;
        case 0x26b4ccu: goto label_26b4cc;
        case 0x26b4e0u: goto label_26b4e0;
        case 0x26b4f4u: goto label_26b4f4;
        case 0x26b510u: goto label_26b510;
        case 0x26b53cu: goto label_26b53c;
        case 0x26b550u: goto label_26b550;
        case 0x26b564u: goto label_26b564;
        case 0x26b56cu: goto label_26b56c;
        default: break;
    }

    ctx->pc = 0x26b458u;

    // 0x26b458: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b458u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b45c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26b45cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26b460: 0x25efa6ec  addiu       $t7, $t7, -0x5914
    ctx->pc = 0x26b460u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944492));
    // 0x26b464: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26b464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26b468: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26b468u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26b46c: 0x25ed0014  addiu       $t5, $t7, 0x14
    ctx->pc = 0x26b46cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x26b470: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26b470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26b474: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26b474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26b478: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26b478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26b47c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26b47cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b480: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x26b480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x26b484: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x26b484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x26b488: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26b488u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A6E0u));
    // 0x26b48c: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x26b48cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x26b490: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b490u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b494: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x26b494u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x26b498: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26b498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26b49c: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26B49Cu;
    SET_GPR_U32(ctx, 31, 0x26B4A4u);
    ctx->pc = 0x26B4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B49Cu;
    // 0x26b4a0: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26B49Cu, 0x26B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B4A4u;
label_26b4a4:
    // 0x26b4a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b4a8: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26b4a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b4ac: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b4acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b4b0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26b4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26b4b4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26b4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26b4b8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26b4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26b4bc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26b4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26b4c0: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26b4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26b4c4: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B4C4u;
    SET_GPR_U32(ctx, 31, 0x26B4CCu);
    ctx->pc = 0x26B4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B4C4u;
    // 0x26b4c8: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B4C4u, 0x26B4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B4CCu;
label_26b4cc:
    // 0x26b4cc: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26b4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26b4d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4d4: 0x24a5a6a8  addiu       $a1, $a1, -0x5958
    ctx->pc = 0x26b4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944424));
    // 0x26b4d8: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26B4D8u;
    SET_GPR_U32(ctx, 31, 0x26B4E0u);
    ctx->pc = 0x26B4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B4D8u;
    // 0x26b4dc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26B4D8u, 0x26B4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B4E0u;
label_26b4e0:
    // 0x26b4e0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b4e4: 0x26440060  addiu       $a0, $s2, 0x60
    ctx->pc = 0x26b4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x26b4e8: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26b4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26b4ec: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26B4ECu;
    SET_GPR_U32(ctx, 31, 0x26B4F4u);
    ctx->pc = 0x26B4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B4ECu;
    // 0x26b4f0: 0xae4f0058  sw          $t7, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26B4ECu, 0x26B4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B4F4u;
label_26b4f4:
    // 0x26b4f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b4f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26b4f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b4fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26b4fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26b500: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26b500u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b504: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26b504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26b508: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x26B508u;
    ctx->pc = 0x26B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B508u;
    // 0x26b50c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x26B510u;
label_26b510:
    // 0x26b510: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b510u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b514: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26b514u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b518: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b51c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26b51cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26b520: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26b520u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26b524: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b528: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26b528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26b52c: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26b52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26b530: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26b530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26b534: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B534u;
    SET_GPR_U32(ctx, 31, 0x26B53Cu);
    ctx->pc = 0x26B538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B534u;
    // 0x26b538: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B534u, 0x26B53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B53Cu;
label_26b53c:
    // 0x26b53c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26b53cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26b540: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b544: 0x24a5a6a8  addiu       $a1, $a1, -0x5958
    ctx->pc = 0x26b544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944424));
    // 0x26b548: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26B548u;
    SET_GPR_U32(ctx, 31, 0x26B550u);
    ctx->pc = 0x26B54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B548u;
    // 0x26b54c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26B548u, 0x26B550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B550u;
label_26b550:
    // 0x26b550: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b550u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b554: 0x26440060  addiu       $a0, $s2, 0x60
    ctx->pc = 0x26b554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x26b558: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26b558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26b55c: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26B55Cu;
    SET_GPR_U32(ctx, 31, 0x26B564u);
    ctx->pc = 0x26B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B55Cu;
    // 0x26b560: 0xae4f0058  sw          $t7, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26B55Cu, 0x26B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B564u;
label_26b564:
    // 0x26b564: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26B564u;
    SET_GPR_U32(ctx, 31, 0x26B56Cu);
    ctx->pc = 0x26B568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B564u;
    // 0x26b568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26B564u, 0x26B56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B56Cu;
label_26b56c:
    // 0x26b56c: 0x0  nop
    ctx->pc = 0x26b56cu;
    // NOP
    ctx->pc = 0x26b570u;
}
