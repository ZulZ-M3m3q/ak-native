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

// Function: sub_0018C4A8
// Address: 0x18c4a8 - 0x18cc10
void sub_0018C4A8_0x18c4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C4A8_0x18c4a8");
#endif

    switch (ctx->pc) {
        case 0x18c4e8u: goto label_18c4e8;
        case 0x18c4f8u: goto label_18c4f8;
        case 0x18c530u: goto label_18c530;
        case 0x18c5b0u: goto label_18c5b0;
        case 0x18c5d8u: goto label_18c5d8;
        case 0x18c5e0u: goto label_18c5e0;
        case 0x18c5ecu: goto label_18c5ec;
        case 0x18c5f4u: goto label_18c5f4;
        case 0x18c5fcu: goto label_18c5fc;
        case 0x18c604u: goto label_18c604;
        case 0x18c630u: goto label_18c630;
        case 0x18c6b8u: goto label_18c6b8;
        case 0x18c6e0u: goto label_18c6e0;
        case 0x18c6e8u: goto label_18c6e8;
        case 0x18c6f4u: goto label_18c6f4;
        case 0x18c6fcu: goto label_18c6fc;
        case 0x18c704u: goto label_18c704;
        case 0x18c70cu: goto label_18c70c;
        case 0x18c740u: goto label_18c740;
        case 0x18c794u: goto label_18c794;
        case 0x18c79cu: goto label_18c79c;
        case 0x18c7bcu: goto label_18c7bc;
        case 0x18c7e4u: goto label_18c7e4;
        case 0x18c7ecu: goto label_18c7ec;
        case 0x18c810u: goto label_18c810;
        case 0x18c844u: goto label_18c844;
        case 0x18c858u: goto label_18c858;
        case 0x18c880u: goto label_18c880;
        case 0x18c89cu: goto label_18c89c;
        case 0x18c8acu: goto label_18c8ac;
        case 0x18c8b8u: goto label_18c8b8;
        case 0x18c8dcu: goto label_18c8dc;
        case 0x18c8e8u: goto label_18c8e8;
        case 0x18c8f8u: goto label_18c8f8;
        case 0x18c940u: goto label_18c940;
        case 0x18c950u: goto label_18c950;
        case 0x18c964u: goto label_18c964;
        case 0x18c980u: goto label_18c980;
        case 0x18c98cu: goto label_18c98c;
        case 0x18c998u: goto label_18c998;
        case 0x18c9dcu: goto label_18c9dc;
        case 0x18c9e8u: goto label_18c9e8;
        case 0x18ca00u: goto label_18ca00;
        case 0x18ca1cu: goto label_18ca1c;
        case 0x18ca2cu: goto label_18ca2c;
        case 0x18ca38u: goto label_18ca38;
        case 0x18ca78u: goto label_18ca78;
        case 0x18ca9cu: goto label_18ca9c;
        case 0x18caa4u: goto label_18caa4;
        case 0x18cac4u: goto label_18cac4;
        case 0x18cafcu: goto label_18cafc;
        case 0x18cb04u: goto label_18cb04;
        case 0x18cb10u: goto label_18cb10;
        case 0x18cb20u: goto label_18cb20;
        case 0x18cb2cu: goto label_18cb2c;
        case 0x18cb54u: goto label_18cb54;
        case 0x18cb88u: goto label_18cb88;
        case 0x18cbb8u: goto label_18cbb8;
        case 0x18cbecu: goto label_18cbec;
        case 0x18cbf4u: goto label_18cbf4;
        default: break;
    }

    ctx->pc = 0x18c4a8u;

    // 0x18c4a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18c4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18c4ac: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18c4acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18c4b0: 0xe7b40028  swc1        $f20, 0x28($sp)
    ctx->pc = 0x18c4b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x18c4b4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18c4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18c4b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18c4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18c4bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18c4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18c4c0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18c4c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18c4c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c4c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18c4c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c4cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18c4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18c4d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18c4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18c4d4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x18c4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18c4d8: 0x19c0000c  blez        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x18C4D8u;
    {
        const bool branch_taken_0x18c4d8 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x18C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C4D8u;
        // 0x18c4dc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c4d8) {
            ctx->pc = 0x18C50Cu;
            goto label_18c50c;
        }
    }
    ctx->pc = 0x18C4E0u;
    // 0x18c4e0: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x18c4e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c4e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18c4e8:
    // 0x18c4e8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18c4e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18c4ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c4f0: 0xc06303a  jal         func_18C0E8
    ctx->pc = 0x18C4F0u;
    SET_GPR_U32(ctx, 31, 0x18C4F8u);
    ctx->pc = 0x18C4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C4F0u;
    // 0x18c4f4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C0E8u, 0x18C4F0u, 0x18C4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C4F8u;
label_18c4f8:
    // 0x18c4f8: 0xa2001007  sb          $zero, 0x1007($s0)
    ctx->pc = 0x18c4f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4103), (uint8_t)GPR_U32(ctx, 0));
    // 0x18c4fc: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x18c4fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x18c500: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x18c500u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18c504: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18C504u;
    {
        const bool branch_taken_0x18c504 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C504u;
        // 0x18c508: 0x26102000  addiu       $s0, $s0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c504) {
            ctx->pc = 0x18C4E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c4e8;
        }
    }
    ctx->pc = 0x18C50Cu;
