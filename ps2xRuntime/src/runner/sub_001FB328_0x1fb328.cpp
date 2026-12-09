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

// Function: sub_001FB328
// Address: 0x1fb328 - 0x1fb4a8
void sub_001FB328_0x1fb328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB328_0x1fb328");
#endif

    switch (ctx->pc) {
        case 0x1fb37cu: goto label_1fb37c;
        case 0x1fb39cu: goto label_1fb39c;
        case 0x1fb3b0u: goto label_1fb3b0;
        case 0x1fb3e4u: goto label_1fb3e4;
        case 0x1fb3f8u: goto label_1fb3f8;
        case 0x1fb400u: goto label_1fb400;
        case 0x1fb41cu: goto label_1fb41c;
        case 0x1fb488u: goto label_1fb488;
        case 0x1fb490u: goto label_1fb490;
        case 0x1fb4a0u: goto label_1fb4a0;
        default: break;
    }

    ctx->pc = 0x1fb328u;

    // 0x1fb328: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fb328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fb32c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fb32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fb330: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fb330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1fb334: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1fb334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1fb338: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fb338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb33c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1fb33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1fb340: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1fb340u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb344: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1fb344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1fb348: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fb348u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb34c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1fb34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1fb350: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1fb350u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb354: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fb354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fb358: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1fb358u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb35c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1fb35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1fb360: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1fb360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1fb364: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1fb364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1fb368: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1fb368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1fb36c: 0x11e00039  beqz        $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x1FB36Cu;
    {
        const bool branch_taken_0x1fb36c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB36Cu;
        // 0x1fb370: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb36c) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB374u;
    // 0x1fb374: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x1fb374u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fb378: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1fb378u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fb37c:
    // 0x1fb37c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1fb37cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1fb380: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x1FB380u;
    {
        const bool branch_taken_0x1fb380 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB380u;
        // 0x1fb384: 0x20f7823  subu        $t7, $s0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb380) {
            ctx->pc = 0x1FB440u;
            goto label_1fb440;
        }
    }
    ctx->pc = 0x1FB388u;
    // 0x1fb388: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1fb388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1fb38c: 0x11f40044  beq         $t7, $s4, . + 4 + (0x44 << 2)
    ctx->pc = 0x1FB38Cu;
    {
        const bool branch_taken_0x1fb38c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 20));
        ctx->pc = 0x1FB390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB38Cu;
        // 0x1fb390: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb38c) {
            ctx->pc = 0x1FB4A0u;
            goto label_1fb4a0;
        }
    }
    ctx->pc = 0x1FB394u;
    // 0x1fb394: 0xc07eb84  jal         func_1FAE10
    ctx->pc = 0x1FB394u;
    SET_GPR_U32(ctx, 31, 0x1FB39Cu);
    ctx->pc = 0x1FB398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB394u;
    // 0x1fb398: 0x1e0a02d  daddu       $s4, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAE10u, 0x1FB394u, 0x1FB39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB39Cu;
label_1fb39c:
    // 0x1fb39c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1fb39cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fb3a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1fb3a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb3a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1fb3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb3a8: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FB3A8u;
    SET_GPR_U32(ctx, 31, 0x1FB3B0u);
    ctx->pc = 0x1FB3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB3A8u;
    // 0x1fb3ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FB3A8u, 0x1FB3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3B0u;
label_1fb3b0:
    // 0x1fb3b0: 0xde4e0010  ld          $t6, 0x10($s2)
    ctx->pc = 0x1fb3b0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1fb3b4: 0xe78fa  dsrl        $t7, $t6, 3
    ctx->pc = 0x1fb3b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> 3);
    // 0x1fb3b8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1fb3b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1fb3bc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fb3bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb3c0: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fb3c0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fb3c4: 0x15f70032  bne         $t7, $s7, . + 4 + (0x32 << 2)
    ctx->pc = 0x1FB3C4u;
    {
        const bool branch_taken_0x1fb3c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 23));
        ctx->pc = 0x1FB3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3C4u;
        // 0x1fb3c8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3c4) {
            ctx->pc = 0x1FB490u;
            goto label_1fb490;
        }
    }
    ctx->pc = 0x1FB3CCu;
    // 0x1fb3cc: 0x326f00ff  andi        $t7, $s3, 0xFF
    ctx->pc = 0x1fb3ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1fb3d0: 0x240df807  addiu       $t5, $zero, -0x7F9
    ctx->pc = 0x1fb3d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965255));
    // 0x1fb3d4: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x1fb3d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x1fb3d8: 0xf78f8  dsll        $t7, $t7, 3
    ctx->pc = 0x1fb3d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 3);
    // 0x1fb3dc: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1fb3dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1fb3e0: 0xfe4e0010  sd          $t6, 0x10($s2)
    ctx->pc = 0x1fb3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 14));
