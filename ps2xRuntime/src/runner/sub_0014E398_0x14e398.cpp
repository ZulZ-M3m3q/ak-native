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

// Function: sub_0014E398
// Address: 0x14e398 - 0x14e5e0
void sub_0014E398_0x14e398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E398_0x14e398");
#endif

    switch (ctx->pc) {
        case 0x14e44cu: goto label_14e44c;
        case 0x14e468u: goto label_14e468;
        case 0x14e4b0u: goto label_14e4b0;
        case 0x14e4ccu: goto label_14e4cc;
        case 0x14e4f4u: goto label_14e4f4;
        case 0x14e514u: goto label_14e514;
        case 0x14e524u: goto label_14e524;
        case 0x14e53cu: goto label_14e53c;
        case 0x14e544u: goto label_14e544;
        case 0x14e568u: goto label_14e568;
        case 0x14e5b8u: goto label_14e5b8;
        case 0x14e5c0u: goto label_14e5c0;
        default: break;
    }

    ctx->pc = 0x14e398u;

    // 0x14e398: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x14e398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x14e39c: 0x57900  sll         $t7, $a1, 4
    ctx->pc = 0x14e39cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x14e3a0: 0xffb00200  sd          $s0, 0x200($sp)
    ctx->pc = 0x14e3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 16));
    // 0x14e3a4: 0xffb10208  sd          $s1, 0x208($sp)
    ctx->pc = 0x14e3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 520), GPR_U64(ctx, 17));
    // 0x14e3a8: 0xffb20210  sd          $s2, 0x210($sp)
    ctx->pc = 0x14e3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 18));
    // 0x14e3ac: 0xffb30218  sd          $s3, 0x218($sp)
    ctx->pc = 0x14e3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 536), GPR_U64(ctx, 19));
    // 0x14e3b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14e3b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e3b4: 0xffb50228  sd          $s5, 0x228($sp)
    ctx->pc = 0x14e3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 552), GPR_U64(ctx, 21));
    // 0x14e3b8: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x14e3b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e3bc: 0xffb60230  sd          $s6, 0x230($sp)
    ctx->pc = 0x14e3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 22));
    // 0x14e3c0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x14e3c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e3c4: 0xffb70238  sd          $s7, 0x238($sp)
    ctx->pc = 0x14e3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 568), GPR_U64(ctx, 23));
    // 0x14e3c8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x14e3c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e3cc: 0xffbe0240  sd          $fp, 0x240($sp)
    ctx->pc = 0x14e3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 30));
    // 0x14e3d0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x14e3d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e3d4: 0xe7ba0268  swc1        $f26, 0x268($sp)
    ctx->pc = 0x14e3d4u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 616), bits); }
    // 0x14e3d8: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x14e3d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e3dc: 0xe7b90264  swc1        $f25, 0x264($sp)
    ctx->pc = 0x14e3dcu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 612), bits); }
    // 0x14e3e0: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x14e3e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e3e4: 0xe7b80260  swc1        $f24, 0x260($sp)
    ctx->pc = 0x14e3e4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 608), bits); }
    // 0x14e3e8: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14e3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14e3ec: 0xe7b7025c  swc1        $f23, 0x25C($sp)
    ctx->pc = 0x14e3ecu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 604), bits); }
    // 0x14e3f0: 0xe7b60258  swc1        $f22, 0x258($sp)
    ctx->pc = 0x14e3f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 600), bits); }
    // 0x14e3f4: 0xe7b50254  swc1        $f21, 0x254($sp)
    ctx->pc = 0x14e3f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 596), bits); }
    // 0x14e3f8: 0xe7b40250  swc1        $f20, 0x250($sp)
    ctx->pc = 0x14e3f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 592), bits); }
    // 0x14e3fc: 0xffb40220  sd          $s4, 0x220($sp)
    ctx->pc = 0x14e3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 20));
    // 0x14e400: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x14e400u;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x14e404: 0xffbf0248  sd          $ra, 0x248($sp)
    ctx->pc = 0x14e404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 584), GPR_U64(ctx, 31));
    // 0x14e408: 0x46006e46  mov.s       $f25, $f13
    ctx->pc = 0x14e408u;
    ctx->f[25] = FPU_MOV_S(ctx->f[13]);
    // 0x14e40c: 0x46007686  mov.s       $f26, $f14
    ctx->pc = 0x14e40cu;
    ctx->f[26] = FPU_MOV_S(ctx->f[14]);
    // 0x14e410: 0x8c940028  lw          $s4, 0x28($a0)
    ctx->pc = 0x14e410u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14e414: 0x46007d86  mov.s       $f22, $f15
    ctx->pc = 0x14e414u;
    ctx->f[22] = FPU_MOV_S(ctx->f[15]);
    // 0x14e418: 0x460085c6  mov.s       $f23, $f16
    ctx->pc = 0x14e418u;
    ctx->f[23] = FPU_MOV_S(ctx->f[16]);
    // 0x14e41c: 0x8e8d0058  lw          $t5, 0x58($s4)
    ctx->pc = 0x14e41cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14e420: 0x46008d06  mov.s       $f20, $f17
    ctx->pc = 0x14e420u;
    ctx->f[20] = FPU_MOV_S(ctx->f[17]);
    // 0x14e424: 0x46009546  mov.s       $f21, $f18
    ctx->pc = 0x14e424u;
    ctx->f[21] = FPU_MOV_S(ctx->f[18]);
    // 0x14e428: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14e428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e42c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x14e42cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14e430: 0x8dcd000c  lw          $t5, 0xC($t6)
    ctx->pc = 0x14e430u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x14e434: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x14e434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e438: 0x8dc50008  lw          $a1, 0x8($t6)
    ctx->pc = 0x14e438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x14e43c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x14e43cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x14e440: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x14e440u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x14e444: 0xc08090e  jal         func_202438
    ctx->pc = 0x14E444u;
    SET_GPR_U32(ctx, 31, 0x14E44Cu);
    ctx->pc = 0x14E448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E444u;
    // 0x14e448: 0xad2821  addu        $a1, $a1, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14E444u, 0x14E44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E44Cu;
