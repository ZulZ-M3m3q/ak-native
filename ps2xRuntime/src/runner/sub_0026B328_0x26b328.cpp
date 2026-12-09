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

// Function: sub_0026B328
// Address: 0x26b328 - 0x26b438
void sub_0026B328_0x26b328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026B328_0x26b328");
#endif

    switch (ctx->pc) {
        case 0x26b374u: goto label_26b374;
        case 0x26b39cu: goto label_26b39c;
        case 0x26b3b0u: goto label_26b3b0;
        case 0x26b3c4u: goto label_26b3c4;
        case 0x26b3dcu: goto label_26b3dc;
        case 0x26b408u: goto label_26b408;
        case 0x26b41cu: goto label_26b41c;
        case 0x26b430u: goto label_26b430;
        default: break;
    }

    ctx->pc = 0x26b328u;

    // 0x26b328: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b328u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b32c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26b32cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26b330: 0x25efa6ec  addiu       $t7, $t7, -0x5914
    ctx->pc = 0x26b330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944492));
    // 0x26b334: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26b334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26b338: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26b338u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26b33c: 0x25ed0014  addiu       $t5, $t7, 0x14
    ctx->pc = 0x26b33cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x26b340: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26b340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26b344: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26b344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26b348: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26b348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26b34c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26b34cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b350: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x26b350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x26b354: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x26b354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x26b358: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26b358u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A6E0u));
    // 0x26b35c: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x26b35cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x26b360: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b360u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b364: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x26b364u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x26b368: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26b368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26b36c: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26B36Cu;
    SET_GPR_U32(ctx, 31, 0x26B374u);
    ctx->pc = 0x26B370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B36Cu;
    // 0x26b370: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26B36Cu, 0x26B374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B374u;
label_26b374:
    // 0x26b374: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b374u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b378: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26b378u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b37c: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b37cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b380: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26b380u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26b384: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26b384u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26b388: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26b388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26b38c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26b38cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26b390: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26b390u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26b394: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B394u;
    SET_GPR_U32(ctx, 31, 0x26B39Cu);
    ctx->pc = 0x26B398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B394u;
    // 0x26b398: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B394u, 0x26B39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B39Cu;
label_26b39c:
    // 0x26b39c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26b39cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26b3a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b3a4: 0x24a5a6a8  addiu       $a1, $a1, -0x5958
    ctx->pc = 0x26b3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944424));
    // 0x26b3a8: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26B3A8u;
    SET_GPR_U32(ctx, 31, 0x26B3B0u);
    ctx->pc = 0x26B3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B3A8u;
    // 0x26b3ac: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26B3A8u, 0x26B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B3B0u;
label_26b3b0:
    // 0x26b3b0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b3b4: 0x26440060  addiu       $a0, $s2, 0x60
    ctx->pc = 0x26b3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x26b3b8: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26b3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26b3bc: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26B3BCu;
    SET_GPR_U32(ctx, 31, 0x26B3C4u);
    ctx->pc = 0x26B3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B3BCu;
    // 0x26b3c0: 0xae4f0058  sw          $t7, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26B3BCu, 0x26B3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B3C4u;
label_26b3c4:
    // 0x26b3c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26b3c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b3c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26b3c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26b3cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26b3ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b3d0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26b3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26b3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x26B3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3D4u;
        // 0x26b3d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B3DCu;
label_26b3dc:
    // 0x26b3dc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b3e0: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26b3e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b3e4: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b3e8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26b3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26b3ec: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26b3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26b3f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b3f4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26b3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26b3f8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26b3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26b3fc: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26b3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26b400: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B400u;
    SET_GPR_U32(ctx, 31, 0x26B408u);
    ctx->pc = 0x26B404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B400u;
    // 0x26b404: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B400u, 0x26B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B408u;
label_26b408:
    // 0x26b408: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26b408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26b40c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b410: 0x24a5a6a8  addiu       $a1, $a1, -0x5958
    ctx->pc = 0x26b410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944424));
    // 0x26b414: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26B414u;
    SET_GPR_U32(ctx, 31, 0x26B41Cu);
    ctx->pc = 0x26B418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B414u;
    // 0x26b418: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26B414u, 0x26B41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B41Cu;
label_26b41c:
    // 0x26b41c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b41cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b420: 0x26440060  addiu       $a0, $s2, 0x60
    ctx->pc = 0x26b420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x26b424: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26b424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26b428: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26B428u;
    SET_GPR_U32(ctx, 31, 0x26B430u);
    ctx->pc = 0x26B42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B428u;
    // 0x26b42c: 0xae4f0058  sw          $t7, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26B428u, 0x26B430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B430u;
label_26b430:
    // 0x26b430: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26B430u;
    SET_GPR_U32(ctx, 31, 0x26B438u);
    ctx->pc = 0x26B434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B430u;
    // 0x26b434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26B430u, 0x26B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B438u;
}