label_18c50c:
    // 0x18c50c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18c50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c510: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c510u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c514: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18c514u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c518: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18c518u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c51c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18c51cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18c520: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18c520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c524: 0xc7b40028  lwc1        $f20, 0x28($sp)
    ctx->pc = 0x18c524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18c528: 0x8063370  j           func_18CDC0
    ctx->pc = 0x18C528u;
    ctx->pc = 0x18C52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C528u;
    // 0x18c52c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CDC0u, 0x18C528u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18C530u;
label_18c530:
    // 0x18c530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18c530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18c534: 0x57b40  sll         $t7, $a1, 13
    ctx->pc = 0x18c534u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x18c538: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x18c538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x18c53c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x18c53cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c540: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c544: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18c544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18c548: 0x8fb021  addu        $s6, $a0, $t7
    ctx->pc = 0x18c548u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18c54c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18c54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18c550: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c550u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c554: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18c554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18c558: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18c558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c55c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18c55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x18c560: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x18c560u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c564: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x18c564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x18c568: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x18c568u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c56c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x18c56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x18c570: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x18c570u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c574: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18c574u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c578: 0x8ece0040  lw          $t6, 0x40($s6)
    ctx->pc = 0x18c578u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
    // 0x18c57c: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x18C57Cu;
    {
        const bool branch_taken_0x18c57c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x18C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C57Cu;
        // 0x18c580: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c57c) {
            ctx->pc = 0x18C5A0u;
            goto label_18c5a0;
        }
    }
    ctx->pc = 0x18C584u;
    // 0x18c584: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18c584u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18c588: 0xc6c11158  lwc1        $f1, 0x1158($s6)
    ctx->pc = 0x18c588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c58c: 0x25efb788  addiu       $t7, $t7, -0x4878
    ctx->pc = 0x18c58cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948744));
    // 0x18c590: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18c590u;
    { uint32_t bits = FAST_READ32(0x37B788u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c594: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18c594u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c598: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x18C598u;
    {
        const bool branch_taken_0x18c598 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c598) {
            ctx->pc = 0x18C59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C598u;
            // 0x18c59c: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C5A0u;
            goto label_18c5a0;
        }
    }
    ctx->pc = 0x18C5A0u;
label_18c5a0:
    // 0x18c5a0: 0x11800019  beqz        $t4, . + 4 + (0x19 << 2)
    ctx->pc = 0x18C5A0u;
    {
        const bool branch_taken_0x18c5a0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5A0u;
        // 0x18c5a4: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5a0) {
            ctx->pc = 0x18C608u;
            goto label_18c608;
        }
    }
    ctx->pc = 0x18C5A8u;
    // 0x18c5a8: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C5A8u;
    SET_GPR_U32(ctx, 31, 0x18C5B0u);
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C5A8u, 0x18C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C5B0u;
label_18c5b0:
    // 0x18c5b0: 0x240f0041  addiu       $t7, $zero, 0x41
    ctx->pc = 0x18c5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x18c5b4: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x18c5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x18c5b8: 0xa04f0000  sb          $t7, 0x0($v0)
    ctx->pc = 0x18c5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x18c5bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18c5bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c5c0: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x18c5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x18c5c4: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x18c5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x18c5c8: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x18c5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x18c5cc: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x18c5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x18c5d0: 0xc0805d4  jal         func_201750
    ctx->pc = 0x18C5D0u;
    SET_GPR_U32(ctx, 31, 0x18C5D8u);
    ctx->pc = 0x18C5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C5D0u;
    // 0x18c5d4: 0xac54000c  sw          $s4, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x18C5D0u, 0x18C5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C5D8u;
label_18c5d8:
    // 0x18c5d8: 0xc062b90  jal         func_18AE40
    ctx->pc = 0x18C5D8u;
    SET_GPR_U32(ctx, 31, 0x18C5E0u);
    ctx->pc = 0x18C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C5D8u;
    // 0x18c5dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE40u, 0x18C5D8u, 0x18C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C5E0u;
label_18c5e0:
    // 0x18c5e0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x18c5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c5e4: 0xc062b82  jal         func_18AE08
    ctx->pc = 0x18C5E4u;
    SET_GPR_U32(ctx, 31, 0x18C5ECu);
    ctx->pc = 0x18C5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C5E4u;
    // 0x18c5e8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE08u, 0x18C5E4u, 0x18C5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C5ECu;
label_18c5ec:
    // 0x18c5ec: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C5ECu;
    SET_GPR_U32(ctx, 31, 0x18C5F4u);
    ctx->pc = 0x18C5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C5ECu;
    // 0x18c5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C5ECu, 0x18C5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C5F4u;
label_18c5f4:
    // 0x18c5f4: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C5F4u;
    SET_GPR_U32(ctx, 31, 0x18C5FCu);
    ctx->pc = 0x18C5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C5F4u;
    // 0x18c5f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C5F4u, 0x18C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C5FCu;
label_18c5fc:
    // 0x18c5fc: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C5FCu;
    SET_GPR_U32(ctx, 31, 0x18C604u);
    ctx->pc = 0x18C600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C5FCu;
    // 0x18c600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C5FCu, 0x18C604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C604u;
label_18c604:
    // 0x18c604: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18c608:
    // 0x18c608: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c608u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c60c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18c60cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c610: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18c610u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c614: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18c614u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18c618: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18c618u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c61c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x18c61cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18c620: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x18c620u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c624: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x18c624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18c628: 0x3e00008  jr          $ra
    ctx->pc = 0x18C628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C628u;
        // 0x18c62c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C630u;