label_14e44c:
    // 0x14e44c: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14e44cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14e450: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E450u;
    {
        const bool branch_taken_0x14e450 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E450u;
        // 0x14e454: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e450) {
            ctx->pc = 0x14E468u;
            goto label_14e468;
        }
    }
    ctx->pc = 0x14E458u;
    // 0x14e458: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14e458u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14e45c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14e45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e460: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14E460u;
    SET_GPR_U32(ctx, 31, 0x14E468u);
    ctx->pc = 0x14E464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E460u;
    // 0x14e464: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14E460u, 0x14E468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E468u;
label_14e468:
    // 0x14e468: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14e468u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14e46c: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14e46cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14e470: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14E470u;
    {
        const bool branch_taken_0x14e470 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E470u;
        // 0x14e474: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e470) {
            ctx->pc = 0x14E44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e44c;
        }
    }
    ctx->pc = 0x14E478u;
    // 0x14e478: 0x8e8d0058  lw          $t5, 0x58($s4)
    ctx->pc = 0x14e478u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14e47c: 0x157100  sll         $t6, $s5, 4
    ctx->pc = 0x14e47cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x14e480: 0x27b20100  addiu       $s2, $sp, 0x100
    ctx->pc = 0x14e480u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x14e484: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14e484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14e488: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x14e488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14e48c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14e48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e490: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14e490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e494: 0x8ded000c  lw          $t5, 0xC($t7)
    ctx->pc = 0x14e494u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x14e498: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x14e498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e49c: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x14e49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14e4a0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x14e4a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x14e4a4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x14e4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x14e4a8: 0xc08090e  jal         func_202438
    ctx->pc = 0x14E4A8u;
    SET_GPR_U32(ctx, 31, 0x14E4B0u);
    ctx->pc = 0x14E4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E4A8u;
    // 0x14e4ac: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14E4A8u, 0x14E4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E4B0u;
