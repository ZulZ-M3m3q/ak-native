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

// Function: sub_0018E7C0
// Address: 0x18e7c0 - 0x18ea90
void sub_0018E7C0_0x18e7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E7C0_0x18e7c0");
#endif

    switch (ctx->pc) {
        case 0x18e84cu: goto label_18e84c;
        case 0x18e868u: goto label_18e868;
        case 0x18e884u: goto label_18e884;
        case 0x18e8a4u: goto label_18e8a4;
        case 0x18e8fcu: goto label_18e8fc;
        case 0x18e918u: goto label_18e918;
        case 0x18e93cu: goto label_18e93c;
        case 0x18e960u: goto label_18e960;
        case 0x18e97cu: goto label_18e97c;
        case 0x18e990u: goto label_18e990;
        case 0x18e9b4u: goto label_18e9b4;
        case 0x18e9d8u: goto label_18e9d8;
        case 0x18e9fcu: goto label_18e9fc;
        case 0x18ea10u: goto label_18ea10;
        case 0x18ea18u: goto label_18ea18;
        case 0x18ea34u: goto label_18ea34;
        case 0x18ea48u: goto label_18ea48;
        case 0x18ea84u: goto label_18ea84;
        default: break;
    }

    ctx->pc = 0x18e7c0u;

    // 0x18e7c0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x18e7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x18e7c4: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x18e7c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x18e7c8: 0xe7b40150  swc1        $f20, 0x150($sp)
    ctx->pc = 0x18e7c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x18e7cc: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x18e7ccu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x18e7d0: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x18e7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x18e7d4: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x18e7d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x18e7d8: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x18e7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x18e7dc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18e7dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18e7e0: 0xffbe0140  sd          $fp, 0x140($sp)
    ctx->pc = 0x18e7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 30));
    // 0x18e7e4: 0x88e00  sll         $s1, $t0, 24
    ctx->pc = 0x18e7e4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x18e7e8: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x18e7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x18e7ec: 0x118e03  sra         $s1, $s1, 24
    ctx->pc = 0x18e7ecu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    // 0x18e7f0: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x18e7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x18e7f4: 0x6f400  sll         $fp, $a2, 16
    ctx->pc = 0x18e7f4u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x18e7f8: 0xffb50128  sd          $s5, 0x128($sp)
    ctx->pc = 0x18e7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 21));
    // 0x18e7fc: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x18e7fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e800: 0xffb60130  sd          $s6, 0x130($sp)
    ctx->pc = 0x18e800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 22));
    // 0x18e804: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x18e804u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18e808: 0xffb70138  sd          $s7, 0x138($sp)
    ctx->pc = 0x18e808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 23));
    // 0x18e80c: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x18e80cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e810: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x18e810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x18e814: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x18e814u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e818: 0xffbf0148  sd          $ra, 0x148($sp)
    ctx->pc = 0x18e818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 31));
    // 0x18e81c: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x18e81cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18e820: 0x8fb30168  lw          $s3, 0x168($sp)
    ctx->pc = 0x18e820u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x18e824: 0x1ef403  sra         $fp, $fp, 16
    ctx->pc = 0x18e824u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 30), 16));
    // 0x18e828: 0xafa700e8  sw          $a3, 0xE8($sp)
    ctx->pc = 0x18e828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 7));
    // 0x18e82c: 0x12600087  beqz        $s3, . + 4 + (0x87 << 2)
    ctx->pc = 0x18E82Cu;
    {
        const bool branch_taken_0x18e82c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E82Cu;
        // 0x18e830: 0x35ce001a  ori         $t6, $t6, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e82c) {
            ctx->pc = 0x18EA4Cu;
            goto label_18ea4c;
        }
    }
    ctx->pc = 0x18E834u;
    // 0x18e834: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x18e834u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x18e838: 0x2a2f0020  slti        $t7, $s1, 0x20
    ctx->pc = 0x18e838u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x18e83c: 0x11e00083  beqz        $t7, . + 4 + (0x83 << 2)
    ctx->pc = 0x18E83Cu;
    {
        const bool branch_taken_0x18e83c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E83Cu;
        // 0x18e840: 0x35ce0019  ori         $t6, $t6, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)25);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e83c) {
            ctx->pc = 0x18EA4Cu;
            goto label_18ea4c;
        }
    }
    ctx->pc = 0x18E844u;
    // 0x18e844: 0xc0615f2  jal         func_1857C8
    ctx->pc = 0x18E844u;
    SET_GPR_U32(ctx, 31, 0x18E84Cu);
    ctx->pc = 0x18E848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E844u;
    // 0x18e848: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1857C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1857C8u, 0x18E844u, 0x18E84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E84Cu;