label_18c630:
    // 0x18c630: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18c630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18c634: 0x57b40  sll         $t7, $a1, 13
    ctx->pc = 0x18c634u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x18c638: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x18c638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x18c63c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x18c63cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c640: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c644: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18c644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18c648: 0x8fb821  addu        $s7, $a0, $t7
    ctx->pc = 0x18c648u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18c64c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18c64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18c650: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c654: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18c654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18c658: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18c658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c65c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18c65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x18c660: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x18c660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c664: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x18c664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x18c668: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x18c668u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c66c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x18c66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x18c670: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x18c670u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c674: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18c674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18c678: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x18c678u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c67c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18c67cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c680: 0x8eee0040  lw          $t6, 0x40($s7)
    ctx->pc = 0x18c680u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 64)));
    // 0x18c684: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x18C684u;
    {
        const bool branch_taken_0x18c684 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x18C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C684u;
        // 0x18c688: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c684) {
            ctx->pc = 0x18C6A8u;
            goto label_18c6a8;
        }
    }
    ctx->pc = 0x18C68Cu;
    // 0x18c68c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18c68cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18c690: 0xc6e11158  lwc1        $f1, 0x1158($s7)
    ctx->pc = 0x18c690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c694: 0x25efb78c  addiu       $t7, $t7, -0x4874
    ctx->pc = 0x18c694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948748));
    // 0x18c698: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18c698u;
    { uint32_t bits = FAST_READ32(0x37B78Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c69c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18c69cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c6a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x18C6A0u;
    {
        const bool branch_taken_0x18c6a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c6a0) {
            ctx->pc = 0x18C6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C6A0u;
            // 0x18c6a4: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C6A8u;
            goto label_18c6a8;
        }
    }
    ctx->pc = 0x18C6A8u;
label_18c6a8:
    // 0x18c6a8: 0x11800019  beqz        $t4, . + 4 + (0x19 << 2)
    ctx->pc = 0x18C6A8u;
    {
        const bool branch_taken_0x18c6a8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C6A8u;
        // 0x18c6ac: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c6a8) {
            ctx->pc = 0x18C710u;
            goto label_18c710;
        }
    }
    ctx->pc = 0x18C6B0u;
    // 0x18c6b0: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C6B0u;
    SET_GPR_U32(ctx, 31, 0x18C6B8u);
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C6B0u, 0x18C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C6B8u;
label_18c6b8:
    // 0x18c6b8: 0x240f0041  addiu       $t7, $zero, 0x41
    ctx->pc = 0x18c6b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x18c6bc: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x18c6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x18c6c0: 0xa04f0000  sb          $t7, 0x0($v0)
    ctx->pc = 0x18c6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x18c6c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18c6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c6c8: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x18c6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x18c6cc: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x18c6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x18c6d0: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x18c6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x18c6d4: 0xac540010  sw          $s4, 0x10($v0)
    ctx->pc = 0x18c6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 20));
    // 0x18c6d8: 0xc0805d4  jal         func_201750
    ctx->pc = 0x18C6D8u;
    SET_GPR_U32(ctx, 31, 0x18C6E0u);
    ctx->pc = 0x18C6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C6D8u;
    // 0x18c6dc: 0xac550014  sw          $s5, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x18C6D8u, 0x18C6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C6E0u;
label_18c6e0:
    // 0x18c6e0: 0xc062b90  jal         func_18AE40
    ctx->pc = 0x18C6E0u;
    SET_GPR_U32(ctx, 31, 0x18C6E8u);
    ctx->pc = 0x18C6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C6E0u;
    // 0x18c6e4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE40u, 0x18C6E0u, 0x18C6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C6E8u;
label_18c6e8:
    // 0x18c6e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x18c6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c6ec: 0xc062b82  jal         func_18AE08
    ctx->pc = 0x18C6ECu;
    SET_GPR_U32(ctx, 31, 0x18C6F4u);
    ctx->pc = 0x18C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C6ECu;
    // 0x18c6f0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE08u, 0x18C6ECu, 0x18C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C6F4u;
label_18c6f4:
    // 0x18c6f4: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C6F4u;
    SET_GPR_U32(ctx, 31, 0x18C6FCu);
    ctx->pc = 0x18C6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C6F4u;
    // 0x18c6f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C6F4u, 0x18C6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C6FCu;
label_18c6fc:
    // 0x18c6fc: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C6FCu;
    SET_GPR_U32(ctx, 31, 0x18C704u);
    ctx->pc = 0x18C700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C6FCu;
    // 0x18c700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C6FCu, 0x18C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C704u;
label_18c704:
    // 0x18c704: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C704u;
    SET_GPR_U32(ctx, 31, 0x18C70Cu);
    ctx->pc = 0x18C708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C704u;
    // 0x18c708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C704u, 0x18C70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C70Cu;
label_18c70c:
    // 0x18c70c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c70cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18c710:
    // 0x18c710: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c710u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c714: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18c714u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c718: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18c718u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c71c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18c71cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18c720: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18c720u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c724: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x18c724u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18c728: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x18c728u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c72c: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x18c72cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18c730: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18c730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18c734: 0x3e00008  jr          $ra
    ctx->pc = 0x18C734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C734u;
        // 0x18c738: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C73Cu;
    // 0x18c73c: 0x0  nop
    ctx->pc = 0x18c73cu;
    // NOP
