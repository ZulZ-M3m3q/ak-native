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

// Function: sub_00101478
// Address: 0x101478 - 0x1015d0
void sub_00101478_0x101478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101478_0x101478");
#endif

    switch (ctx->pc) {
        case 0x101494u: goto label_101494;
        case 0x101548u: goto label_101548;
        case 0x101558u: goto label_101558;
        case 0x101568u: goto label_101568;
        case 0x101578u: goto label_101578;
        case 0x101588u: goto label_101588;
        case 0x101598u: goto label_101598;
        case 0x1015a8u: goto label_1015a8;
        case 0x1015b4u: goto label_1015b4;
        case 0x1015bcu: goto label_1015bc;
        default: break;
    }

    ctx->pc = 0x101478u;

    // 0x101478: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x101478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10147c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10147cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101480: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x101480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x101484: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x101484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x101488: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x101488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10148c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10148Cu;
    SET_GPR_U32(ctx, 31, 0x101494u);
    ctx->pc = 0x101490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10148Cu;
    // 0x101490: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10148Cu, 0x101494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101494u;
label_101494:
    // 0x101494: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x101494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101498: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x101498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10149c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x10149cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1014a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1014a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1014a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1014a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1014a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1014a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1014ac: 0x80413e8  j           func_104FA0
    ctx->pc = 0x1014ACu;
    ctx->pc = 0x1014B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1014ACu;
    // 0x1014b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104FA0u, 0x1014ACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1014B4u;
    // 0x1014b4: 0x0  nop
    ctx->pc = 0x1014b4u;
    // NOP
    // 0x1014b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1014b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1014bc: 0x248e0028  addiu       $t6, $a0, 0x28
    ctx->pc = 0x1014bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x1014c0: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x1014c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1014c4: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x1014c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x1014c8: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1014c8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1014cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1014ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1014d0: 0xa1c00001  sb          $zero, 0x1($t6)
    ctx->pc = 0x1014d0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1014d4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1014d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1014d8: 0xa1c00002  sb          $zero, 0x2($t6)
    ctx->pc = 0x1014d8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1014dc: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1014dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1014e0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1014e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1014e4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1014e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1014e8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1014e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1014ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1014ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1014f0: 0xae0f0058  sw          $t7, 0x58($s0)
    ctx->pc = 0x1014f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 15));
    // 0x1014f4: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x1014f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x1014f8: 0xa20e005c  sb          $t6, 0x5C($s0)
    ctx->pc = 0x1014f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 14));
    // 0x1014fc: 0xa2000028  sb          $zero, 0x28($s0)
    ctx->pc = 0x1014fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x101500: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x101500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x101504: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x101504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x101508: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x101508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x10150c: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x10150cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x101510: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x101510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x101514: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x101514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x101518: 0xa2000068  sb          $zero, 0x68($s0)
    ctx->pc = 0x101518u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x10151c: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x10151cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
    // 0x101520: 0xae0000ac  sw          $zero, 0xAC($s0)
    ctx->pc = 0x101520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 0));
    // 0x101524: 0xae0000b0  sw          $zero, 0xB0($s0)
    ctx->pc = 0x101524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
    // 0x101528: 0xae000324  sw          $zero, 0x324($s0)
    ctx->pc = 0x101528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 0));
    // 0x10152c: 0xa2000328  sb          $zero, 0x328($s0)
    ctx->pc = 0x10152cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 808), (uint8_t)GPR_U32(ctx, 0));
    // 0x101530: 0xa2000329  sb          $zero, 0x329($s0)
    ctx->pc = 0x101530u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 809), (uint8_t)GPR_U32(ctx, 0));
    // 0x101534: 0xa200032a  sb          $zero, 0x32A($s0)
    ctx->pc = 0x101534u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 810), (uint8_t)GPR_U32(ctx, 0));
    // 0x101538: 0xae00032c  sw          $zero, 0x32C($s0)
    ctx->pc = 0x101538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 0));
    // 0x10153c: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x10153cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x101540: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101540u;
    SET_GPR_U32(ctx, 31, 0x101548u);
    ctx->pc = 0x101544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101540u;
    // 0x101544: 0xae000064  sw          $zero, 0x64($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101540u, 0x101548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101548u;
label_101548:
    // 0x101548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x101548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10154c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10154cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101550: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101550u;
    SET_GPR_U32(ctx, 31, 0x101558u);
    ctx->pc = 0x101554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101550u;
    // 0x101554: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101550u, 0x101558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101558u;
label_101558:
    // 0x101558: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x101558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x10155c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10155cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101560: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101560u;
    SET_GPR_U32(ctx, 31, 0x101568u);
    ctx->pc = 0x101564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101560u;
    // 0x101564: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101560u, 0x101568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101568u;
label_101568:
    // 0x101568: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x101568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x10156c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10156cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101570: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101570u;
    SET_GPR_U32(ctx, 31, 0x101578u);
    ctx->pc = 0x101574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101570u;
    // 0x101574: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101570u, 0x101578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101578u;
label_101578:
    // 0x101578: 0x24060270  addiu       $a2, $zero, 0x270
    ctx->pc = 0x101578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
    // 0x10157c: 0x260400b4  addiu       $a0, $s0, 0xB4
    ctx->pc = 0x10157cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x101580: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x101580u;
    SET_GPR_U32(ctx, 31, 0x101588u);
    ctx->pc = 0x101584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101580u;
    // 0x101584: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x101580u, 0x101588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101588u;
label_101588:
    // 0x101588: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x101588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10158c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x10158cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x101590: 0xc05802a  jal         func_1600A8
    ctx->pc = 0x101590u;
    SET_GPR_U32(ctx, 31, 0x101598u);
    ctx->pc = 0x101594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101590u;
    // 0x101594: 0x24a59bc8  addiu       $a1, $a1, -0x6438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1600A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1600A8u, 0x101590u, 0x101598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101598u;
label_101598:
    // 0x101598: 0xae020330  sw          $v0, 0x330($s0)
    ctx->pc = 0x101598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 816), GPR_U32(ctx, 2));
    // 0x10159c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x10159cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x1015a0: 0xc0583ff  jal         func_160FFC
    ctx->pc = 0x1015A0u;
    SET_GPR_U32(ctx, 31, 0x1015A8u);
    ctx->pc = 0x1015A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1015A0u;
    // 0x1015a4: 0x24841448  addiu       $a0, $a0, 0x1448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160FFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160FFCu, 0x1015A0u, 0x1015A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1015A8u;
label_1015a8:
    // 0x1015a8: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x1015a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x1015ac: 0xc058409  jal         func_161024
    ctx->pc = 0x1015ACu;
    SET_GPR_U32(ctx, 31, 0x1015B4u);
    ctx->pc = 0x1015B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1015ACu;
    // 0x1015b0: 0x24841478  addiu       $a0, $a0, 0x1478 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161024u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161024u, 0x1015ACu, 0x1015B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1015B4u;
label_1015b4:
    // 0x1015b4: 0xc0404a2  jal         func_101288
    ctx->pc = 0x1015B4u;
    SET_GPR_U32(ctx, 31, 0x1015BCu);
    ctx->pc = 0x1015B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1015B4u;
    // 0x1015b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101288u, 0x1015B4u, 0x1015BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1015BCu;
label_1015bc:
    // 0x1015bc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1015bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1015c0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1015c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1015c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1015C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1015C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1015C4u;
        // 0x1015c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1015C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1015CCu;
    // 0x1015cc: 0x0  nop
    ctx->pc = 0x1015ccu;
    // NOP
    ctx->pc = 0x1015d0u;
}