label_18e84c:
    // 0x18e84c: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x18e84cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x18e850: 0x1840007e  blez        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x18E850u;
    {
        const bool branch_taken_0x18e850 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x18E854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E850u;
        // 0x18e854: 0x35ce0016  ori         $t6, $t6, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e850) {
            ctx->pc = 0x18EA4Cu;
            goto label_18ea4c;
        }
    }
    ctx->pc = 0x18E858u;
    // 0x18e858: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e85c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x18e85cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e860: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x18E860u;
    SET_GPR_U32(ctx, 31, 0x18E868u);
    ctx->pc = 0x18E864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E860u;
    // 0x18e864: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x18E860u, 0x18E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E868u;
label_18e868:
    // 0x18e868: 0x14400078  bnez        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x18E868u;
    {
        const bool branch_taken_0x18e868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E868u;
        // 0x18e86c: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e868) {
            ctx->pc = 0x18EA4Cu;
            goto label_18ea4c;
        }
    }
    ctx->pc = 0x18E870u;
    // 0x18e870: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x18e870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x18e874: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x18E874u;
    {
        const bool branch_taken_0x18e874 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E874u;
        // 0x18e878: 0xafa600f0  sw          $a2, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e874) {
            ctx->pc = 0x18E8A4u;
            goto label_18e8a4;
        }
    }
    ctx->pc = 0x18E87Cu;
    // 0x18e87c: 0xc061b40  jal         func_186D00
    ctx->pc = 0x18E87Cu;
    SET_GPR_U32(ctx, 31, 0x18E884u);
    ctx->pc = 0x18E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E87Cu;
    // 0x18e880: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D00u, 0x18E87Cu, 0x18E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E884u;
label_18e884:
    // 0x18e884: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18e884u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18e888: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x18e888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x18e88c: 0x8fa800e8  lw          $t0, 0xE8($sp)
    ctx->pc = 0x18e88cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x18e890: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18e890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e894: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x18e894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e898: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x18e898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e89c: 0xc061b56  jal         func_186D58
    ctx->pc = 0x18E89Cu;
    SET_GPR_U32(ctx, 31, 0x18E8A4u);
    ctx->pc = 0x18E8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E89Cu;
    // 0x18e8a0: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D58u, 0x18E89Cu, 0x18E8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8A4u;
