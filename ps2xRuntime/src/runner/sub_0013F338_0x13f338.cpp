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

// Function: sub_0013F338
// Address: 0x13f338 - 0x13f6e8
void sub_0013F338_0x13f338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F338_0x13f338");
#endif

    switch (ctx->pc) {
        case 0x13f374u: goto label_13f374;
        case 0x13f3acu: goto label_13f3ac;
        case 0x13f3c0u: goto label_13f3c0;
        case 0x13f3d8u: goto label_13f3d8;
        case 0x13f3f0u: goto label_13f3f0;
        case 0x13f414u: goto label_13f414;
        case 0x13f458u: goto label_13f458;
        case 0x13f474u: goto label_13f474;
        case 0x13f4c0u: goto label_13f4c0;
        case 0x13f4d4u: goto label_13f4d4;
        case 0x13f4e4u: goto label_13f4e4;
        case 0x13f504u: goto label_13f504;
        case 0x13f51cu: goto label_13f51c;
        case 0x13f524u: goto label_13f524;
        case 0x13f560u: goto label_13f560;
        case 0x13f578u: goto label_13f578;
        case 0x13f594u: goto label_13f594;
        case 0x13f5a4u: goto label_13f5a4;
        case 0x13f5dcu: goto label_13f5dc;
        case 0x13f5f4u: goto label_13f5f4;
        case 0x13f620u: goto label_13f620;
        case 0x13f628u: goto label_13f628;
        case 0x13f67cu: goto label_13f67c;
        case 0x13f698u: goto label_13f698;
        case 0x13f6a0u: goto label_13f6a0;
        default: break;
    }

    ctx->pc = 0x13f338u;

    // 0x13f338: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13f338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13f33c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13f33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f340: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13f340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13f344: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13f344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13f348: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13f348u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f34c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13f34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x13f350: 0x8f848c08  lw          $a0, -0x73F8($gp)
    ctx->pc = 0x13f350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f354: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x13f354u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f358: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13f358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13f35c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x13f35cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13f360: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13f360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13f364: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13f364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13f368: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13f368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13f36c: 0xc05002e  jal         func_1400B8
    ctx->pc = 0x13F36Cu;
    SET_GPR_U32(ctx, 31, 0x13F374u);
    ctx->pc = 0x13F370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F36Cu;
    // 0x13f370: 0x2484005c  addiu       $a0, $a0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1400B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1400B8u, 0x13F36Cu, 0x13F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F374u;
label_13f374:
    // 0x13f374: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x13F374u;
    {
        const bool branch_taken_0x13f374 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x13F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F374u;
        // 0x13f378: 0x3c0f0028  lui         $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f374) {
            ctx->pc = 0x13F3ACu;
            goto label_13f3ac;
        }
    }
    ctx->pc = 0x13F37Cu;
    // 0x13f37c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x13f37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f380: 0x8f848c08  lw          $a0, -0x73F8($gp)
    ctx->pc = 0x13f380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f384: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f384u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f388: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f388u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f38c: 0x2484005c  addiu       $a0, $a0, 0x5C
    ctx->pc = 0x13f38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    // 0x13f390: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13f390u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f394: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13f394u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13f398: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13f398u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f39c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13f39cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13f3a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13f3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f3a4: 0x8050060  j           func_140180
    ctx->pc = 0x13F3A4u;
    ctx->pc = 0x13F3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F3A4u;
    // 0x13f3a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140180u, 0x13F3A4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13F3ACu;
label_13f3ac:
    // 0x13f3ac: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13f3acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13f3b0: 0x8de67990  lw          $a2, 0x7990($t7)
    ctx->pc = 0x13f3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 31120)));
    // 0x13f3b4: 0x2484f698  addiu       $a0, $a0, -0x968
    ctx->pc = 0x13f3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964888));
    // 0x13f3b8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13F3B8u;
    SET_GPR_U32(ctx, 31, 0x13F3C0u);
    ctx->pc = 0x13F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F3B8u;
    // 0x13f3bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13F3B8u, 0x13F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F3C0u;
