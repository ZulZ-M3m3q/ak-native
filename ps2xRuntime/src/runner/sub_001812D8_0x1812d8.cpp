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

// Function: sub_001812D8
// Address: 0x1812d8 - 0x181ac8
void sub_001812D8_0x1812d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001812D8_0x1812d8");
#endif

    switch (ctx->pc) {
        case 0x1812f0u: goto label_1812f0;
        case 0x181320u: goto label_181320;
        case 0x181378u: goto label_181378;
        case 0x1813d0u: goto label_1813d0;
        case 0x181448u: goto label_181448;
        case 0x181484u: goto label_181484;
        case 0x1814f8u: goto label_1814f8;
        case 0x18153cu: goto label_18153c;
        case 0x1815b0u: goto label_1815b0;
        case 0x1815ecu: goto label_1815ec;
        case 0x181660u: goto label_181660;
        case 0x1816a0u: goto label_1816a0;
        case 0x181718u: goto label_181718;
        case 0x181758u: goto label_181758;
        case 0x1817b4u: goto label_1817b4;
        case 0x1817b8u: goto label_1817b8;
        case 0x1817ccu: goto label_1817cc;
        case 0x1817f8u: goto label_1817f8;
        case 0x181858u: goto label_181858;
        case 0x18187cu: goto label_18187c;
        case 0x1818b0u: goto label_1818b0;
        case 0x1818d4u: goto label_1818d4;
        case 0x1818f8u: goto label_1818f8;
        case 0x181920u: goto label_181920;
        case 0x181958u: goto label_181958;
        case 0x181970u: goto label_181970;
        case 0x181a30u: goto label_181a30;
        case 0x181a5cu: goto label_181a5c;
        case 0x181a90u: goto label_181a90;
        case 0x181ab8u: goto label_181ab8;
        default: break;
    }

    ctx->pc = 0x1812d8u;

    // 0x1812d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1812d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1812dc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1812dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1812e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1812e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1812e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1812e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1812e8: 0x806153e  j           func_1854F8
    ctx->pc = 0x1812E8u;
    ctx->pc = 0x1812ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1812E8u;
    // 0x1812ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1854F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1854F8u, 0x1812E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1812F0u;
label_1812f0:
    // 0x1812f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1812f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1812f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1812f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1812f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1812f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1812fc: 0x806150a  j           func_185428
    ctx->pc = 0x1812FCu;
    ctx->pc = 0x181300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1812FCu;
    // 0x181300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185428u;
    sub_00185428_0x185428(rdram, ctx, runtime); return;
    ctx->pc = 0x181304u;
    // 0x181304: 0x0  nop
    ctx->pc = 0x181304u;
    // NOP
    // 0x181308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18130c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18130cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x181310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181318: 0x806155e  j           func_185578
    ctx->pc = 0x181318u;
    ctx->pc = 0x18131Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181318u;
    // 0x18131c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185578u, 0x181318u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181320u;
label_181320:
    // 0x181320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181324: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x181324u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x181328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18132c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x18132cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x181330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181334: 0x8061206  j           func_184818
    ctx->pc = 0x181334u;
    ctx->pc = 0x181338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181334u;
    // 0x181338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184818u, 0x181334u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18133Cu;
    // 0x18133c: 0x0  nop
    ctx->pc = 0x18133cu;
    // NOP
    // 0x181340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181344: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x181344u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x181348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18134c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x18134cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x181350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181354: 0x8061238  j           func_1848E0
    ctx->pc = 0x181354u;
    ctx->pc = 0x181358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181354u;
    // 0x181358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1848E0u;
    sub_001848E0_0x1848e0(rdram, ctx, runtime); return;
    ctx->pc = 0x18135Cu;
    // 0x18135c: 0x0  nop
    ctx->pc = 0x18135cu;
    // NOP
    // 0x181360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18136c: 0x8061252  j           func_184948
    ctx->pc = 0x18136Cu;
    ctx->pc = 0x181370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18136Cu;
    // 0x181370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184948u, 0x18136Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181374u;
    // 0x181374: 0x0  nop
    ctx->pc = 0x181374u;
    // NOP