label_18e8a4:
    // 0x18e8a4: 0x8faa0160  lw          $t2, 0x160($sp)
    ctx->pc = 0x18e8a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x18e8a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18e8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e8ac: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x18e8acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x18e8b0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x18e8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18e8b4: 0x8d4c0000  lw          $t4, 0x0($t2)
    ctx->pc = 0x18e8b4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x18e8b8: 0x8d4b0004  lw          $t3, 0x4($t2)
    ctx->pc = 0x18e8b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x18e8bc: 0x8ece0004  lw          $t6, 0x4($s6)
    ctx->pc = 0x18e8bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x18e8c0: 0x8ea70000  lw          $a3, 0x0($s5)
    ctx->pc = 0x18e8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x18e8c4: 0x8ea80004  lw          $t0, 0x4($s5)
    ctx->pc = 0x18e8c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x18e8c8: 0x8ea90008  lw          $t1, 0x8($s5)
    ctx->pc = 0x18e8c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x18e8cc: 0x8ecd0008  lw          $t5, 0x8($s6)
    ctx->pc = 0x18e8ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x18e8d0: 0x8d4a0008  lw          $t2, 0x8($t2)
    ctx->pc = 0x18e8d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x18e8d4: 0xafaf001c  sw          $t7, 0x1C($sp)
    ctx->pc = 0x18e8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 15));
    // 0x18e8d8: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x18e8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x18e8dc: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x18e8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x18e8e0: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x18e8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x18e8e4: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x18e8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x18e8e8: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x18e8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x18e8ec: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x18e8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x18e8f0: 0xafab002c  sw          $t3, 0x2C($sp)
    ctx->pc = 0x18e8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 11));
    // 0x18e8f4: 0xc06299c  jal         func_18A670
    ctx->pc = 0x18E8F4u;
    SET_GPR_U32(ctx, 31, 0x18E8FCu);
    ctx->pc = 0x18E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8F4u;
    // 0x18e8f8: 0xafaa0030  sw          $t2, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A670u, 0x18E8F4u, 0x18E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8FCu;
label_18e8fc:
    // 0x18e8fc: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18e8fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18e900: 0x144f0052  bne         $v0, $t7, . + 4 + (0x52 << 2)
    ctx->pc = 0x18E900u;
    {
        const bool branch_taken_0x18e900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x18E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E900u;
        // 0x18e904: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e900) {
            ctx->pc = 0x18EA4Cu;
            goto label_18ea4c;
        }
    }
    ctx->pc = 0x18E908u;
    // 0x18e908: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e90c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x18e90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e910: 0xc063884  jal         func_18E210
    ctx->pc = 0x18E910u;
    SET_GPR_U32(ctx, 31, 0x18E918u);
    ctx->pc = 0x18E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E910u;
    // 0x18e914: 0x27a600e4  addiu       $a2, $sp, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E210u, 0x18E910u, 0x18E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E918u;
label_18e918:
    // 0x18e918: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x18E918u;
    {
        const bool branch_taken_0x18e918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E918u;
        // 0x18e91c: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e918) {
            ctx->pc = 0x18EA4Cu;
            goto label_18ea4c;
        }
    }
    ctx->pc = 0x18E920u;
    // 0x18e920: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x18e920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x18e924: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x18e924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e928: 0x8fa80160  lw          $t0, 0x160($sp)
    ctx->pc = 0x18e928u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x18e92c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x18e92cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e930: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x18e930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x18e934: 0xc06363e  jal         func_18D8F8
    ctx->pc = 0x18E934u;
    SET_GPR_U32(ctx, 31, 0x18E93Cu);
    ctx->pc = 0x18E938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E934u;
    // 0x18e938: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D8F8u, 0x18E934u, 0x18E93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E93Cu;
label_18e93c:
    // 0x18e93c: 0x87a50004  lh          $a1, 0x4($sp)
    ctx->pc = 0x18e93cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x18e940: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x18e940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e944: 0x93a6000c  lbu         $a2, 0xC($sp)
    ctx->pc = 0x18e944u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x18e948: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x18e948u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e94c: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x18e94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x18e950: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x18e950u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e954: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x18e954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18e958: 0xc063aa4  jal         func_18EA90
    ctx->pc = 0x18E958u;
    SET_GPR_U32(ctx, 31, 0x18E960u);
    ctx->pc = 0x18E95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E958u;
    // 0x18e95c: 0xc7ad0008  lwc1        $f13, 0x8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EA90u, 0x18E958u, 0x18E960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E960u;