label_13f3c0:
    // 0x13f3c0: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13f3c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f3c4: 0x8daf0054  lw          $t7, 0x54($t5)
    ctx->pc = 0x13f3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 84)));
    // 0x13f3c8: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x13f3c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13f3cc: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x13F3CCu;
    {
        const bool branch_taken_0x13f3cc = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x13F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F3CCu;
        // 0x13f3d0: 0x240f0060  addiu       $t7, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f3cc) {
            ctx->pc = 0x13F414u;
            goto label_13f414;
        }
    }
    ctx->pc = 0x13F3D4u;
    // 0x13f3d4: 0x20f8818  mult        $s1, $s0, $t7
    ctx->pc = 0x13f3d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_13f3d8:
    // 0x13f3d8: 0x8daf00a8  lw          $t7, 0xA8($t5)
    ctx->pc = 0x13f3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 168)));
    // 0x13f3dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13f3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f3e0: 0x1f19021  addu        $s2, $t7, $s1
    ctx->pc = 0x13f3e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x13f3e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13f3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f3e8: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x13F3E8u;
    SET_GPR_U32(ctx, 31, 0x13F3F0u);
    ctx->pc = 0x13F3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F3E8u;
    // 0x13f3ec: 0x2631ffa0  addiu       $s1, $s1, -0x60 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x13F3E8u, 0x13F3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F3F0u;
label_13f3f0:
    // 0x13f3f0: 0x144000b7  bnez        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x13F3F0u;
    {
        const bool branch_taken_0x13f3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F3F0u;
        // 0x13f3f4: 0x268e0001  addiu       $t6, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f3f0) {
            ctx->pc = 0x13F6D0u;
            goto label_13f6d0;
        }
    }
    ctx->pc = 0x13F3F8u;
    // 0x13f3f8: 0x8e4e0058  lw          $t6, 0x58($s2)
    ctx->pc = 0x13f3f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x13f3fc: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x13f3fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x13f400: 0x11e000a7  beqz        $t7, . + 4 + (0xA7 << 2)
    ctx->pc = 0x13F400u;
    {
        const bool branch_taken_0x13f400 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F400u;
        // 0x13f404: 0x268f0001  addiu       $t7, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f400) {
            ctx->pc = 0x13F6A0u;
            goto label_13f6a0;
        }
    }
    ctx->pc = 0x13F408u;
    // 0x13f408: 0x924e005c  lbu         $t6, 0x5C($s2)
    ctx->pc = 0x13f408u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x13f40c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x13f40cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f410: 0x1eea00b  movn        $s4, $t7, $t6
    ctx->pc = 0x13f410u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
label_13f414:
    // 0x13f414: 0x6a10010  bgez        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x13F414u;
    {
        const bool branch_taken_0x13f414 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x13F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F414u;
        // 0x13f418: 0x240f0060  addiu       $t7, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f414) {
            ctx->pc = 0x13F458u;
            goto label_13f458;
        }
    }
    ctx->pc = 0x13F41Cu;
    // 0x13f41c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x13f41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f420: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f420u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f424: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13f424u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13f428: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f428u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f42c: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x13f42cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x13f430: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13f430u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f434: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13f434u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13f438: 0x2484f6c0  addiu       $a0, $a0, -0x940
    ctx->pc = 0x13f438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964928));
    // 0x13f43c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13f43cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f440: 0x24c6f6f8  addiu       $a2, $a2, -0x908
    ctx->pc = 0x13f440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964984));
    // 0x13f444: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13f444u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13f448: 0x24070269  addiu       $a3, $zero, 0x269
    ctx->pc = 0x13f448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 617));
    // 0x13f44c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13f44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f450: 0x80594ae  j           func_1652B8
    ctx->pc = 0x13F450u;
    ctx->pc = 0x13F454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F450u;
    // 0x13f454: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x13F458u;