label_181378:
    // 0x181378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x181378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18137c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18137cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x181380: 0xe7b40028  swc1        $f20, 0x28($sp)
    ctx->pc = 0x181380u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x181384: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x181384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x181388: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x181388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18138c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18138cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x181390: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x181390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x181394: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181398: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x181398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18139c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18139cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1813a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1813a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1813a4: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1813A4u;
    {
        const bool branch_taken_0x1813a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1813A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1813A4u;
        // 0x1813a8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1813a4) {
            ctx->pc = 0x181428u;
            goto label_181428;
        }
    }
    ctx->pc = 0x1813ACu;
    // 0x1813ac: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1813acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1813b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1813b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1813b4: 0xf8900  sll         $s1, $t7, 4
    ctx->pc = 0x1813b4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1813b8: 0x29ef0030  slti        $t7, $t7, 0x30
    ctx->pc = 0x1813b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1813bc: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x1813BCu;
    {
        const bool branch_taken_0x1813bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1813C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1813BCu;
        // 0x1813c0: 0x34420014  ori         $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1813bc) {
            ctx->pc = 0x181428u;
            goto label_181428;
        }
    }
    ctx->pc = 0x1813C4u;
    // 0x1813c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1813c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1813c8: 0xc060472  jal         func_1811C8
    ctx->pc = 0x1813C8u;
    SET_GPR_U32(ctx, 31, 0x1813D0u);
    ctx->pc = 0x1813CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1813C8u;
    // 0x1813cc: 0x3c10003f  lui         $s0, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1811C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1811C8u, 0x1813C8u, 0x1813D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1813D0u;
label_1813d0:
    // 0x1813d0: 0x26101b58  addiu       $s0, $s0, 0x1B58
    ctx->pc = 0x1813d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7000));
    // 0x1813d4: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1813d4u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1813d8: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x1813d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1813dc: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1813dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1813e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1813e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1813e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1813e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1813e8: 0x0  nop
    ctx->pc = 0x1813e8u;
    // NOP
    // 0x1813ec: 0x0  nop
    ctx->pc = 0x1813ecu;
    // NOP
    // 0x1813f0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1813f0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1813f4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1813f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1813f8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1813f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1813fc: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1813fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x181400: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x181400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x181404: 0xadf30004  sw          $s3, 0x4($t7)
    ctx->pc = 0x181404u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 19));
    // 0x181408: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x181408u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x18140c: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x18140cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x181410: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x181410u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x181414: 0xadd2000c  sw          $s2, 0xC($t6)
    ctx->pc = 0x181414u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 18));
    // 0x181418: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x181418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x18141c: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x18141cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x181420: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x181420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x181424: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x181424u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
label_181428:
    // 0x181428: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181428u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18142c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18142cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181430: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x181430u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181434: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x181434u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x181438: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x181438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18143c: 0xc7b40028  lwc1        $f20, 0x28($sp)
    ctx->pc = 0x18143cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x181440: 0x3e00008  jr          $ra
    ctx->pc = 0x181440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181440u;
        // 0x181444: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181448u;
label_181448:
    // 0x181448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18144c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18144cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x181450: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x181450u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x181454: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x181454u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x181458: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18145c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18145cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x181460: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181464: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x181464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181468: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18146c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18146cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181470: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x181470u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181474: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x181474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181478: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x181478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18147c: 0xc0603fe  jal         func_180FF8
    ctx->pc = 0x18147Cu;
    SET_GPR_U32(ctx, 31, 0x181484u);
    ctx->pc = 0x181480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18147Cu;
    // 0x181480: 0x44806000  mtc1        $zero, $f12 (Delay Slot)
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x180FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180FF8u, 0x18147Cu, 0x181484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181484u;
label_181484:
    // 0x181484: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x181484u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181488: 0x3c0d003f  lui         $t5, 0x3F
    ctx->pc = 0x181488u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)63 << 16));
    // 0x18148c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x18148cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181490: 0x25ad1b58  addiu       $t5, $t5, 0x1B58
    ctx->pc = 0x181490u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7000));
    // 0x181494: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x181494u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x181498: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18149c: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x18149cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1814a0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1814a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1814a4: 0x0  nop
    ctx->pc = 0x1814a4u;
    // NOP
    // 0x1814a8: 0x0  nop
    ctx->pc = 0x1814a8u;
    // NOP
    // 0x1814ac: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1814acu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1814b0: 0xe5d40000  swc1        $f20, 0x0($t6)
    ctx->pc = 0x1814b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x1814b4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1814b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1814b8: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x1814b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1814bc: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1814bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1814c0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1814c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1814c4: 0xadf10004  sw          $s1, 0x4($t7)
    ctx->pc = 0x1814c4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 17));
    // 0x1814c8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1814c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1814cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1814ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1814d0: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x1814d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1814d4: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1814d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1814d8: 0xadd0000c  sw          $s0, 0xC($t6)
    ctx->pc = 0x1814d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 16));
    // 0x1814dc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1814dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1814e0: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1814e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1814e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1814e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1814e8: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1814e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1814ec: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x1814ecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x1814f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1814F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1814F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1814F0u;
        // 0x1814f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1814F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1814F8u;