label_14e4b0:
    // 0x14e4b0: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14e4b0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14e4b4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E4B4u;
    {
        const bool branch_taken_0x14e4b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E4B4u;
        // 0x14e4b8: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e4b4) {
            ctx->pc = 0x14E4CCu;
            goto label_14e4cc;
        }
    }
    ctx->pc = 0x14E4BCu;
    // 0x14e4bc: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14e4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14e4c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14e4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e4c4: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14E4C4u;
    SET_GPR_U32(ctx, 31, 0x14E4CCu);
    ctx->pc = 0x14E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E4C4u;
    // 0x14e4c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14E4C4u, 0x14E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E4CCu;
label_14e4cc:
    // 0x14e4cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14e4ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14e4d0: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14e4d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14e4d4: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14E4D4u;
    {
        const bool branch_taken_0x14e4d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E4D4u;
        // 0x14e4d8: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e4d4) {
            ctx->pc = 0x14E4B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e4b0;
        }
    }
    ctx->pc = 0x14E4DCu;
    // 0x14e4dc: 0x12600038  beqz        $s3, . + 4 + (0x38 << 2)
    ctx->pc = 0x14E4DCu;
    {
        const bool branch_taken_0x14e4dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E4DCu;
        // 0x14e4e0: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e4dc) {
            ctx->pc = 0x14E5C0u;
            goto label_14e5c0;
        }
    }
    ctx->pc = 0x14E4E4u;
    // 0x14e4e4: 0x8e8e0058  lw          $t6, 0x58($s4)
    ctx->pc = 0x14e4e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x14e4e8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e4ec: 0x25e40330  addiu       $a0, $t7, 0x330
    ctx->pc = 0x14e4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 816));
    // 0x14e4f0: 0x25ee033c  addiu       $t6, $t7, 0x33C
    ctx->pc = 0x14e4f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 828));
label_14e4f4:
    // 0x14e4f4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e4f8: 0x11f3002f  beq         $t7, $s3, . + 4 + (0x2F << 2)
    ctx->pc = 0x14E4F8u;
    {
        const bool branch_taken_0x14e4f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        ctx->pc = 0x14E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E4F8u;
        // 0x14e4fc: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e4f8) {
            ctx->pc = 0x14E5B8u;
            goto label_14e5b8;
        }
    }
    ctx->pc = 0x14E500u;
    // 0x14e500: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x14e500u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x14e504: 0x2d8f0010  sltiu       $t7, $t4, 0x10
    ctx->pc = 0x14e504u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14e508: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14E508u;
    {
        const bool branch_taken_0x14e508 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E508u;
        // 0x14e50c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e508) {
            ctx->pc = 0x14E4F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e4f4;
        }
    }
    ctx->pc = 0x14E510u;
    // 0x14e510: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14e510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14e514:
    // 0x14e514: 0x8ec50008  lw          $a1, 0x8($s6)
    ctx->pc = 0x14e514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x14e518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14e518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e51c: 0xc054542  jal         func_151508
    ctx->pc = 0x14E51Cu;
    SET_GPR_U32(ctx, 31, 0x14E524u);
    ctx->pc = 0x14E520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E51Cu;
    // 0x14e520: 0xb72821  addu        $a1, $a1, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151508u, 0x14E51Cu, 0x14E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E524u;
label_14e524:
    // 0x14e524: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x14e524u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e528: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14e528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e52c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14e52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e530: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x14e530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e534: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x14e534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e538: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x14e538u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14e53c:
    // 0x14e53c: 0xc054618  jal         func_151860
    ctx->pc = 0x14E53Cu;
    SET_GPR_U32(ctx, 31, 0x14E544u);
    ctx->pc = 0x151860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151860u, 0x14E53Cu, 0x14E544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E544u;