label_13f458:
    // 0x13f458: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13f458u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f45c: 0x2af7818  mult        $t7, $s5, $t7
    ctx->pc = 0x13f45cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13f460: 0x240c0007  addiu       $t4, $zero, 0x7
    ctx->pc = 0x13f460u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13f464: 0x8dae00a8  lw          $t6, 0xA8($t5)
    ctx->pc = 0x13f464u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 168)));
    // 0x13f468: 0x25ad00ec  addiu       $t5, $t5, 0xEC
    ctx->pc = 0x13f468u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 236));
    // 0x13f46c: 0x1cf9021  addu        $s2, $t6, $t7
    ctx->pc = 0x13f46cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x13f470: 0x8e4e004c  lw          $t6, 0x4C($s2)
    ctx->pc = 0x13f470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_13f474:
    // 0x13f474: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x13f474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x13f478: 0x15ee0005  bne         $t7, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F478u;
    {
        const bool branch_taken_0x13f478 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x13F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F478u;
        // 0x13f47c: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f478) {
            ctx->pc = 0x13F490u;
            goto label_13f490;
        }
    }
    ctx->pc = 0x13F480u;
    // 0x13f480: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x13f480u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x13f484: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x13f484u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    // 0x13f488: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x13f488u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x13f48c: 0xada00010  sw          $zero, 0x10($t5)
    ctx->pc = 0x13f48cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 0));
label_13f490:
    // 0x13f490: 0x581fff8  bgez        $t4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x13F490u;
    {
        const bool branch_taken_0x13f490 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x13F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F490u;
        // 0x13f494: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f490) {
            ctx->pc = 0x13F474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f474;
        }
    }
    ctx->pc = 0x13F498u;
    // 0x13f498: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13f498u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f49c: 0x8daf0054  lw          $t7, 0x54($t5)
    ctx->pc = 0x13f49cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 84)));
    // 0x13f4a0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x13f4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13f4a4: 0x16af002e  bne         $s5, $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x13F4A4u;
    {
        const bool branch_taken_0x13f4a4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        if (branch_taken_0x13f4a4) {
            ctx->pc = 0x13F560u;
            goto label_13f560;
        }
    }
    ctx->pc = 0x13F4ACu;
    // 0x13f4ac: 0x924f005c  lbu         $t7, 0x5C($s2)
    ctx->pc = 0x13f4acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x13f4b0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x13F4B0u;
    {
        const bool branch_taken_0x13f4b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F4B0u;
        // 0x13f4b4: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f4b0) {
            ctx->pc = 0x13F4D8u;
            goto label_13f4d8;
        }
    }
    ctx->pc = 0x13F4B8u;
    // 0x13f4b8: 0xc0604b0  jal         func_1812C0
    ctx->pc = 0x13F4B8u;
    SET_GPR_U32(ctx, 31, 0x13F4C0u);
    ctx->pc = 0x1812C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1812C0u, 0x13F4B8u, 0x13F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F4C0u;
label_13f4c0:
    // 0x13f4c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F4C0u;
    {
        const bool branch_taken_0x13f4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F4C0u;
        // 0x13f4c4: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f4c0) {
            ctx->pc = 0x13F4D4u;
            goto label_13f4d4;
        }
    }
    ctx->pc = 0x13F4C8u;
    // 0x13f4c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13f4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f4cc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13F4CCu;
    SET_GPR_U32(ctx, 31, 0x13F4D4u);
    ctx->pc = 0x13F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F4CCu;
    // 0x13f4d0: 0x2484f708  addiu       $a0, $a0, -0x8F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13F4CCu, 0x13F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F4D4u;
label_13f4d4:
    // 0x13f4d4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13f4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_13f4d8:
    // 0x13f4d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13f4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f4dc: 0xc0805d4  jal         func_201750
    ctx->pc = 0x13F4DCu;
    SET_GPR_U32(ctx, 31, 0x13F4E4u);
    ctx->pc = 0x13F4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F4DCu;
    // 0x13f4e0: 0x24a5a790  addiu       $a1, $a1, -0x5870 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x13F4DCu, 0x13F4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F4E4u;