label_1814f8:
    // 0x1814f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1814f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1814fc: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x1814fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x181500: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x181500u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x181504: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x181504u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x181508: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18150c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18150cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x181510: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x181510u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x181514: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181518: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x181518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18151c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18151cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181520: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x181520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181524: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x181524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x181528: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x181528u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x18152c: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x18152cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x181530: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x181530u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x181534: 0xc0603fe  jal         func_180FF8
    ctx->pc = 0x181534u;
    SET_GPR_U32(ctx, 31, 0x18153Cu);
    ctx->pc = 0x181538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181534u;
    // 0x181538: 0x120402d  daddu       $t0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180FF8u, 0x181534u, 0x18153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18153Cu;
label_18153c:
    // 0x18153c: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x18153cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181540: 0x3c0d003f  lui         $t5, 0x3F
    ctx->pc = 0x181540u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)63 << 16));
    // 0x181544: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x181544u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181548: 0x25ad1b58  addiu       $t5, $t5, 0x1B58
    ctx->pc = 0x181548u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7000));
    // 0x18154c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18154cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x181550: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181554: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x181554u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x181558: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x181558u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x18155c: 0x0  nop
    ctx->pc = 0x18155cu;
    // NOP
    // 0x181560: 0x0  nop
    ctx->pc = 0x181560u;
    // NOP
    // 0x181564: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x181564u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x181568: 0xe5d40000  swc1        $f20, 0x0($t6)
    ctx->pc = 0x181568u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x18156c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x18156cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181570: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x181570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x181574: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x181574u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x181578: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x181578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x18157c: 0xadf10004  sw          $s1, 0x4($t7)
    ctx->pc = 0x18157cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 17));
    // 0x181580: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x181580u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181584: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181584u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181588: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x181588u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x18158c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x18158cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x181590: 0xadd0000c  sw          $s0, 0xC($t6)
    ctx->pc = 0x181590u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 16));
    // 0x181594: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x181594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181598: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x181598u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x18159c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18159cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1815a0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1815a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1815a4: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x1815a4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x1815a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1815A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1815ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1815A8u;
        // 0x1815ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1815A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1815B0u;
label_1815b0:
    // 0x1815b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1815b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1815b4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1815b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1815b8: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x1815b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1815bc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1815bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1815c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1815c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1815c4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1815c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1815c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1815c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1815cc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1815ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1815d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1815d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1815d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1815d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1815d8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1815d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1815dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1815dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1815e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1815e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1815e4: 0xc060412  jal         func_181048
    ctx->pc = 0x1815E4u;
    SET_GPR_U32(ctx, 31, 0x1815ECu);
    ctx->pc = 0x1815E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1815E4u;
    // 0x1815e8: 0x44806000  mtc1        $zero, $f12 (Delay Slot)
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x181048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181048u, 0x1815E4u, 0x1815ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1815ECu;
label_1815ec:
    // 0x1815ec: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1815ecu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1815f0: 0x3c0d003f  lui         $t5, 0x3F
    ctx->pc = 0x1815f0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)63 << 16));
    // 0x1815f4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1815f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1815f8: 0x25ad1b58  addiu       $t5, $t5, 0x1B58
    ctx->pc = 0x1815f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7000));
    // 0x1815fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1815fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x181600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181604: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x181604u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x181608: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x181608u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x18160c: 0x0  nop
    ctx->pc = 0x18160cu;
    // NOP
    // 0x181610: 0x0  nop
    ctx->pc = 0x181610u;
    // NOP
    // 0x181614: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x181614u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x181618: 0xe5d40000  swc1        $f20, 0x0($t6)
    ctx->pc = 0x181618u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x18161c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x18161cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181620: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x181620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x181624: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x181624u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x181628: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x181628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x18162c: 0xadf10004  sw          $s1, 0x4($t7)
    ctx->pc = 0x18162cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 17));
    // 0x181630: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x181630u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181634: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181634u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181638: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x181638u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x18163c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x18163cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x181640: 0xadd0000c  sw          $s0, 0xC($t6)
    ctx->pc = 0x181640u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 16));
    // 0x181644: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x181644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181648: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x181648u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x18164c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18164cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181650: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x181650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x181654: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x181654u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x181658: 0x3e00008  jr          $ra
    ctx->pc = 0x181658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181658u;
        // 0x18165c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181660u;
