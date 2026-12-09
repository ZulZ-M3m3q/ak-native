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

// Function: sub_00104488
// Address: 0x104488 - 0x1045d0
void sub_00104488_0x104488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104488_0x104488");
#endif

    switch (ctx->pc) {
        case 0x10450cu: goto label_10450c;
        case 0x104538u: goto label_104538;
        case 0x104558u: goto label_104558;
        case 0x1045a8u: goto label_1045a8;
        default: break;
    }

    ctx->pc = 0x104488u;

    // 0x104488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x104488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10448c: 0x3c0e0005  lui         $t6, 0x5
    ctx->pc = 0x10448cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)5 << 16));
    // 0x104490: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104494: 0x35ceef18  ori         $t6, $t6, 0xEF18
    ctx->pc = 0x104494u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)61208);
    // 0x104498: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x104498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10449c: 0x3c0d0004  lui         $t5, 0x4
    ctx->pc = 0x10449cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4 << 16));
    // 0x1044a0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1044a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1044a4: 0x35ad3d11  ori         $t5, $t5, 0x3D11
    ctx->pc = 0x1044a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)15633);
    // 0x1044a8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1044a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1044ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1044acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1044b0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1044b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1044b4: 0x59080  sll         $s2, $a1, 2
    ctx->pc = 0x1044b4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1044b8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1044b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1044bc: 0x2448821  addu        $s1, $s2, $a0
    ctx->pc = 0x1044bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1044c0: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1044c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1044c4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1044c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1044c8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1044c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1044cc: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x1044ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1044d0: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x1044d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1044d4: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1044d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1044d8: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1044D8u;
    {
        const bool branch_taken_0x1044d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1044d8) {
            ctx->pc = 0x1044DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1044D8u;
            // 0x1044dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1044E0u;
            goto label_1044e0;
        }
    }
    ctx->pc = 0x1044E0u;
label_1044e0:
    // 0x1044e0: 0x1ee001b  divu        $zero, $t7, $t6
    ctx->pc = 0x1044e0u;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1044e4: 0x6010  mfhi        $t4
    ctx->pc = 0x1044e4u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x1044e8: 0x8e2e002c  lw          $t6, 0x2C($s1)
    ctx->pc = 0x1044e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x1044ec: 0x18d001b  divu        $zero, $t4, $t5
    ctx->pc = 0x1044ecu;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1044f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1044f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1044f4: 0x6012  mflo        $t4
    ctx->pc = 0x1044f4u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1044f8: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1044F8u;
    {
        const bool branch_taken_0x1044f8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1044FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1044F8u;
        // 0x1044fc: 0x2d960001  sltiu       $s6, $t4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1044f8) {
            ctx->pc = 0x104518u;
            goto label_104518;
        }
    }
    ctx->pc = 0x104500u;
    // 0x104500: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x104500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x104504: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x104504u;
    SET_GPR_U32(ctx, 31, 0x10450Cu);
    ctx->pc = 0x104508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104504u;
    // 0x104508: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x104504u, 0x10450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10450Cu;
label_10450c:
    // 0x10450c: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x10450Cu;
    {
        const bool branch_taken_0x10450c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x104510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10450Cu;
        // 0x104510: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10450c) {
            ctx->pc = 0x104518u;
            goto label_104518;
        }
    }
    ctx->pc = 0x104514u;
    // 0x104514: 0xae2f002c  sw          $t7, 0x2C($s1)
    ctx->pc = 0x104514u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 15));
label_104518:
    // 0x104518: 0x2508821  addu        $s1, $s2, $s0
    ctx->pc = 0x104518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x10451c: 0x8e2e002c  lw          $t6, 0x2C($s1)
    ctx->pc = 0x10451cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x104520: 0x15c00007  bnez        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x104520u;
    {
        const bool branch_taken_0x104520 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x104524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104520u;
        // 0x104524: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104520) {
            ctx->pc = 0x104540u;
            goto label_104540;
        }
    }
    ctx->pc = 0x104528u;
    // 0x104528: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x104528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10452c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x10452cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104530: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x104530u;
    SET_GPR_U32(ctx, 31, 0x104538u);
    ctx->pc = 0x104534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104530u;
    // 0x104534: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x104530u, 0x104538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104538u;
label_104538:
    // 0x104538: 0x8e2e002c  lw          $t6, 0x2C($s1)
    ctx->pc = 0x104538u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x10453c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x10453cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_104540:
    // 0x104540: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x104540u;
    {
        const bool branch_taken_0x104540 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x104544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104540u;
        // 0x104544: 0x2507821  addu        $t7, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104540) {
            ctx->pc = 0x104564u;
            goto label_104564;
        }
    }
    ctx->pc = 0x104548u;
    // 0x104548: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x104548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10454c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x10454cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104550: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x104550u;
    SET_GPR_U32(ctx, 31, 0x104558u);
    ctx->pc = 0x104554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104550u;
    // 0x104554: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x104550u, 0x104558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104558u;
label_104558:
    // 0x104558: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x104558u;
    {
        const bool branch_taken_0x104558 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x104558) {
            ctx->pc = 0x10455Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104558u;
            // 0x10455c: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104560u;
            goto label_104560;
        }
    }
    ctx->pc = 0x104560u;
label_104560:
    // 0x104560: 0x2507821  addu        $t7, $s2, $s0
    ctx->pc = 0x104560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_104564:
    // 0x104564: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x104564u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x104568: 0x8ded002c  lw          $t5, 0x2C($t7)
    ctx->pc = 0x104568u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x10456c: 0x55ae000e  bnel        $t5, $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x10456Cu;
    {
        const bool branch_taken_0x10456c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x10456c) {
            ctx->pc = 0x104570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10456Cu;
            // 0x104570: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1045A8u;
            goto label_1045a8;
        }
    }
    ctx->pc = 0x104574u;
    // 0x104574: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x104574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x104578: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x104578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10457c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x10457cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104580: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x104580u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x104584: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104584u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104588: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x104588u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10458c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10458cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x104590: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x104590u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x104594: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x104594u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x104598: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x104598u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10459c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x10459cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1045a0: 0x8040a9a  j           func_102A68
    ctx->pc = 0x1045A0u;
    ctx->pc = 0x1045A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1045A0u;
    // 0x1045a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    sub_00102A68_0x102a68(rdram, ctx, runtime); return;
    ctx->pc = 0x1045A8u;
label_1045a8:
    // 0x1045a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1045a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1045ac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1045acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1045b0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1045b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1045b4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1045b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1045b8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1045b8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1045bc: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1045bcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1045c0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1045c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1045c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1045C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1045C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1045C4u;
        // 0x1045c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1045C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1045CCu;
    // 0x1045cc: 0x0  nop
    ctx->pc = 0x1045ccu;
    // NOP
    ctx->pc = 0x1045d0u;
}