label_1fb3e4:
    // 0x1fb3e4: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x1fb3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1fb3e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1fb3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb3ec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1fb3ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb3f0: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FB3F0u;
    SET_GPR_U32(ctx, 31, 0x1FB3F8u);
    ctx->pc = 0x1FB3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB3F0u;
    // 0x1fb3f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FB3F0u, 0x1FB3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3F8u;
label_1fb3f8:
    // 0x1fb3f8: 0xc07ea12  jal         func_1FA848
    ctx->pc = 0x1FB3F8u;
    SET_GPR_U32(ctx, 31, 0x1FB400u);
    ctx->pc = 0x1FB3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB3F8u;
    // 0x1fb3fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA848u, 0x1FB3F8u, 0x1FB400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB400u;
label_1fb400:
    // 0x1fb400: 0x2c4f0004  sltiu       $t7, $v0, 0x4
    ctx->pc = 0x1fb400u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1fb404: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x1FB404u;
    {
        const bool branch_taken_0x1fb404 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB404u;
        // 0x1fb408: 0x278c0  sll         $t7, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb404) {
            ctx->pc = 0x1FB488u;
            goto label_1fb488;
        }
    }
    ctx->pc = 0x1FB40Cu;
    // 0x1fb40c: 0x1fe7814  dsllv       $t7, $fp, $t7
    ctx->pc = 0x1fb40cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 30) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x1fb410: 0x65efffff  daddiu      $t7, $t7, -0x1
    ctx->pc = 0x1fb410u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)4294967295);
    // 0x1fb414: 0xf103c  dsll32      $v0, $t7, 0
    ctx->pc = 0x1fb414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb418: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1fb418u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_1fb41c:
    // 0x1fb41c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1fb41cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb420: 0x1c27824  and         $t7, $t6, $v0
    ctx->pc = 0x1fb420u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 2));
    // 0x1fb424: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB424u;
    {
        const bool branch_taken_0x1fb424 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb424) {
            ctx->pc = 0x1FB428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB424u;
            // 0x1fb428: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB444u;
            goto label_1fb444;
        }
    }
    ctx->pc = 0x1FB42Cu;
    // 0x1fb42c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1fb42cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fb430: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1fb430u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1fb434: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FB434u;
    {
        const bool branch_taken_0x1fb434 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB434u;
        // 0x1fb438: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb434) {
            ctx->pc = 0x1FB440u;
            goto label_1fb440;
        }
    }
    ctx->pc = 0x1FB43Cu;
    // 0x1fb43c: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x1fb43cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
label_1fb440:
    // 0x1fb440: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fb440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fb444:
    // 0x1fb444: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1fb444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1fb448: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1fb448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1fb44c: 0x15c0ffcb  bnez        $t6, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1FB44Cu;
    {
        const bool branch_taken_0x1fb44c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB44Cu;
        // 0x1fb450: 0x25f00004  addiu       $s0, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb44c) {
            ctx->pc = 0x1FB37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb37c;
        }
    }
    ctx->pc = 0x1FB454u;
label_1fb454:
    // 0x1fb454: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1fb454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb458: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fb458u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb45c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fb45cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fb460: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fb460u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fb464: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fb464u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fb468: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1fb468u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fb46c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1fb46cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fb470: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1fb470u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fb474: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1fb474u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1fb478: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1fb478u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fb47c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1fb47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1fb480: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB480u;
        // 0x1fb484: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB488u;
label_1fb488:
    // 0x1fb488: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1FB488u;
    {
        const bool branch_taken_0x1fb488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB488u;
        // 0x1fb48c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb488) {
            ctx->pc = 0x1FB41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb41c;
        }
    }
    ctx->pc = 0x1FB490u;
label_1fb490:
    // 0x1fb490: 0x11f3ffd4  beq         $t7, $s3, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1FB490u;
    {
        const bool branch_taken_0x1fb490 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        ctx->pc = 0x1FB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB490u;
        // 0x1fb494: 0x35cf0004  ori         $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb490) {
            ctx->pc = 0x1FB3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb3e4;
        }
    }
    ctx->pc = 0x1FB498u;
    // 0x1fb498: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1FB498u;
    {
        const bool branch_taken_0x1fb498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB498u;
        // 0x1fb49c: 0xfe4f0010  sd          $t7, 0x10($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb498) {
            ctx->pc = 0x1FB3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb3e4;
        }
    }
    ctx->pc = 0x1FB4A0u;
label_1fb4a0:
    // 0x1fb4a0: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x1FB4A0u;
    {
        const bool branch_taken_0x1fb4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB4A0u;
        // 0x1fb4a4: 0x327100ff  andi        $s1, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb4a0) {
            ctx->pc = 0x1FB3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb3e4;
        }
    }
    ctx->pc = 0x1FB4A8u;
}