label_13f4e4:
    // 0x13f4e4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13f4e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13f4e8: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x13f4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
    // 0x13f4ec: 0xae4f0050  sw          $t7, 0x50($s2)
    ctx->pc = 0x13f4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 15));
    // 0x13f4f0: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x13f4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x13f4f4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F4F4u;
    {
        const bool branch_taken_0x13f4f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f4f4) {
            ctx->pc = 0x13F4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13F4F4u;
            // 0x13f4f8: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13F50Cu;
            goto label_13f50c;
        }
    }
    ctx->pc = 0x13F4FCu;
    // 0x13f4fc: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13F4FCu;
    SET_GPR_U32(ctx, 31, 0x13F504u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13F4FCu, 0x13F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F504u;
label_13f504:
    // 0x13f504: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x13f504u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
    // 0x13f508: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x13f508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_13f50c:
    // 0x13f50c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F50Cu;
    {
        const bool branch_taken_0x13f50c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f50c) {
            ctx->pc = 0x13F510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13F50Cu;
            // 0x13f510: 0xa240005c  sb          $zero, 0x5C($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 92), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13F524u;
            goto label_13f524;
        }
    }
    ctx->pc = 0x13F514u;
    // 0x13f514: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13F514u;
    SET_GPR_U32(ctx, 31, 0x13F51Cu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13F514u, 0x13F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F51Cu;
label_13f51c:
    // 0x13f51c: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x13f51cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    // 0x13f520: 0xa240005c  sb          $zero, 0x5C($s2)
    ctx->pc = 0x13f520u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 92), (uint8_t)GPR_U32(ctx, 0));
label_13f524:
    // 0x13f524: 0xae400058  sw          $zero, 0x58($s2)
    ctx->pc = 0x13f524u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 0));
    // 0x13f528: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13f528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f52c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f52cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f530: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13f530u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f534: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f534u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f538: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x13f538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x13f53c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13f53cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f540: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x13f540u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13f544: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13f544u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13f548: 0xadcf0054  sw          $t7, 0x54($t6)
    ctx->pc = 0x13f548u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 84), GPR_U32(ctx, 15));
    // 0x13f54c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13f54cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f550: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13f550u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13f554: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13f554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f558: 0x80829a8  j           func_20A6A0
    ctx->pc = 0x13F558u;
    ctx->pc = 0x13F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F558u;
    // 0x13f55c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    sub_0020A6A0_0x20a6a0(rdram, ctx, runtime); return;
    ctx->pc = 0x13F560u;
label_13f560:
    // 0x13f560: 0x1a800015  blez        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x13F560u;
    {
        const bool branch_taken_0x13f560 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x13F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F560u;
        // 0x13f564: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f560) {
            ctx->pc = 0x13F5B8u;
            goto label_13f5b8;
        }
    }
    ctx->pc = 0x13F568u;
    // 0x13f568: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x13f568u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f56c: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x13f56cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x13f570: 0x2af8018  mult        $s0, $s5, $t7
    ctx->pc = 0x13f570u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x13f574: 0x3c130036  lui         $s3, 0x36
    ctx->pc = 0x13f574u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
label_13f578:
    // 0x13f578: 0x8daf00a8  lw          $t7, 0xA8($t5)
    ctx->pc = 0x13f578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 168)));
    // 0x13f57c: 0x1f08821  addu        $s1, $t7, $s0
    ctx->pc = 0x13f57cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x13f580: 0x922e005c  lbu         $t6, 0x5C($s1)
    ctx->pc = 0x13f580u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x13f584: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x13F584u;
    {
        const bool branch_taken_0x13f584 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F584u;
        // 0x13f588: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f584) {
            ctx->pc = 0x13F5A4u;
            goto label_13f5a4;
        }
    }
    ctx->pc = 0x13F58Cu;
    // 0x13f58c: 0xc0604b0  jal         func_1812C0
    ctx->pc = 0x13F58Cu;
    SET_GPR_U32(ctx, 31, 0x13F594u);
    ctx->pc = 0x1812C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1812C0u, 0x13F58Cu, 0x13F594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F594u;
label_13f594:
    // 0x13f594: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F594u;
    {
        const bool branch_taken_0x13f594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F594u;
        // 0x13f598: 0x2664f708  addiu       $a0, $s3, -0x8F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294965000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f594) {
            ctx->pc = 0x13F5A4u;
            goto label_13f5a4;
        }
    }
    ctx->pc = 0x13F59Cu;
    // 0x13f59c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13F59Cu;
    SET_GPR_U32(ctx, 31, 0x13F5A4u);
    ctx->pc = 0x13F5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F59Cu;
    // 0x13f5a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13F59Cu, 0x13F5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F5A4u;