label_14e544:
    // 0x14e544: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x14e544u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x14e548: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14e548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e54c: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x14e54cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x14e550: 0x4600d386  mov.s       $f14, $f26
    ctx->pc = 0x14e550u;
    ctx->f[14] = FPU_MOV_S(ctx->f[26]);
    // 0x14e554: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x14e554u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x14e558: 0x4600bc06  mov.s       $f16, $f23
    ctx->pc = 0x14e558u;
    ctx->f[16] = FPU_MOV_S(ctx->f[23]);
    // 0x14e55c: 0x4600a446  mov.s       $f17, $f20
    ctx->pc = 0x14e55cu;
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    // 0x14e560: 0xc054792  jal         func_151E48
    ctx->pc = 0x14E560u;
    SET_GPR_U32(ctx, 31, 0x14E568u);
    ctx->pc = 0x14E564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E560u;
    // 0x14e564: 0x4600ac86  mov.s       $f18, $f21 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x151E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151E48u, 0x14E560u, 0x14E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E568u;
label_14e568:
    // 0x14e568: 0xdfb00200  ld          $s0, 0x200($sp)
    ctx->pc = 0x14e568u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x14e56c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14e56cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e570: 0xdfb10208  ld          $s1, 0x208($sp)
    ctx->pc = 0x14e570u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x14e574: 0xdfb20210  ld          $s2, 0x210($sp)
    ctx->pc = 0x14e574u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x14e578: 0xdfb30218  ld          $s3, 0x218($sp)
    ctx->pc = 0x14e578u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x14e57c: 0xdfb40220  ld          $s4, 0x220($sp)
    ctx->pc = 0x14e57cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x14e580: 0xdfb50228  ld          $s5, 0x228($sp)
    ctx->pc = 0x14e580u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x14e584: 0xdfb60230  ld          $s6, 0x230($sp)
    ctx->pc = 0x14e584u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x14e588: 0xdfb70238  ld          $s7, 0x238($sp)
    ctx->pc = 0x14e588u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x14e58c: 0xdfbe0240  ld          $fp, 0x240($sp)
    ctx->pc = 0x14e58cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x14e590: 0xdfbf0248  ld          $ra, 0x248($sp)
    ctx->pc = 0x14e590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x14e594: 0xc7ba0268  lwc1        $f26, 0x268($sp)
    ctx->pc = 0x14e594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x14e598: 0xc7b90264  lwc1        $f25, 0x264($sp)
    ctx->pc = 0x14e598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x14e59c: 0xc7b80260  lwc1        $f24, 0x260($sp)
    ctx->pc = 0x14e59cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x14e5a0: 0xc7b7025c  lwc1        $f23, 0x25C($sp)
    ctx->pc = 0x14e5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 604)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x14e5a4: 0xc7b60258  lwc1        $f22, 0x258($sp)
    ctx->pc = 0x14e5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x14e5a8: 0xc7b50254  lwc1        $f21, 0x254($sp)
    ctx->pc = 0x14e5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x14e5ac: 0xc7b40250  lwc1        $f20, 0x250($sp)
    ctx->pc = 0x14e5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14e5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x14E5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E5B0u;
        // 0x14e5b4: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E5B8u;
label_14e5b8:
    // 0x14e5b8: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x14E5B8u;
    {
        const bool branch_taken_0x14e5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E5B8u;
        // 0x14e5bc: 0x8c900010  lw          $s0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e5b8) {
            ctx->pc = 0x14E514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e514;
        }
    }
    ctx->pc = 0x14E5C0u;
label_14e5c0:
    // 0x14e5c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14e5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e5c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x14e5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e5c8: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x14e5c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e5cc: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x14e5ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e5d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14e5d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e5d4: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x14E5D4u;
    {
        const bool branch_taken_0x14e5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E5D4u;
        // 0x14e5d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e5d4) {
            ctx->pc = 0x14E53Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e53c;
        }
    }
    ctx->pc = 0x14E5DCu;
    // 0x14e5dc: 0x0  nop
    ctx->pc = 0x14e5dcu;
    // NOP
    ctx->pc = 0x14e5e0u;
}