label_18c740:
    // 0x18c740: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18c744: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18c744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c748: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c74c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18c74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18c750: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18c750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18c754: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18c754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c758: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18c758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18c75c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18c75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x18c760: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x18c760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x18c764: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18c764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18c768: 0x14af001e  bne         $a1, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x18C768u;
    {
        const bool branch_taken_0x18c768 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x18C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C768u;
        // 0x18c76c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c768) {
            ctx->pc = 0x18C7E4u;
            goto label_18c7e4;
        }
    }
    ctx->pc = 0x18C770u;
    // 0x18c770: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18c770u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18c774: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18c774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18c778: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x18c778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18c77c: 0x19c0000f  blez        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x18C77Cu;
    {
        const bool branch_taken_0x18c77c = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x18C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C77Cu;
        // 0x18c780: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c77c) {
            ctx->pc = 0x18C7BCu;
            goto label_18c7bc;
        }
    }
    ctx->pc = 0x18C784u;
    // 0x18c784: 0x1e0982d  daddu       $s3, $t7, $zero
    ctx->pc = 0x18c784u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c788: 0x24150042  addiu       $s5, $zero, 0x42
    ctx->pc = 0x18c788u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x18c78c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x18c78cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c790: 0x24901007  addiu       $s0, $a0, 0x1007
    ctx->pc = 0x18c790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4103));
label_18c794:
    // 0x18c794: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C794u;
    SET_GPR_U32(ctx, 31, 0x18C79Cu);
    ctx->pc = 0x18C798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C794u;
    // 0x18c798: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C794u, 0x18C79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C79Cu;
label_18c79c:
    // 0x18c79c: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x18c79cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x18c7a0: 0xa0550000  sb          $s5, 0x0($v0)
    ctx->pc = 0x18c7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x18c7a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18c7a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18c7a8: 0xa2140000  sb          $s4, 0x0($s0)
    ctx->pc = 0x18c7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x18c7ac: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x18c7acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18c7b0: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x18c7b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18c7b4: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18C7B4u;
    {
        const bool branch_taken_0x18c7b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C7B4u;
        // 0x18c7b8: 0x26102000  addiu       $s0, $s0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c7b4) {
            ctx->pc = 0x18C794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c794;
        }
    }
    ctx->pc = 0x18C7BCu;
label_18c7bc:
    // 0x18c7bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c7bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c7c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c7c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c7c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18c7c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c7c8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18c7c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c7cc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18c7ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18c7d0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18c7d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c7d4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x18c7d4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18c7d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18c7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x18C7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C7DCu;
        // 0x18c7e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C7E4u;
label_18c7e4:
    // 0x18c7e4: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C7E4u;
    SET_GPR_U32(ctx, 31, 0x18C7ECu);
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C7E4u, 0x18C7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C7ECu;
label_18c7ec:
    // 0x18c7ec: 0x240e0042  addiu       $t6, $zero, 0x42
    ctx->pc = 0x18c7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x18c7f0: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x18c7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x18c7f4: 0xa04e0000  sb          $t6, 0x0($v0)
    ctx->pc = 0x18c7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x18c7f8: 0x107b40  sll         $t7, $s0, 13
    ctx->pc = 0x18c7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x18c7fc: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x18c7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x18c800: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x18c800u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c804: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x18C804u;
    {
        const bool branch_taken_0x18c804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C804u;
        // 0x18c808: 0xa1ee1007  sb          $t6, 0x1007($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 4103), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c804) {
            ctx->pc = 0x18C7BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c7bc;
        }
    }
    ctx->pc = 0x18C80Cu;
    // 0x18c80c: 0x0  nop
    ctx->pc = 0x18c80cu;
    // NOP
label_18c810:
    // 0x18c810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18c810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18c814: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18c814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18c818: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c81c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18c81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x18c820: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18c820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c824: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18c824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18c828: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x18c828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c82c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18c82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18c830: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18c830u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c834: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x18c834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x18c838: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x18c838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x18c83c: 0xc063356  jal         func_18CD58
    ctx->pc = 0x18C83Cu;
    SET_GPR_U32(ctx, 31, 0x18C844u);
    ctx->pc = 0x18C840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C83Cu;
    // 0x18c840: 0x119340  sll         $s2, $s1, 13 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD58u, 0x18C83Cu, 0x18C844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C844u;
label_18c844:
    // 0x18c844: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18c844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c848: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18c848u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c84c: 0x2922021  addu        $a0, $s4, $s2
    ctx->pc = 0x18c84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x18c850: 0xc062b82  jal         func_18AE08
    ctx->pc = 0x18C850u;
    SET_GPR_U32(ctx, 31, 0x18C858u);
    ctx->pc = 0x18C854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C850u;
    // 0x18c854: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE08u, 0x18C850u, 0x18C858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C858u;