label_13f5a4:
    // 0x13f5a4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x13f5a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13f5a8: 0x254782a  slt         $t7, $s2, $s4
    ctx->pc = 0x13f5a8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x13f5ac: 0x15e0003a  bnez        $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x13F5ACu;
    {
        const bool branch_taken_0x13f5ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F5ACu;
        // 0x13f5b0: 0xa220005c  sb          $zero, 0x5C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 92), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f5ac) {
            ctx->pc = 0x13F698u;
            goto label_13f698;
        }
    }
    ctx->pc = 0x13F5B4u;
    // 0x13f5b4: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13f5b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
label_13f5b8:
    // 0x13f5b8: 0x24130060  addiu       $s3, $zero, 0x60
    ctx->pc = 0x13f5b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x13f5bc: 0x8daf00a8  lw          $t7, 0xA8($t5)
    ctx->pc = 0x13f5bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 168)));
    // 0x13f5c0: 0x2b38818  mult        $s1, $s5, $s3
    ctx->pc = 0x13f5c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x13f5c4: 0x1f19021  addu        $s2, $t7, $s1
    ctx->pc = 0x13f5c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x13f5c8: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x13f5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x13f5cc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F5CCu;
    {
        const bool branch_taken_0x13f5cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f5cc) {
            ctx->pc = 0x13F5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13F5CCu;
            // 0x13f5d0: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13F5E4u;
            goto label_13f5e4;
        }
    }
    ctx->pc = 0x13F5D4u;
    // 0x13f5d4: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13F5D4u;
    SET_GPR_U32(ctx, 31, 0x13F5DCu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13F5D4u, 0x13F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F5DCu;
label_13f5dc:
    // 0x13f5dc: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x13f5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
    // 0x13f5e0: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x13f5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_13f5e4:
    // 0x13f5e4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F5E4u;
    {
        const bool branch_taken_0x13f5e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F5E4u;
        // 0x13f5e8: 0x8f8f8c08  lw          $t7, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f5e4) {
            ctx->pc = 0x13F5FCu;
            goto label_13f5fc;
        }
    }
    ctx->pc = 0x13F5ECu;
    // 0x13f5ec: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13F5ECu;
    SET_GPR_U32(ctx, 31, 0x13F5F4u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13F5ECu, 0x13F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F5F4u;
label_13f5f4:
    // 0x13f5f4: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x13f5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    // 0x13f5f8: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
label_13f5fc:
    // 0x13f5fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13f5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f600: 0x8de60054  lw          $a2, 0x54($t7)
    ctx->pc = 0x13f600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x13f604: 0x8de400a8  lw          $a0, 0xA8($t7)
    ctx->pc = 0x13f604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
    // 0x13f608: 0xd53023  subu        $a2, $a2, $s5
    ctx->pc = 0x13f608u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x13f60c: 0xd33018  mult        $a2, $a2, $s3
    ctx->pc = 0x13f60cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x13f610: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x13f610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x13f614: 0x24850060  addiu       $a1, $a0, 0x60
    ctx->pc = 0x13f614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x13f618: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x13F618u;
    SET_GPR_U32(ctx, 31, 0x13F620u);
    ctx->pc = 0x13F61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F618u;
    // 0x13f61c: 0x24c6ffa0  addiu       $a2, $a2, -0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x13F618u, 0x13F620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F620u;
label_13f620:
    // 0x13f620: 0x8f8b8c08  lw          $t3, -0x73F8($gp)
    ctx->pc = 0x13f620u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f624: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x13f624u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_13f628:
    // 0x13f628: 0x1eb6821  addu        $t5, $t7, $t3
    ctx->pc = 0x13f628u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x13f62c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13f62cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13f630: 0x8daf00ac  lw          $t7, 0xAC($t5)
    ctx->pc = 0x13f630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 172)));
    // 0x13f634: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x13f634u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13f638: 0x2af782a  slt         $t7, $s5, $t7
    ctx->pc = 0x13f638u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13f63c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F63Cu;
    {
        const bool branch_taken_0x13f63c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F63Cu;
        // 0x13f640: 0x2a0c0008  slti        $t4, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f63c) {
            ctx->pc = 0x13F64Cu;
            goto label_13f64c;
        }
    }
    ctx->pc = 0x13F644u;
    // 0x13f644: 0xadae00ac  sw          $t6, 0xAC($t5)
    ctx->pc = 0x13f644u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 172), GPR_U32(ctx, 14));
    // 0x13f648: 0x8f8b8c08  lw          $t3, -0x73F8($gp)
    ctx->pc = 0x13f648u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