label_181660:
    // 0x181660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181664: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x181664u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x181668: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x181668u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x18166c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x18166cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x181670: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181674: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x181674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x181678: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x181678u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18167c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18167cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181680: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x181680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181684: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181688: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x181688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18168c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18168cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x181690: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x181690u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x181694: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x181694u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x181698: 0xc060412  jal         func_181048
    ctx->pc = 0x181698u;
    SET_GPR_U32(ctx, 31, 0x1816A0u);
    ctx->pc = 0x18169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181698u;
    // 0x18169c: 0x120402d  daddu       $t0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181048u, 0x181698u, 0x1816A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1816A0u;
label_1816a0:
    // 0x1816a0: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1816a0u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1816a4: 0x3c0d003f  lui         $t5, 0x3F
    ctx->pc = 0x1816a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)63 << 16));
    // 0x1816a8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1816a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1816ac: 0x25ad1b58  addiu       $t5, $t5, 0x1B58
    ctx->pc = 0x1816acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7000));
    // 0x1816b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1816b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1816b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1816b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1816b8: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x1816b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1816bc: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1816bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1816c0: 0x0  nop
    ctx->pc = 0x1816c0u;
    // NOP
    // 0x1816c4: 0x0  nop
    ctx->pc = 0x1816c4u;
    // NOP
    // 0x1816c8: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1816c8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1816cc: 0xe5d40000  swc1        $f20, 0x0($t6)
    ctx->pc = 0x1816ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x1816d0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1816d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1816d4: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x1816d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1816d8: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1816d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1816dc: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1816dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1816e0: 0xadf10004  sw          $s1, 0x4($t7)
    ctx->pc = 0x1816e0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 17));
    // 0x1816e4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1816e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1816e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1816e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1816ec: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x1816ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1816f0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1816f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1816f4: 0xadd0000c  sw          $s0, 0xC($t6)
    ctx->pc = 0x1816f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 16));
    // 0x1816f8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1816f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1816fc: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1816fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x181700: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181700u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181704: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x181704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x181708: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x181708u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x18170c: 0x3e00008  jr          $ra
    ctx->pc = 0x18170Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18170Cu;
        // 0x181710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18170Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181714u;
    // 0x181714: 0x0  nop
    ctx->pc = 0x181714u;
    // NOP
label_181718:
    // 0x181718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18171c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18171cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x181720: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181724: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x181724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x181728: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18172c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18172cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181730: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x181730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181734: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x181734u;
    {
        const bool branch_taken_0x181734 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x181738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181734u;
        // 0x181738: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181734) {
            ctx->pc = 0x1817B8u;
            goto label_1817b8;
        }
    }
    ctx->pc = 0x18173Cu;
    // 0x18173c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x18173cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x181740: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x181740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x181744: 0x29ef0030  slti        $t7, $t7, 0x30
    ctx->pc = 0x181744u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x181748: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x181748u;
    {
        const bool branch_taken_0x181748 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181748u;
        // 0x18174c: 0x34420014  ori         $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181748) {
            ctx->pc = 0x1817B8u;
            goto label_1817b8;
        }
    }
    ctx->pc = 0x181750u;
    // 0x181750: 0xc060472  jal         func_1811C8
    ctx->pc = 0x181750u;
    SET_GPR_U32(ctx, 31, 0x181758u);
    ctx->pc = 0x181754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181750u;
    // 0x181754: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1811C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1811C8u, 0x181750u, 0x181758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181758u;