label_18e960:
    // 0x18e960: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x18E960u;
    {
        const bool branch_taken_0x18e960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E960u;
        // 0x18e964: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e960) {
            ctx->pc = 0x18EA84u;
            goto label_18ea84;
        }
    }
    ctx->pc = 0x18E968u;
    // 0x18e968: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x18e968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18e96c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x18e96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e970: 0x8fa70160  lw          $a3, 0x160($sp)
    ctx->pc = 0x18e970u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x18e974: 0xc063750  jal         func_18DD40
    ctx->pc = 0x18E974u;
    SET_GPR_U32(ctx, 31, 0x18E97Cu);
    ctx->pc = 0x18E978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E974u;
    // 0x18e978: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DD40u, 0x18E974u, 0x18E97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E97Cu;
label_18e97c:
    // 0x18e97c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x18e97cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18e980: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x18e980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18e984: 0xafab00ec  sw          $t3, 0xEC($sp)
    ctx->pc = 0x18e984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 11));
    // 0x18e988: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x18E988u;
    SET_GPR_U32(ctx, 31, 0x18E990u);
    ctx->pc = 0x18E98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E988u;
    // 0x18e98c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x18E988u, 0x18E990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E990u;
label_18e990:
    // 0x18e990: 0x93af0076  lbu         $t7, 0x76($sp)
    ctx->pc = 0x18e990u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 118)));
    // 0x18e994: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x18E994u;
    {
        const bool branch_taken_0x18e994 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E994u;
        // 0x18e998: 0x93af0077  lbu         $t7, 0x77($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 119)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e994) {
            ctx->pc = 0x18EA10u;
            goto label_18ea10;
        }
    }
    ctx->pc = 0x18E99Cu;
    // 0x18e99c: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x18E99Cu;
    {
        const bool branch_taken_0x18e99c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E99Cu;
        // 0x18e9a0: 0x2def007f  sltiu       $t7, $t7, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e99c) {
            ctx->pc = 0x18EA10u;
            goto label_18ea10;
        }
    }
    ctx->pc = 0x18E9A4u;
    // 0x18e9a4: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x18E9A4u;
    {
        const bool branch_taken_0x18e9a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E9A4u;
        // 0x18e9a8: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e9a4) {
            ctx->pc = 0x18EA10u;
            goto label_18ea10;
        }
    }
    ctx->pc = 0x18E9ACu;
    // 0x18e9ac: 0xc061b40  jal         func_186D00
    ctx->pc = 0x18E9ACu;
    SET_GPR_U32(ctx, 31, 0x18E9B4u);
    ctx->pc = 0x18E9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E9ACu;
    // 0x18e9b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D00u, 0x18E9ACu, 0x18E9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E9B4u;
label_18e9b4:
    // 0x18e9b4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18e9b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18e9b8: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x18e9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x18e9bc: 0x8fa800e8  lw          $t0, 0xE8($sp)
    ctx->pc = 0x18e9bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x18e9c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18e9c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e9c4: 0x8e690008  lw          $t1, 0x8($s3)
    ctx->pc = 0x18e9c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x18e9c8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x18e9c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e9cc: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x18e9ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e9d0: 0xc061b78  jal         func_186DE0
    ctx->pc = 0x18E9D0u;
    SET_GPR_U32(ctx, 31, 0x18E9D8u);
    ctx->pc = 0x18E9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E9D0u;
    // 0x18e9d4: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186DE0u, 0x18E9D0u, 0x18E9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E9D8u;
label_18e9d8:
    // 0x18e9d8: 0x87a50004  lh          $a1, 0x4($sp)
    ctx->pc = 0x18e9d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x18e9dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x18e9dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e9e0: 0x93a6000c  lbu         $a2, 0xC($sp)
    ctx->pc = 0x18e9e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x18e9e4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x18e9e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e9e8: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x18e9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x18e9ec: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18e9ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18e9f0: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x18e9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18e9f4: 0xc063aa4  jal         func_18EA90
    ctx->pc = 0x18E9F4u;
    SET_GPR_U32(ctx, 31, 0x18E9FCu);
    ctx->pc = 0x18E9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E9F4u;
    // 0x18e9f8: 0xc7ad0008  lwc1        $f13, 0x8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EA90u, 0x18E9F4u, 0x18E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E9FCu;
