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

// Function: sub_00206660
// Address: 0x206660 - 0x206808
void sub_00206660_0x206660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206660_0x206660");
#endif

    switch (ctx->pc) {
        case 0x2066ecu: goto label_2066ec;
        case 0x206718u: goto label_206718;
        case 0x206760u: goto label_206760;
        case 0x206784u: goto label_206784;
        case 0x2067a8u: goto label_2067a8;
        case 0x2067c4u: goto label_2067c4;
        case 0x206800u: goto label_206800;
        default: break;
    }

    ctx->pc = 0x206660u;

    // 0x206660: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x206660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x206664: 0x240f0066  addiu       $t7, $zero, 0x66
    ctx->pc = 0x206664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x206668: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x206668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x20666c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x20666cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x206670: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x206670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x206674: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x206674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206678: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x206678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x20667c: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x20667cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206680: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x206680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x206684: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x206684u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x206688: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x206688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x20668c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x20668cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206690: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x206690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x206694: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x206694u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206698: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x206698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x20669c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x20669cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2066a0: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x2066a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x2066a4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2066a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2066a8: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x2066a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x2066ac: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2066acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2066b0: 0x114f0008  beq         $t2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x2066B0u;
    {
        const bool branch_taken_0x2066b0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 15));
        ctx->pc = 0x2066B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2066B0u;
        // 0x2066b4: 0x160f02d  daddu       $fp, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2066b0) {
            ctx->pc = 0x2066D4u;
            goto label_2066d4;
        }
    }
    ctx->pc = 0x2066B8u;
    // 0x2066b8: 0x240f0065  addiu       $t7, $zero, 0x65
    ctx->pc = 0x2066b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x2066bc: 0x114f0003  beq         $t2, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2066BCu;
    {
        const bool branch_taken_0x2066bc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 15));
        ctx->pc = 0x2066C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2066BCu;
        // 0x2066c0: 0x240f0045  addiu       $t7, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2066bc) {
            ctx->pc = 0x2066CCu;
            goto label_2066cc;
        }
    }
    ctx->pc = 0x2066C4u;
    // 0x2066c4: 0x154f0003  bne         $t2, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2066C4u;
    {
        const bool branch_taken_0x2066c4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 15));
        ctx->pc = 0x2066C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2066C4u;
        // 0x2066c8: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2066c4) {
            ctx->pc = 0x2066D4u;
            goto label_2066d4;
        }
    }
    ctx->pc = 0x2066CCu;
label_2066cc:
    // 0x2066cc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2066ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2066d0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2066d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2066d4:
    // 0x2066d4: 0x13783f  dsra32      $t7, $s3, 0
    ctx->pc = 0x2066d4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x2066d8: 0x5e30007  bgezl       $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x2066D8u;
    {
        const bool branch_taken_0x2066d8 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x2066d8) {
            ctx->pc = 0x2066DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2066D8u;
            // 0x2066dc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2066F8u;
            goto label_2066f8;
        }
    }
    ctx->pc = 0x2066E0u;
    // 0x2066e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2066e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2066e4: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x2066E4u;
    SET_GPR_U32(ctx, 31, 0x2066ECu);
    ctx->pc = 0x2066E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2066E4u;
    // 0x2066e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x2066E4u, 0x2066ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2066ECu;
label_2066ec:
    // 0x2066ec: 0x240f002d  addiu       $t7, $zero, 0x2D
    ctx->pc = 0x2066ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2066f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2066f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2066f4: 0xa20f0000  sb          $t7, 0x0($s0)
    ctx->pc = 0x2066f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 15));
label_2066f8:
    // 0x2066f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2066f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2066fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2066fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206700: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x206700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206704: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x206704u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206708: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x206708u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20670c: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x20670cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206710: 0xc081eec  jal         func_207BB0
    ctx->pc = 0x206710u;
    SET_GPR_U32(ctx, 31, 0x206718u);
    ctx->pc = 0x206714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206710u;
    // 0x206714: 0x27aa0004  addiu       $t2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207BB0u, 0x206710u, 0x206718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206718u;
label_206718:
    // 0x206718: 0x240f0067  addiu       $t7, $zero, 0x67
    ctx->pc = 0x206718u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x20671c: 0x122f0004  beq         $s1, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x20671Cu;
    {
        const bool branch_taken_0x20671c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x206720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20671Cu;
        // 0x206720: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20671c) {
            ctx->pc = 0x206730u;
            goto label_206730;
        }
    }
    ctx->pc = 0x206724u;
    // 0x206724: 0x240f0047  addiu       $t7, $zero, 0x47
    ctx->pc = 0x206724u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x206728: 0x162f0004  bne         $s1, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x206728u;
    {
        const bool branch_taken_0x206728 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x20672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206728u;
        // 0x20672c: 0x240f0066  addiu       $t7, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206728) {
            ctx->pc = 0x20673Cu;
            goto label_20673c;
        }
    }
    ctx->pc = 0x206730u;