label_181758:
    // 0x181758: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x181758u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18175c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x18175cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x181760: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x181760u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x181764: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x181764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181768: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x181768u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18176c: 0x25e51b58  addiu       $a1, $t7, 0x1B58
    ctx->pc = 0x18176cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 7000));
    // 0x181770: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x181770u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x181774: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x181774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181778: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x181778u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x18177c: 0x0  nop
    ctx->pc = 0x18177cu;
    // NOP
    // 0x181780: 0x0  nop
    ctx->pc = 0x181780u;
    // NOP
    // 0x181784: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x181784u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x181788: 0xe5c00000  swc1        $f0, 0x0($t6)
    ctx->pc = 0x181788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x18178c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x18178cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181790: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x181790u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181794: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x181794u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x181798: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x181798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x18179c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x18179cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1817a0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1817a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1817a4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1817A4u;
    {
        const bool branch_taken_0x1817a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1817A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1817A4u;
        // 0x1817a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1817a4) {
            ctx->pc = 0x1817CCu;
            goto label_1817cc;
        }
    }
    ctx->pc = 0x1817ACu;
    // 0x1817ac: 0xc06044e  jal         func_181138
    ctx->pc = 0x1817ACu;
    SET_GPR_U32(ctx, 31, 0x1817B4u);
    ctx->pc = 0x181138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181138u, 0x1817ACu, 0x1817B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1817B4u;
label_1817b4:
    // 0x1817b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1817b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1817b8:
    // 0x1817b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1817b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1817bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1817bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1817c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1817c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1817c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1817C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1817C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1817C4u;
        // 0x1817c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1817C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1817CCu;
label_1817cc:
    // 0x1817cc: 0xadf10004  sw          $s1, 0x4($t7)
    ctx->pc = 0x1817ccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 17));
    // 0x1817d0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1817d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1817d4: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1817d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1817d8: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1817d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1817dc: 0xadf0000c  sw          $s0, 0xC($t7)
    ctx->pc = 0x1817dcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 16));
    // 0x1817e0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1817e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1817e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1817e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1817e8: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x1817e8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1817ec: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1817ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1817f0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1817F0u;
    {
        const bool branch_taken_0x1817f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1817F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1817F0u;
        // 0x1817f4: 0xadcf0008  sw          $t7, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1817f0) {
            ctx->pc = 0x1817B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1817b8;
        }
    }
    ctx->pc = 0x1817F8u;
label_1817f8:
    // 0x1817f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1817f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1817fc: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1817FCu;
    {
        const bool branch_taken_0x1817fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x181800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1817FCu;
        // 0x181800: 0x3442001a  ori         $v0, $v0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1817fc) {
            ctx->pc = 0x181850u;
            goto label_181850;
        }
    }
    ctx->pc = 0x181804u;
    // 0x181804: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x181804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x181808: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x181808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18180c: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x18180cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x181810: 0x29ef0030  slti        $t7, $t7, 0x30
    ctx->pc = 0x181810u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x181814: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x181814u;
    {
        const bool branch_taken_0x181814 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x181818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181814u;
        // 0x181818: 0x34420014  ori         $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181814) {
            ctx->pc = 0x181850u;
            goto label_181850;
        }
    }
    ctx->pc = 0x18181Cu;
    // 0x18181c: 0x3c0d003f  lui         $t5, 0x3F
    ctx->pc = 0x18181cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)63 << 16));
    // 0x181820: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x181820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181824: 0x25ad1b58  addiu       $t5, $t5, 0x1B58
    ctx->pc = 0x181824u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7000));
    // 0x181828: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x181828u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x18182c: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x18182cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x181830: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x181830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x181834: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x181834u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x181838: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x181838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x18183c: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x18183cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x181840: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x181840u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x181844: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x181844u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x181848: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x181848u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x18184c: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x18184cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
label_181850:
    // 0x181850: 0x3e00008  jr          $ra
    ctx->pc = 0x181850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181858u;