label_18e9fc:
    // 0x18e9fc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x18e9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ea00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x18ea00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea04: 0x8fa70160  lw          $a3, 0x160($sp)
    ctx->pc = 0x18ea04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x18ea08: 0xc063750  jal         func_18DD40
    ctx->pc = 0x18EA08u;
    SET_GPR_U32(ctx, 31, 0x18EA10u);
    ctx->pc = 0x18EA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EA08u;
    // 0x18ea0c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DD40u, 0x18EA08u, 0x18EA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EA10u;
label_18ea10:
    // 0x18ea10: 0xc061574  jal         func_1855D0
    ctx->pc = 0x18EA10u;
    SET_GPR_U32(ctx, 31, 0x18EA18u);
    ctx->pc = 0x18EA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EA10u;
    // 0x18ea14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1855D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855D0u, 0x18EA10u, 0x18EA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EA18u;
label_18ea18:
    // 0x18ea18: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x18ea18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x18ea1c: 0x104f000a  beq         $v0, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x18EA1Cu;
    {
        const bool branch_taken_0x18ea1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x18EA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EA1Cu;
        // 0x18ea20: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ea1c) {
            ctx->pc = 0x18EA48u;
            goto label_18ea48;
        }
    }
    ctx->pc = 0x18EA24u;
    // 0x18ea24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18ea24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea28: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x18ea28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea2c: 0xc062630  jal         func_1898C0
    ctx->pc = 0x18EA2Cu;
    SET_GPR_U32(ctx, 31, 0x18EA34u);
    ctx->pc = 0x18EA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EA2Cu;
    // 0x18ea30: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1898C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1898C0u, 0x18EA2Cu, 0x18EA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EA34u;
label_18ea34:
    // 0x18ea34: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x18ea34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x18ea38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18ea38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18ea3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea40: 0xc0629ae  jal         func_18A6B8
    ctx->pc = 0x18EA40u;
    SET_GPR_U32(ctx, 31, 0x18EA48u);
    ctx->pc = 0x18EA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EA40u;
    // 0x18ea44: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A6B8u, 0x18EA40u, 0x18EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EA48u;
label_18ea48:
    // 0x18ea48: 0x280702d  daddu       $t6, $s4, $zero
    ctx->pc = 0x18ea48u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_18ea4c:
    // 0x18ea4c: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x18ea4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x18ea50: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x18ea50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea54: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x18ea54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x18ea58: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x18ea58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x18ea5c: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x18ea5cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x18ea60: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x18ea60u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x18ea64: 0xdfb50128  ld          $s5, 0x128($sp)
    ctx->pc = 0x18ea64u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x18ea68: 0xdfb60130  ld          $s6, 0x130($sp)
    ctx->pc = 0x18ea68u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x18ea6c: 0xdfb70138  ld          $s7, 0x138($sp)
    ctx->pc = 0x18ea6cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x18ea70: 0xdfbe0140  ld          $fp, 0x140($sp)
    ctx->pc = 0x18ea70u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x18ea74: 0xdfbf0148  ld          $ra, 0x148($sp)
    ctx->pc = 0x18ea74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x18ea78: 0xc7b40150  lwc1        $f20, 0x150($sp)
    ctx->pc = 0x18ea78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18ea7c: 0x3e00008  jr          $ra
    ctx->pc = 0x18EA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EA7Cu;
        // 0x18ea80: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EA84u;
label_18ea84:
    // 0x18ea84: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x18EA84u;
    {
        const bool branch_taken_0x18ea84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EA84u;
        // 0x18ea88: 0xafa000ec  sw          $zero, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ea84) {
            ctx->pc = 0x18EA10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ea10;
        }
    }
    ctx->pc = 0x18EA8Cu;
    // 0x18ea8c: 0x0  nop
    ctx->pc = 0x18ea8cu;
    // NOP
    ctx->pc = 0x18ea90u;
}