label_206730:
    // 0x206730: 0x32ef0001  andi        $t7, $s7, 0x1
    ctx->pc = 0x206730u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x206734: 0x11e00032  beqz        $t7, . + 4 + (0x32 << 2)
    ctx->pc = 0x206734u;
    {
        const bool branch_taken_0x206734 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206734u;
        // 0x206738: 0x240f0066  addiu       $t7, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206734) {
            ctx->pc = 0x206800u;
            goto label_206800;
        }
    }
    ctx->pc = 0x20673Cu;
label_20673c:
    // 0x20673c: 0x162f000e  bne         $s1, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x20673Cu;
    {
        const bool branch_taken_0x20673c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x206740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20673Cu;
        // 0x206740: 0x2548021  addu        $s0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20673c) {
            ctx->pc = 0x206778u;
            goto label_206778;
        }
    }
    ctx->pc = 0x206744u;
    // 0x206744: 0x824e0000  lb          $t6, 0x0($s2)
    ctx->pc = 0x206744u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x206748: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x206748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x20674c: 0x55cf0009  bnel        $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x20674Cu;
    {
        const bool branch_taken_0x20674c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x20674c) {
            ctx->pc = 0x206750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20674Cu;
            // 0x206750: 0x8eaf0000  lw          $t7, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206774u;
            goto label_206774;
        }
    }
    ctx->pc = 0x206754u;
    // 0x206754: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x206754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206758: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x206758u;
    SET_GPR_U32(ctx, 31, 0x206760u);
    ctx->pc = 0x20675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206758u;
    // 0x20675c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x206758u, 0x206760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206760u;
label_206760:
    // 0x206760: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x206760u;
    {
        const bool branch_taken_0x206760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206760u;
        // 0x206764: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206760) {
            ctx->pc = 0x206770u;
            goto label_206770;
        }
    }
    ctx->pc = 0x206768u;
    // 0x206768: 0x1f47823  subu        $t7, $t7, $s4
    ctx->pc = 0x206768u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x20676c: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x20676cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
label_206770:
    // 0x206770: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x206770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_206774:
    // 0x206774: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x206774u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_206778:
    // 0x206778: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x206778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20677c: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x20677Cu;
    SET_GPR_U32(ctx, 31, 0x206784u);
    ctx->pc = 0x206780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20677Cu;
    // 0x206780: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x20677Cu, 0x206784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206784u;
label_206784:
    // 0x206784: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x206784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x206788: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x206788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x20678c: 0x202780a  movz        $t7, $s0, $v0
    ctx->pc = 0x20678cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 16));
    // 0x206790: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x206790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x206794: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x206794u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x206798: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x206798u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x20679c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x20679Cu;
    {
        const bool branch_taken_0x20679c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2067A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20679Cu;
        // 0x2067a0: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20679c) {
            ctx->pc = 0x2067C4u;
            goto label_2067c4;
        }
    }
    ctx->pc = 0x2067A4u;
    // 0x2067a4: 0x240c0030  addiu       $t4, $zero, 0x30
    ctx->pc = 0x2067a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2067a8:
    // 0x2067a8: 0xa1ac0000  sb          $t4, 0x0($t5)
    ctx->pc = 0x2067a8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x2067ac: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x2067acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2067b0: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x2067b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2067b4: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x2067b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x2067b8: 0x0  nop
    ctx->pc = 0x2067b8u;
    // NOP
    // 0x2067bc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2067BCu;
    {
        const bool branch_taken_0x2067bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2067C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2067BCu;
        // 0x2067c0: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2067bc) {
            ctx->pc = 0x2067A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2067a8;
        }
    }
    ctx->pc = 0x2067C4u;
label_2067c4:
    // 0x2067c4: 0x1d27823  subu        $t7, $t6, $s2
    ctx->pc = 0x2067c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x2067c8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2067c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2067cc: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x2067ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x2067d0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2067d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2067d4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2067d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2067d8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2067d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2067dc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2067dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2067e0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x2067e0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2067e4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x2067e4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2067e8: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x2067e8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2067ec: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x2067ecu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2067f0: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x2067f0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2067f4: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x2067f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2067f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2067F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2067FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2067F8u;
        // 0x2067fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2067F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206800u;
label_206800:
    // 0x206800: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x206800u;
    {
        const bool branch_taken_0x206800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206800u;
        // 0x206804: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206800) {
            ctx->pc = 0x2067C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2067c4;
        }
    }
    ctx->pc = 0x206808u;
}