label_181858:
    // 0x181858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18185c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x18185cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x181860: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181864: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181868: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x181868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18186c: 0x25f01b58  addiu       $s0, $t7, 0x1B58
    ctx->pc = 0x18186cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 7000));
    // 0x181870: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x181870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x181874: 0x2411002f  addiu       $s1, $zero, 0x2F
    ctx->pc = 0x181874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x181878: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x181878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18187c:
    // 0x18187c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x18187cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x181880: 0x59e00015  blezl       $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x181880u;
    {
        const bool branch_taken_0x181880 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x181880) {
            ctx->pc = 0x181884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x181880u;
            // 0x181884: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1818D8u;
            goto label_1818d8;
        }
    }
    ctx->pc = 0x181888u;
    // 0x181888: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x181888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x18188c: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x18188Cu;
    {
        const bool branch_taken_0x18188c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x181890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18188Cu;
        // 0x181890: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18188c) {
            ctx->pc = 0x1818D4u;
            goto label_1818d4;
        }
    }
    ctx->pc = 0x181894u;
    // 0x181894: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x181894u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x181898: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x181898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18189c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18189cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1818a0: 0xc5ec0010  lwc1        $f12, 0x10($t7)
    ctx->pc = 0x1818a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1818a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1818a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1818a8: 0xc060488  jal         func_181220
    ctx->pc = 0x1818A8u;
    SET_GPR_U32(ctx, 31, 0x1818B0u);
    ctx->pc = 0x1818ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1818A8u;
    // 0x1818ac: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x181220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181220u, 0x1818A8u, 0x1818B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1818B0u;
label_1818b0:
    // 0x1818b0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1818b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1818b4: 0x1f27823  subu        $t7, $t7, $s2
    ctx->pc = 0x1818b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1818b8: 0x1de00006  bgtz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1818B8u;
    {
        const bool branch_taken_0x1818b8 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1818BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1818B8u;
        // 0x1818bc: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1818b8) {
            ctx->pc = 0x1818D4u;
            goto label_1818d4;
        }
    }
    ctx->pc = 0x1818C0u;
    // 0x1818c0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1818c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1818c4: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1818C4u;
    {
        const bool branch_taken_0x1818c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1818c4) {
            ctx->pc = 0x1818C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1818C4u;
            // 0x1818c8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1818D8u;
            goto label_1818d8;
        }
    }
    ctx->pc = 0x1818CCu;
    // 0x1818cc: 0xc06044e  jal         func_181138
    ctx->pc = 0x1818CCu;
    SET_GPR_U32(ctx, 31, 0x1818D4u);
    ctx->pc = 0x1818D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1818CCu;
    // 0x1818d0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181138u, 0x1818CCu, 0x1818D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1818D4u;
label_1818d4:
    // 0x1818d4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1818d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1818d8:
    // 0x1818d8: 0x621ffe8  bgez        $s1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1818D8u;
    {
        const bool branch_taken_0x1818d8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1818DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1818D8u;
        // 0x1818dc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1818d8) {
            ctx->pc = 0x18187Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18187c;
        }
    }
    ctx->pc = 0x1818E0u;
    // 0x1818e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1818e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1818e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1818e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1818e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1818e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1818ec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1818ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1818f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1818F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1818F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1818F0u;
        // 0x1818f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1818F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1818F8u;
label_1818f8:
    // 0x1818f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1818f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1818fc: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x1818fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x181900: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181904: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181908: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x181908u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18190c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18190cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181910: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181914: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x181914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181918: 0xc060fe6  jal         func_183F98
    ctx->pc = 0x181918u;
    SET_GPR_U32(ctx, 31, 0x181920u);
    ctx->pc = 0x18191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181918u;
    // 0x18191c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F98u, 0x181918u, 0x181920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181920u;
label_181920:
    // 0x181920: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x181920u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x181924: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x181924u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181928: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x181928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18192c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18192cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181930: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x181930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181934: 0x5e00008  bltz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x181934u;
    {
        const bool branch_taken_0x181934 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x181938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181934u;
        // 0x181938: 0x34420014  ori         $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181934) {
            ctx->pc = 0x181958u;
            goto label_181958;
        }
    }
    ctx->pc = 0x18193Cu;
    // 0x18193c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x18193cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x181940: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181940u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181944: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181944u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181948: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18194c: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x18194cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x181950: 0x80604de  j           func_181378
    ctx->pc = 0x181950u;
    ctx->pc = 0x181954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181950u;
    // 0x181954: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181378u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_181378;
    ctx->pc = 0x181958u;
label_181958:
    // 0x181958: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181958u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18195c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18195cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181964: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x181964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x181968: 0x3e00008  jr          $ra
    ctx->pc = 0x181968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181968u;
        // 0x18196c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181970u;