label_18c858:
    // 0x18c858: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18c858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c85c: 0x162f0022  bne         $s1, $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x18C85Cu;
    {
        const bool branch_taken_0x18c85c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x18C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C85Cu;
        // 0x18c860: 0x2927821  addu        $t7, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c85c) {
            ctx->pc = 0x18C8E8u;
            goto label_18c8e8;
        }
    }
    ctx->pc = 0x18C864u;
    // 0x18c864: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18c864u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18c868: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x18c868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x18c86c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x18c86cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18c870: 0x19e0000a  blez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x18C870u;
    {
        const bool branch_taken_0x18c870 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x18C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C870u;
        // 0x18c874: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c870) {
            ctx->pc = 0x18C89Cu;
            goto label_18c89c;
        }
    }
    ctx->pc = 0x18C878u;
    // 0x18c878: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x18c878u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c87c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x18c87cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18c880:
    // 0x18c880: 0x1ab7004  sllv        $t6, $t3, $t5
    ctx->pc = 0x18c880u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 13) & 0x1F));
    // 0x18c884: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x18c884u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x18c888: 0x1ac782a  slt         $t7, $t5, $t4
    ctx->pc = 0x18c888u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x18c88c: 0x0  nop
    ctx->pc = 0x18c88cu;
    // NOP
    // 0x18c890: 0x0  nop
    ctx->pc = 0x18c890u;
    // NOP
    // 0x18c894: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18C894u;
    {
        const bool branch_taken_0x18c894 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C894u;
        // 0x18c898: 0x20e8025  or          $s0, $s0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c894) {
            ctx->pc = 0x18C880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c880;
        }
    }
    ctx->pc = 0x18C89Cu;
label_18c89c:
    // 0x18c89c: 0x5660000f  bnel        $s3, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x18C89Cu;
    {
        const bool branch_taken_0x18c89c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c89c) {
            ctx->pc = 0x18C8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C89Cu;
            // 0x18c8a0: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C8DCu;
            goto label_18c8dc;
        }
    }
    ctx->pc = 0x18C8A4u;
    // 0x18c8a4: 0xc063344  jal         func_18CD10
    ctx->pc = 0x18C8A4u;
    SET_GPR_U32(ctx, 31, 0x18C8ACu);
    ctx->pc = 0x18C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C8A4u;
    // 0x18c8a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD10u, 0x18C8A4u, 0x18C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C8ACu;
label_18c8ac:
    // 0x18c8ac: 0x240f0043  addiu       $t7, $zero, 0x43
    ctx->pc = 0x18c8acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x18c8b0: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x18c8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x18c8b4: 0xa04f0000  sb          $t7, 0x0($v0)
    ctx->pc = 0x18c8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 15));
label_18c8b8:
    // 0x18c8b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c8b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c8bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c8bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c8c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18c8c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c8c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18c8c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c8c8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18c8c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18c8cc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18c8ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c8d0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x18c8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18c8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x18C8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8D4u;
        // 0x18c8d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C8DCu;
label_18c8dc:
    // 0x18c8dc: 0x1f07825  or          $t7, $t7, $s0
    ctx->pc = 0x18c8dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 16));
    // 0x18c8e0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x18C8E0u;
    {
        const bool branch_taken_0x18c8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8E0u;
        // 0x18c8e4: 0xae6f0004  sw          $t7, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c8e0) {
            ctx->pc = 0x18C8B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c8b8;
        }
    }
    ctx->pc = 0x18C8E8u;
label_18c8e8:
    // 0x18c8e8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x18c8e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c8ec: 0x8df10004  lw          $s1, 0x4($t7)
    ctx->pc = 0x18c8ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18c8f0: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x18C8F0u;
    {
        const bool branch_taken_0x18c8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8F0u;
        // 0x18c8f4: 0x22e8004  sllv        $s0, $t6, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 17) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c8f0) {
            ctx->pc = 0x18C89Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c89c;
        }
    }
    ctx->pc = 0x18C8F8u;
label_18c8f8:
    // 0x18c8f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18c8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18c8fc: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x18c8fcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c900: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x18c900u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x18c904: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18c904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c908: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c90c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18c90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18c910: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18c910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18c914: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18c914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18c918: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x18C918u;
    {
        const bool branch_taken_0x18c918 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x18C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C918u;
        // 0x18c91c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c918) {
            ctx->pc = 0x18C980u;
            goto label_18c980;
        }
    }
    ctx->pc = 0x18C920u;
    // 0x18c920: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18c920u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18c924: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18c924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18c928: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x18c928u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18c92c: 0x19c0000c  blez        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x18C92Cu;
    {
        const bool branch_taken_0x18c92c = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x18C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C92Cu;
        // 0x18c930: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c92c) {
            ctx->pc = 0x18C960u;
            goto label_18c960;
        }
    }
    ctx->pc = 0x18C934u;
    // 0x18c934: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x18c934u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c938: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c93c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18c93cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_18c940:
    // 0x18c940: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c944: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18c944u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18c948: 0xc062b68  jal         func_18ADA0
    ctx->pc = 0x18C948u;
    SET_GPR_U32(ctx, 31, 0x18C950u);
    ctx->pc = 0x18C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C948u;
    // 0x18c94c: 0x26102000  addiu       $s0, $s0, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18ADA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18ADA0u, 0x18C948u, 0x18C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C950u;
label_18c950:
    // 0x18c950: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x18c950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x18c954: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x18c954u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18c958: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x18C958u;
    {
        const bool branch_taken_0x18c958 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C958u;
        // 0x18c95c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c958) {
            ctx->pc = 0x18C940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c940;
        }
    }
    ctx->pc = 0x18C960u;
label_18c960:
    // 0x18c960: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c960u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18c964:
    // 0x18c964: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c968: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18c968u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c96c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18c96cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c970: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18c970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18c974: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x18c974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18c978: 0x3e00008  jr          $ra
    ctx->pc = 0x18C978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C978u;
        // 0x18c97c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C980u;
label_18c980:
    // 0x18c980: 0x52340  sll         $a0, $a1, 13
    ctx->pc = 0x18c980u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x18c984: 0xc062b68  jal         func_18ADA0
    ctx->pc = 0x18C984u;
    SET_GPR_U32(ctx, 31, 0x18C98Cu);
    ctx->pc = 0x18C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C984u;
    // 0x18c988: 0x1a42021  addu        $a0, $t5, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18ADA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18ADA0u, 0x18C984u, 0x18C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C98Cu;