label_13f64c:
    // 0x13f64c: 0x1580fff6  bnez        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x13F64Cu;
    {
        const bool branch_taken_0x13f64c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F64Cu;
        // 0x13f650: 0x107880  sll         $t7, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f64c) {
            ctx->pc = 0x13F628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f628;
        }
    }
    ctx->pc = 0x13F654u;
    // 0x13f654: 0x8d6e0054  lw          $t6, 0x54($t3)
    ctx->pc = 0x13f654u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 84)));
    // 0x13f658: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x13f658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x13f65c: 0x8d6d00a8  lw          $t5, 0xA8($t3)
    ctx->pc = 0x13f65cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 168)));
    // 0x13f660: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13f660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x13f664: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x13f664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x13f668: 0x24a5a790  addiu       $a1, $a1, -0x5870
    ctx->pc = 0x13f668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944656));
    // 0x13f66c: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x13f66cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x13f670: 0x25b2ffa0  addiu       $s2, $t5, -0x60
    ctx->pc = 0x13f670u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967200));
    // 0x13f674: 0xc0805d4  jal         func_201750
    ctx->pc = 0x13F674u;
    SET_GPR_U32(ctx, 31, 0x13F67Cu);
    ctx->pc = 0x13F678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F674u;
    // 0x13f678: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x13F674u, 0x13F67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F67Cu;
label_13f67c:
    // 0x13f67c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13f67cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13f680: 0xa240005c  sb          $zero, 0x5C($s2)
    ctx->pc = 0x13f680u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x13f684: 0xae4f0050  sw          $t7, 0x50($s2)
    ctx->pc = 0x13f684u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 15));
    // 0x13f688: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x13f688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
    // 0x13f68c: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x13f68cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
    // 0x13f690: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x13F690u;
    {
        const bool branch_taken_0x13f690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F690u;
        // 0x13f694: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f690) {
            ctx->pc = 0x13F524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f524;
        }
    }
    ctx->pc = 0x13F698u;
label_13f698:
    // 0x13f698: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x13F698u;
    {
        const bool branch_taken_0x13f698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F698u;
        // 0x13f69c: 0x8f8d8c08  lw          $t5, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f698) {
            ctx->pc = 0x13F578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f578;
        }
    }
    ctx->pc = 0x13F6A0u;
label_13f6a0:
    // 0x13f6a0: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x13f6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x13f6a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f6a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f6a8: 0xae4f0058  sw          $t7, 0x58($s2)
    ctx->pc = 0x13f6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 15));
    // 0x13f6ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f6acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f6b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13f6b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f6b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13f6b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13f6b8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13f6b8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f6bc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13f6bcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13f6c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13f6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x13F6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F6C4u;
        // 0x13f6c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F6CCu;
    // 0x13f6cc: 0x0  nop
    ctx->pc = 0x13f6ccu;
    // NOP
label_13f6d0:
    // 0x13f6d0: 0x924f005c  lbu         $t7, 0x5C($s2)
    ctx->pc = 0x13f6d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x13f6d4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x13f6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x13f6d8: 0x600ff4e  bltz        $s0, . + 4 + (-0xB2 << 2)
    ctx->pc = 0x13F6D8u;
    {
        const bool branch_taken_0x13f6d8 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x13F6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F6D8u;
        // 0x13f6dc: 0x1cfa00b  movn        $s4, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f6d8) {
            ctx->pc = 0x13F414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f414;
        }
    }
    ctx->pc = 0x13F6E0u;
    // 0x13f6e0: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    ctx->pc = 0x13F6E0u;
    {
        const bool branch_taken_0x13f6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F6E0u;
        // 0x13f6e4: 0x8f8d8c08  lw          $t5, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f6e0) {
            ctx->pc = 0x13F3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f3d8;
        }
    }
    ctx->pc = 0x13F6E8u;
}