label_181970:
    // 0x181970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181974: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x181974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x181978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18197c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18197cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x181980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181984: 0x8060512  j           func_181448
    ctx->pc = 0x181984u;
    ctx->pc = 0x181988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181984u;
    // 0x181988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181448u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_181448;
    ctx->pc = 0x18198Cu;
    // 0x18198c: 0x0  nop
    ctx->pc = 0x18198cu;
    // NOP
    // 0x181990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181994: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x181994u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x181998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18199c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x18199cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1819a0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1819a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1819a4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1819a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1819a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1819a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1819ac: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x1819acu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x1819b0: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x1819b0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x1819b4: 0x806053e  j           func_1814F8
    ctx->pc = 0x1819B4u;
    ctx->pc = 0x1819B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1819B4u;
    // 0x1819b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1814F8u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1814f8;
    ctx->pc = 0x1819BCu;
    // 0x1819bc: 0x0  nop
    ctx->pc = 0x1819bcu;
    // NOP
    // 0x1819c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1819c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1819c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1819c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1819c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1819c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1819cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1819ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1819d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1819d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1819d4: 0x806056c  j           func_1815B0
    ctx->pc = 0x1819D4u;
    ctx->pc = 0x1819D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1819D4u;
    // 0x1819d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815B0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1815b0;
    ctx->pc = 0x1819DCu;
    // 0x1819dc: 0x0  nop
    ctx->pc = 0x1819dcu;
    // NOP
    // 0x1819e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1819e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1819e4: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x1819e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1819e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1819e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1819ec: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1819ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1819f0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1819f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1819f4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1819f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1819f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1819f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1819fc: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x1819fcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x181a00: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x181a00u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x181a04: 0x8060598  j           func_181660
    ctx->pc = 0x181A04u;
    ctx->pc = 0x181A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181A04u;
    // 0x181a08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181660u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_181660;
    ctx->pc = 0x181A0Cu;
    // 0x181a0c: 0x0  nop
    ctx->pc = 0x181a0cu;
    // NOP
    // 0x181a10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181a14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181a18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181a1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181a20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181a24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x181a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181a28: 0xc060fe6  jal         func_183F98
    ctx->pc = 0x181A28u;
    SET_GPR_U32(ctx, 31, 0x181A30u);
    ctx->pc = 0x181A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181A28u;
    // 0x181a2c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F98u, 0x181A28u, 0x181A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A30u;
label_181a30:
    // 0x181a30: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x181a30u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181a34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x181a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181a38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x181a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181a3c: 0x5e00007  bltz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x181A3Cu;
    {
        const bool branch_taken_0x181a3c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x181A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A3Cu;
        // 0x181a40: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a3c) {
            ctx->pc = 0x181A5Cu;
            goto label_181a5c;
        }
    }
    ctx->pc = 0x181A44u;
    // 0x181a44: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x181a44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x181a48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181a48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181a4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181a4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181a50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181a54: 0x80605c6  j           func_181718
    ctx->pc = 0x181A54u;
    ctx->pc = 0x181A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181A54u;
    // 0x181a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181718u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_181718;
    ctx->pc = 0x181A5Cu;
label_181a5c:
    // 0x181a5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181a5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181a60: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x181a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    // 0x181a64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181a64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181a68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x181A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A6Cu;
        // 0x181a70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181A74u;
    // 0x181a74: 0x0  nop
    ctx->pc = 0x181a74u;
    // NOP
    // 0x181a78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181a7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181a80: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x181a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x181a84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181a88: 0xc060fe6  jal         func_183F98
    ctx->pc = 0x181A88u;
    SET_GPR_U32(ctx, 31, 0x181A90u);
    ctx->pc = 0x181A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181A88u;
    // 0x181a8c: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F98u, 0x181A88u, 0x181A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A90u;
label_181a90:
    // 0x181a90: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x181a90u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181a94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x181a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181a98: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x181a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x181a9c: 0x5e00006  bltz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x181A9Cu;
    {
        const bool branch_taken_0x181a9c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x181AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A9Cu;
        // 0x181aa0: 0x34420014  ori         $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a9c) {
            ctx->pc = 0x181AB8u;
            goto label_181ab8;
        }
    }
    ctx->pc = 0x181AA4u;
    // 0x181aa4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x181aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x181aa8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x181aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181aac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181aacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181ab0: 0x80605fe  j           func_1817F8
    ctx->pc = 0x181AB0u;
    ctx->pc = 0x181AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181AB0u;
    // 0x181ab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817F8u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1817f8;
    ctx->pc = 0x181AB8u;
label_181ab8:
    // 0x181ab8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181ab8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181abc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x181abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x181AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181AC0u;
        // 0x181ac4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181AC8u;
}