label_18c98c:
    // 0x18c98c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x18C98Cu;
    {
        const bool branch_taken_0x18c98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C98Cu;
        // 0x18c990: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c98c) {
            ctx->pc = 0x18C964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c964;
        }
    }
    ctx->pc = 0x18C994u;
    // 0x18c994: 0x0  nop
    ctx->pc = 0x18c994u;
    // NOP
label_18c998:
    // 0x18c998: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18c998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18c99c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x18c99cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c9a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18c9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18c9a4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18c9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c9a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c9ac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18c9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18c9b0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18c9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18c9b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18c9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18c9b8: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x18C9B8u;
    {
        const bool branch_taken_0x18c9b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x18C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C9B8u;
        // 0x18c9bc: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c9b8) {
            ctx->pc = 0x18CA1Cu;
            goto label_18ca1c;
        }
    }
    ctx->pc = 0x18C9C0u;
    // 0x18c9c0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18c9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18c9c4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18c9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18c9c8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x18c9c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18c9cc: 0x19c0000b  blez        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x18C9CCu;
    {
        const bool branch_taken_0x18c9cc = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x18C9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C9CCu;
        // 0x18c9d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c9cc) {
            ctx->pc = 0x18C9FCu;
            goto label_18c9fc;
        }
    }
    ctx->pc = 0x18C9D4u;
    // 0x18c9d4: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x18c9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c9d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18c9dc:
    // 0x18c9dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c9e0: 0xc062bb0  jal         func_18AEC0
    ctx->pc = 0x18C9E0u;
    SET_GPR_U32(ctx, 31, 0x18C9E8u);
    ctx->pc = 0x18C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C9E0u;
    // 0x18c9e4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AEC0u, 0x18C9E0u, 0x18C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C9E8u;
label_18c9e8:
    // 0x18c9e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18c9e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18c9ec: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x18c9ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x18c9f0: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x18c9f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18c9f4: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x18C9F4u;
    {
        const bool branch_taken_0x18c9f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C9F4u;
        // 0x18c9f8: 0x26102000  addiu       $s0, $s0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c9f4) {
            ctx->pc = 0x18C9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c9dc;
        }
    }
    ctx->pc = 0x18C9FCu;
label_18c9fc:
    // 0x18c9fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c9fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18ca00:
    // 0x18ca00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18ca00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18ca04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18ca08: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18ca08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ca0c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18ca0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18ca10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18ca10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ca14: 0x3e00008  jr          $ra
    ctx->pc = 0x18CA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CA14u;
        // 0x18ca18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CA1Cu;
label_18ca1c:
    // 0x18ca1c: 0x52340  sll         $a0, $a1, 13
    ctx->pc = 0x18ca1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x18ca20: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x18ca20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca24: 0xc062bb0  jal         func_18AEC0
    ctx->pc = 0x18CA24u;
    SET_GPR_U32(ctx, 31, 0x18CA2Cu);
    ctx->pc = 0x18CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA24u;
    // 0x18ca28: 0x1a42021  addu        $a0, $t5, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AEC0u, 0x18CA24u, 0x18CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA2Cu;
label_18ca2c:
    // 0x18ca2c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x18CA2Cu;
    {
        const bool branch_taken_0x18ca2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CA2Cu;
        // 0x18ca30: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ca2c) {
            ctx->pc = 0x18CA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ca00;
        }
    }
    ctx->pc = 0x18CA34u;
    // 0x18ca34: 0x0  nop
    ctx->pc = 0x18ca34u;
    // NOP
label_18ca38:
    // 0x18ca38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18ca38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18ca3c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18ca3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18ca40: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x18ca40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x18ca44: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18ca44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18ca48: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x18ca48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x18ca4c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x18ca4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x18ca50: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18ca50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca54: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x18ca54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x18ca58: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x18ca58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca5c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x18ca5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x18ca60: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x18ca60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x18ca64: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x18ca64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18ca68: 0x19e0000a  blez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x18CA68u;
    {
        const bool branch_taken_0x18ca68 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x18CA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CA68u;
        // 0x18ca6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ca68) {
            ctx->pc = 0x18CA94u;
            goto label_18ca94;
        }
    }
    ctx->pc = 0x18CA70u;
    // 0x18ca70: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x18ca70u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca74: 0x264d0008  addiu       $t5, $s2, 0x8
    ctx->pc = 0x18ca74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_18ca78:
    // 0x18ca78: 0x81af0000  lb          $t7, 0x0($t5)
    ctx->pc = 0x18ca78u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x18ca7c: 0x248e0001  addiu       $t6, $a0, 0x1
    ctx->pc = 0x18ca7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x18ca80: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x18ca80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x18ca84: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x18ca84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x18ca88: 0x25ad2000  addiu       $t5, $t5, 0x2000
    ctx->pc = 0x18ca88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8192));
    // 0x18ca8c: 0x1580fffa  bnez        $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18CA8Cu;
    {
        const bool branch_taken_0x18ca8c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CA8Cu;
        // 0x18ca90: 0x1cf200a  movz        $a0, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ca8c) {
            ctx->pc = 0x18CA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ca78;
        }
    }
    ctx->pc = 0x18CA94u;
label_18ca94:
    // 0x18ca94: 0xc060a72  jal         func_1829C8
    ctx->pc = 0x18CA94u;
    SET_GPR_U32(ctx, 31, 0x18CA9Cu);
    ctx->pc = 0x18CA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA94u;
    // 0x18ca98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1829C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1829C8u, 0x18CA94u, 0x18CA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA9Cu;
label_18ca9c:
    // 0x18ca9c: 0xc063410  jal         func_18D040
    ctx->pc = 0x18CA9Cu;
    SET_GPR_U32(ctx, 31, 0x18CAA4u);
    ctx->pc = 0x18CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA9Cu;
    // 0x18caa0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D040u, 0x18CA9Cu, 0x18CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CAA4u;
label_18caa4:
    // 0x18caa4: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18caa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18caa8: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x18caa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x18caac: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x18caacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18cab0: 0x19e00010  blez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x18CAB0u;
    {
        const bool branch_taken_0x18cab0 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x18CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CAB0u;
        // 0x18cab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cab0) {
            ctx->pc = 0x18CAF4u;
            goto label_18caf4;
        }
    }
    ctx->pc = 0x18CAB8u;
    // 0x18cab8: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x18cab8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cabc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x18cabcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18cac0: 0x240602d  daddu       $t4, $s2, $zero
    ctx->pc = 0x18cac0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18cac4:
    // 0x18cac4: 0x818f0008  lb          $t7, 0x8($t4)
    ctx->pc = 0x18cac4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x18cac8: 0x15ea0008  bne         $t7, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x18CAC8u;
    {
        const bool branch_taken_0x18cac8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 10));
        ctx->pc = 0x18CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CAC8u;
        // 0x18cacc: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cac8) {
            ctx->pc = 0x18CAECu;
            goto label_18caec;
        }
    }
    ctx->pc = 0x18CAD0u;
    // 0x18cad0: 0x8d8f0028  lw          $t7, 0x28($t4)
    ctx->pc = 0x18cad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x18cad4: 0x858e002c  lh          $t6, 0x2C($t4)
    ctx->pc = 0x18cad4u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 44)));
    // 0x18cad8: 0x8d8d0024  lw          $t5, 0x24($t4)
    ctx->pc = 0x18cad8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 36)));
    // 0x18cadc: 0x22f8821  addu        $s1, $s1, $t7
    ctx->pc = 0x18cadcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x18cae0: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x18cae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x18cae4: 0x26310080  addiu       $s1, $s1, 0x80
    ctx->pc = 0x18cae4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x18cae8: 0x26d9821  addu        $s3, $s3, $t5
    ctx->pc = 0x18cae8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 13)));
label_18caec:
    // 0x18caec: 0x1560fff5  bnez        $t3, . + 4 + (-0xB << 2)
    ctx->pc = 0x18CAECu;
    {
        const bool branch_taken_0x18caec = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CAECu;
        // 0x18caf0: 0x258c2000  addiu       $t4, $t4, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18caec) {
            ctx->pc = 0x18CAC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cac4;
        }
    }
    ctx->pc = 0x18CAF4u;
label_18caf4:
    // 0x18caf4: 0xc0611b6  jal         func_1846D8
    ctx->pc = 0x18CAF4u;
    SET_GPR_U32(ctx, 31, 0x18CAFCu);
    ctx->pc = 0x18CAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CAF4u;
    // 0x18caf8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1846D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1846D8u, 0x18CAF4u, 0x18CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CAFCu;
label_18cafc:
    // 0x18cafc: 0xc0612c4  jal         func_184B10
    ctx->pc = 0x18CAFCu;
    SET_GPR_U32(ctx, 31, 0x18CB04u);
    ctx->pc = 0x184B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B10u, 0x18CAFCu, 0x18CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB04u;
label_18cb04:
    // 0x18cb04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cb04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cb08: 0xc0612ca  jal         func_184B28
    ctx->pc = 0x18CB08u;
    SET_GPR_U32(ctx, 31, 0x18CB10u);
    ctx->pc = 0x18CB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CB08u;
    // 0x18cb0c: 0x512021  addu        $a0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B28u, 0x18CB08u, 0x18CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB10u;
label_18cb10:
    // 0x18cb10: 0x12800038  beqz        $s4, . + 4 + (0x38 << 2)
    ctx->pc = 0x18CB10u;
    {
        const bool branch_taken_0x18cb10 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB10u;
        // 0x18cb14: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb10) {
            ctx->pc = 0x18CBF4u;
            goto label_18cbf4;
        }
    }
    ctx->pc = 0x18CB18u;
    // 0x18cb18: 0xc084948  jal         func_212520
    ctx->pc = 0x18CB18u;
    SET_GPR_U32(ctx, 31, 0x18CB20u);
    ctx->pc = 0x18CB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CB18u;
    // 0x18cb1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212520u, 0x18CB18u, 0x18CB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB20u;
label_18cb20:
    // 0x18cb20: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18cb20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18cb24: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x18cb24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x18cb28: 0xade20004  sw          $v0, 0x4($t7)
    ctx->pc = 0x18cb28u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 2));
label_18cb2c:
    // 0x18cb2c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18cb2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18cb30: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x18cb30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x18cb34: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x18cb34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18cb38: 0x19c0001d  blez        $t6, . + 4 + (0x1D << 2)
    ctx->pc = 0x18CB38u;
    {
        const bool branch_taken_0x18cb38 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x18CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB38u;
        // 0x18cb3c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb38) {
            ctx->pc = 0x18CBB0u;
            goto label_18cbb0;
        }
    }
    ctx->pc = 0x18CB40u;
    // 0x18cb40: 0x1e0482d  daddu       $t1, $t7, $zero
    ctx->pc = 0x18cb40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cb44: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18cb44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18cb48: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x18cb48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18cb4c: 0x240682d  daddu       $t5, $s2, $zero
    ctx->pc = 0x18cb4cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cb50: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x18cb50u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18cb54:
    // 0x18cb54: 0x81af0008  lb          $t7, 0x8($t5)
    ctx->pc = 0x18cb54u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x18cb58: 0x55e80011  bnel        $t7, $t0, . + 4 + (0x11 << 2)
    ctx->pc = 0x18CB58u;
    {
        const bool branch_taken_0x18cb58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 8));
        if (branch_taken_0x18cb58) {
            ctx->pc = 0x18CB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CB58u;
            // 0x18cb5c: 0x8d2f0000  lw          $t7, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CBA0u;
            goto label_18cba0;
        }
    }
    ctx->pc = 0x18CB60u;
    // 0x18cb60: 0xadb00034  sw          $s0, 0x34($t5)
    ctx->pc = 0x18cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 52), GPR_U32(ctx, 16));
    // 0x18cb64: 0x8daf0028  lw          $t7, 0x28($t5)
    ctx->pc = 0x18cb64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x18cb68: 0x8d6a0000  lw          $t2, 0x0($t3)
    ctx->pc = 0x18cb68u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x18cb6c: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x18cb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x18cb70: 0x85ae002c  lh          $t6, 0x2C($t5)
    ctx->pc = 0x18cb70u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 44)));
    // 0x18cb74: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x18cb74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x18cb78: 0x15c7001c  bne         $t6, $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x18CB78u;
    {
        const bool branch_taken_0x18cb78 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 7));
        ctx->pc = 0x18CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB78u;
        // 0x18cb7c: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb78) {
            ctx->pc = 0x18CBECu;
            goto label_18cbec;
        }
    }
    ctx->pc = 0x18CB80u;
    // 0x18cb80: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x18cb80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x18cb84: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x18cb84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
label_18cb88:
    // 0x18cb88: 0xada20030  sw          $v0, 0x30($t5)
    ctx->pc = 0x18cb88u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 48), GPR_U32(ctx, 2));
    // 0x18cb8c: 0x8daf0024  lw          $t7, 0x24($t5)
    ctx->pc = 0x18cb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x18cb90: 0xa5aa0038  sh          $t2, 0x38($t5)
    ctx->pc = 0x18cb90u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 56), (uint16_t)GPR_U32(ctx, 10));
    // 0x18cb94: 0xa5ae003a  sh          $t6, 0x3A($t5)
    ctx->pc = 0x18cb94u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 58), (uint16_t)GPR_U32(ctx, 14));
    // 0x18cb98: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x18cb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x18cb9c: 0x8d2f0000  lw          $t7, 0x0($t1)
    ctx->pc = 0x18cb9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_18cba0:
    // 0x18cba0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x18cba0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x18cba4: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x18cba4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18cba8: 0x15e0ffea  bnez        $t7, . + 4 + (-0x16 << 2)
    ctx->pc = 0x18CBA8u;
    {
        const bool branch_taken_0x18cba8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CBA8u;
        // 0x18cbac: 0x25ad2000  addiu       $t5, $t5, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cba8) {
            ctx->pc = 0x18CB54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cb54;
        }
    }
    ctx->pc = 0x18CBB0u;
label_18cbb0:
    // 0x18cbb0: 0xc0609de  jal         func_182778
    ctx->pc = 0x18CBB0u;
    SET_GPR_U32(ctx, 31, 0x18CBB8u);
    ctx->pc = 0x182778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182778u, 0x18CBB0u, 0x18CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CBB8u;
label_18cbb8:
    // 0x18cbb8: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18cbb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18cbbc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x18cbbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18cbc0: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x18cbc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x18cbc4: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x18cbc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18cbc8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x18cbc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18cbcc: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x18cbccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18cbd0: 0xadee000c  sw          $t6, 0xC($t7)
    ctx->pc = 0x18cbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 14));
    // 0x18cbd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18cbd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cbd8: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x18cbd8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18cbdc: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x18cbdcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18cbe0: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x18cbe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x18cbe4: 0x3e00008  jr          $ra
    ctx->pc = 0x18CBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CBE4u;
        // 0x18cbe8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CBECu;
label_18cbec:
    // 0x18cbec: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x18CBECu;
    {
        const bool branch_taken_0x18cbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CBECu;
        // 0x18cbf0: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cbec) {
            ctx->pc = 0x18CB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cb88;
        }
    }
    ctx->pc = 0x18CBF4u;
label_18cbf4:
    // 0x18cbf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18cbf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cbf8: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x18cbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x18cbfc: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x18cbfcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18cc00: 0xd7027  nor         $t6, $zero, $t5
    ctx->pc = 0x18cc00u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
    // 0x18cc04: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x18CC04u;
    {
        const bool branch_taken_0x18cc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC04u;
        // 0x18cc08: 0x1ae100b  movn        $v0, $t5, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cc04) {
            ctx->pc = 0x18CB2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cb2c;
        }
    }
    ctx->pc = 0x18CC0Cu;
    // 0x18cc0c: 0x0  nop
    ctx->pc = 0x18cc0cu;
    // NOP
    ctx->pc = 0x18cc10u;
}
