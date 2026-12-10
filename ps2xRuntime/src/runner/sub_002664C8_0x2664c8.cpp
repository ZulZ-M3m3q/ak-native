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

// Function: sub_002664C8
// Address: 0x2664c8 - 0x2667c8
void sub_002664C8_0x2664c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002664C8_0x2664c8");
#endif

    switch (ctx->pc) {
        case 0x266518u: goto label_266518;
        case 0x266550u: goto label_266550;
        case 0x266570u: goto label_266570;
        case 0x266578u: goto label_266578;
        case 0x2665b8u: goto label_2665b8;
        case 0x2665f8u: goto label_2665f8;
        case 0x266630u: goto label_266630;
        case 0x26665cu: goto label_26665c;
        case 0x266664u: goto label_266664;
        case 0x26669cu: goto label_26669c;
        case 0x2666a0u: goto label_2666a0;
        case 0x2666b8u: goto label_2666b8;
        case 0x2666d0u: goto label_2666d0;
        case 0x2666d8u: goto label_2666d8;
        case 0x266700u: goto label_266700;
        case 0x266718u: goto label_266718;
        case 0x26671cu: goto label_26671c;
        case 0x266730u: goto label_266730;
        case 0x266744u: goto label_266744;
        case 0x26674cu: goto label_26674c;
        case 0x266760u: goto label_266760;
        case 0x266778u: goto label_266778;
        case 0x26679cu: goto label_26679c;
        case 0x2667a8u: goto label_2667a8;
        case 0x2667b0u: goto label_2667b0;
        case 0x2667b8u: goto label_2667b8;
        case 0x2667c4u: goto label_2667c4;
        default: break;
    }

    ctx->pc = 0x2664c8u;

label_2664c8:
    // 0x2664c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2664c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2664cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2664ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2664d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2664d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2664d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2664d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2664d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2664d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2664dc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2664dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x2664e0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x2664e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x2664e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2664e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2664e8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2664e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x2664ec: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x2664ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2664f0: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x2664f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x2664f4: 0xaf2021  addu        $a0, $a1, $t7
    ctx->pc = 0x2664f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x2664f8: 0x8c8e00c4  lw          $t6, 0xC4($a0)
    ctx->pc = 0x2664f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x2664fc: 0x15c00030  bnez        $t6, . + 4 + (0x30 << 2)
    ctx->pc = 0x2664FCu;
    {
        const bool branch_taken_0x2664fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x266500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2664FCu;
        // 0x266500: 0x30d100ff  andi        $s1, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2664fc) {
            ctx->pc = 0x2665C0u;
            goto label_2665c0;
        }
    }
    ctx->pc = 0x266504u;
    // 0x266504: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x266504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x266508: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266508u;
    {
        const bool branch_taken_0x266508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x266508) {
            ctx->pc = 0x26651Cu;
            goto label_26651c;
        }
    }
    ctx->pc = 0x266510u;
    // 0x266510: 0xc09a0d2  jal         func_268348
    ctx->pc = 0x266510u;
    SET_GPR_U32(ctx, 31, 0x266518u);
    ctx->pc = 0x268348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268348u, 0x266510u, 0x266518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266518u;
label_266518:
    // 0x266518: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x266518u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26651c:
    // 0x26651c: 0x56200028  bnel        $s1, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x26651Cu;
    {
        const bool branch_taken_0x26651c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x26651c) {
            ctx->pc = 0x266520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26651Cu;
            // 0x266520: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2665C0u;
            goto label_2665c0;
        }
    }
    ctx->pc = 0x266524u;
    // 0x266524: 0x8dacfff4  lw          $t4, -0xC($t5)
    ctx->pc = 0x266524u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x266528: 0x1907021  addu        $t6, $t4, $s0
    ctx->pc = 0x266528u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x26652c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x26652cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x266530: 0x31ef1000  andi        $t7, $t7, 0x1000
    ctx->pc = 0x266530u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4096);
    // 0x266534: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x266534u;
    {
        const bool branch_taken_0x266534 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x266538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266534u;
        // 0x266538: 0x20c7821  addu        $t7, $s0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266534) {
            ctx->pc = 0x2665BCu;
            goto label_2665bc;
        }
    }
    ctx->pc = 0x26653Cu;
    // 0x26653c: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x26653cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x266540: 0x8df300c0  lw          $s3, 0xC0($t7)
    ctx->pc = 0x266540u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
    // 0x266544: 0x8df400c8  lw          $s4, 0xC8($t7)
    ctx->pc = 0x266544u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 200)));
    // 0x266548: 0xc098042  jal         func_260108
    ctx->pc = 0x266548u;
    SET_GPR_U32(ctx, 31, 0x266550u);
    ctx->pc = 0x26654Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266548u;
    // 0x26654c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x266548u, 0x266550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266550u;
label_266550:
    // 0x266550: 0x10510013  beq         $v0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x266550u;
    {
        const bool branch_taken_0x266550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x266554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266550u;
        // 0x266554: 0x304d00ff  andi        $t5, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266550) {
            ctx->pc = 0x2665A0u;
            goto label_2665a0;
        }
    }
    ctx->pc = 0x266558u;
    // 0x266558: 0x8e8f0018  lw          $t7, 0x18($s4)
    ctx->pc = 0x266558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x26655c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x26655cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x266560: 0x81ee0001  lb          $t6, 0x1($t7)
    ctx->pc = 0x266560u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x266564: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x266564u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x266568: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x266568u;
    {
        const bool branch_taken_0x266568 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x266568) {
            ctx->pc = 0x266598u;
            goto label_266598;
        }
    }
    ctx->pc = 0x266570u;
label_266570:
    // 0x266570: 0xc098056  jal         func_260158
    ctx->pc = 0x266570u;
    SET_GPR_U32(ctx, 31, 0x266578u);
    ctx->pc = 0x266574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266570u;
    // 0x266574: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260158u, 0x266570u, 0x266578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266578u;
label_266578:
    // 0x266578: 0x10510009  beq         $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x266578u;
    {
        const bool branch_taken_0x266578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x26657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266578u;
        // 0x26657c: 0x304e00ff  andi        $t6, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266578) {
            ctx->pc = 0x2665A0u;
            goto label_2665a0;
        }
    }
    ctx->pc = 0x266580u;
    // 0x266580: 0x8e8f0018  lw          $t7, 0x18($s4)
    ctx->pc = 0x266580u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x266584: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x266584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x266588: 0x81ee0001  lb          $t6, 0x1($t7)
    ctx->pc = 0x266588u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x26658c: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x26658cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x266590: 0x15c0fff7  bnez        $t6, . + 4 + (-0x9 << 2)
    ctx->pc = 0x266590u;
    {
        const bool branch_taken_0x266590 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x266590) {
            ctx->pc = 0x266570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266570;
        }
    }
    ctx->pc = 0x266598u;
label_266598:
    // 0x266598: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x266598u;
    {
        const bool branch_taken_0x266598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x266598) {
            ctx->pc = 0x26659Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266598u;
            // 0x26659c: 0x8e0d0000  lw          $t5, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2665BCu;
            goto label_2665bc;
        }
    }
    ctx->pc = 0x2665A0u;
label_2665a0:
    // 0x2665a0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2665a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2665a4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2665a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2665a8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2665a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2665ac: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2665acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x2665b0: 0xc098b96  jal         func_262E58
    ctx->pc = 0x2665B0u;
    SET_GPR_U32(ctx, 31, 0x2665B8u);
    ctx->pc = 0x2665B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2665B0u;
    // 0x2665b4: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2665B0u, 0x2665B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2665B8u;
label_2665b8:
    // 0x2665b8: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x2665b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2665bc:
    // 0x2665bc: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x2665bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_2665c0:
    // 0x2665c0: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2665c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x2665c4: 0x8dee00c4  lw          $t6, 0xC4($t7)
    ctx->pc = 0x2665c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
    // 0x2665c8: 0x55c0000b  bnel        $t6, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2665C8u;
    {
        const bool branch_taken_0x2665c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x2665c8) {
            ctx->pc = 0x2665CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2665C8u;
            // 0x2665cc: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2665F8u;
            goto label_2665f8;
        }
    }
    ctx->pc = 0x2665D0u;
    // 0x2665d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2665d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2665d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2665d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2665d8: 0xa24f0000  sb          $t7, 0x0($s2)
    ctx->pc = 0x2665d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x2665dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2665dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2665e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2665e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2665e4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2665e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2665e8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x2665e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2665ec: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2665ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2665f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2665F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2665F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2665F0u;
        // 0x2665f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2665F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2665F8u;
label_2665f8:
    // 0x2665f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2665f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2665fc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2665fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x266600: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x266600u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266604: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x266604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266608: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x266608u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26660c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26660cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x266610: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x266610u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266614: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x266618: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x266618u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26661c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x26661cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x266620: 0x34a50004  ori         $a1, $a1, 0x4
    ctx->pc = 0x266620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    // 0x266624: 0x8098b96  j           func_262E58
    ctx->pc = 0x266624u;
    ctx->pc = 0x266628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266624u;
    // 0x266628: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x26662Cu;
    // 0x26662c: 0x0  nop
    ctx->pc = 0x26662cu;
    // NOP
label_266630:
    // 0x266630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x266630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x266634: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x266634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x266638: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x266638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26663c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26663cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x266640: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x266640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266644: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x266644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x266648: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x266648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26664c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26664cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x266650: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x266650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x266654: 0x8df100c8  lw          $s1, 0xC8($t7)
    ctx->pc = 0x266654u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 200)));
    // 0x266658: 0x8df000c0  lw          $s0, 0xC0($t7)
    ctx->pc = 0x266658u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_26665c:
    // 0x26665c: 0xc098072  jal         func_2601C8
    ctx->pc = 0x26665Cu;
    SET_GPR_U32(ctx, 31, 0x266664u);
    ctx->pc = 0x266660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26665Cu;
    // 0x266660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x26665Cu, 0x266664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266664u;
label_266664:
    // 0x266664: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x266664u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x266668: 0x8e2e0018  lw          $t6, 0x18($s1)
    ctx->pc = 0x266668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x26666c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x26666cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x266670: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x266670u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x266674: 0x30ad00ff  andi        $t5, $a1, 0xFF
    ctx->pc = 0x266674u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x266678: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x266678u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x26667c: 0x81cf0001  lb          $t7, 0x1($t6)
    ctx->pc = 0x26667cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x266680: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x266680u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x266684: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x266684u;
    {
        const bool branch_taken_0x266684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x266688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266684u;
        // 0x266688: 0xf782b  sltu        $t7, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266684) {
            ctx->pc = 0x2666B8u;
            goto label_2666b8;
        }
    }
    ctx->pc = 0x26668Cu;
    // 0x26668c: 0x15e0fff3  bnez        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x26668Cu;
    {
        const bool branch_taken_0x26668c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x26668c) {
            ctx->pc = 0x26665Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26665c;
        }
    }
    ctx->pc = 0x266694u;
    // 0x266694: 0xc09809a  jal         func_260268
    ctx->pc = 0x266694u;
    SET_GPR_U32(ctx, 31, 0x26669Cu);
    ctx->pc = 0x266698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266694u;
    // 0x266698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260268u, 0x266694u, 0x26669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26669Cu;
label_26669c:
    // 0x26669c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x26669cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2666a0:
    // 0x2666a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2666a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2666a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2666a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2666a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2666a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2666ac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2666acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2666b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2666B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2666B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2666B0u;
        // 0x2666b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2666B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2666B8u;
label_2666b8:
    // 0x2666b8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x2666b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2666bc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2666bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2666c0: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x2666c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x2666c4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2666c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x2666c8: 0xc098b96  jal         func_262E58
    ctx->pc = 0x2666C8u;
    SET_GPR_U32(ctx, 31, 0x2666D0u);
    ctx->pc = 0x2666CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2666C8u;
    // 0x2666cc: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2666C8u, 0x2666D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2666D0u;
label_2666d0:
    // 0x2666d0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2666D0u;
    {
        const bool branch_taken_0x2666d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2666D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2666D0u;
        // 0x2666d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2666d0) {
            ctx->pc = 0x2666A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2666a0;
        }
    }
    ctx->pc = 0x2666D8u;
label_2666d8:
    // 0x2666d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2666d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2666dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2666dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2666e0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2666e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2666e4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2666e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2666e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2666e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2666ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2666ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2666f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2666f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2666f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2666f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2666f8: 0xc099932  jal         func_2664C8
    ctx->pc = 0x2666F8u;
    SET_GPR_U32(ctx, 31, 0x266700u);
    ctx->pc = 0x2666FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2666F8u;
    // 0x2666fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    goto label_2664c8;
    ctx->pc = 0x266700u;
label_266700:
    // 0x266700: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x266700u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266704: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x266704u;
    {
        const bool branch_taken_0x266704 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x266704) {
            ctx->pc = 0x266708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266704u;
            // 0x266708: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266730u;
            goto label_266730;
        }
    }
    ctx->pc = 0x26670Cu;
    // 0x26670c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26670cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266710: 0xc09937a  jal         func_264DE8
    ctx->pc = 0x266710u;
    SET_GPR_U32(ctx, 31, 0x266718u);
    ctx->pc = 0x266714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266710u;
    // 0x266714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264DE8u, 0x266710u, 0x266718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266718u;
label_266718:
    // 0x266718: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x266718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26671c:
    // 0x26671c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26671cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x266720: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x266720u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266724: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x266724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266728: 0x3e00008  jr          $ra
    ctx->pc = 0x266728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266728u;
        // 0x26672c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266730u;
label_266730:
    // 0x266730: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x266730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266734: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x266734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x266738: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x26673c: 0xc098b96  jal         func_262E58
    ctx->pc = 0x26673Cu;
    SET_GPR_U32(ctx, 31, 0x266744u);
    ctx->pc = 0x266740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26673Cu;
    // 0x266740: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26673Cu, 0x266744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266744u;
label_266744:
    // 0x266744: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x266744u;
    {
        const bool branch_taken_0x266744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266744u;
        // 0x266748: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266744) {
            ctx->pc = 0x26671Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26671c;
        }
    }
    ctx->pc = 0x26674Cu;
label_26674c:
    // 0x26674c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26674cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266750: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x266750u;
    {
        const bool branch_taken_0x266750 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x266750) {
            ctx->pc = 0x2667BCu;
            goto label_2667bc;
        }
    }
    ctx->pc = 0x266758u;
    // 0x266758: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x266758u;
    SET_GPR_U32(ctx, 31, 0x266760u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x266758u, 0x266760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266760u;
label_266760:
    // 0x266760: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x266760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x266764: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x266764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266768: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x266768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26676c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26676cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x266770: 0xc098b96  jal         func_262E58
    ctx->pc = 0x266770u;
    SET_GPR_U32(ctx, 31, 0x266778u);
    ctx->pc = 0x266774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266770u;
    // 0x266774: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x266770u, 0x266778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266778u;
label_266778:
    // 0x266778: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x266778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26677c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26677cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266780: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x266780u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x266784: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x266784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
    // 0x266788: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x266788u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x26678c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x26678Cu;
    {
        const bool branch_taken_0x26678c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x26678c) {
            ctx->pc = 0x2667A0u;
            goto label_2667a0;
        }
    }
    ctx->pc = 0x266794u;
    // 0x266794: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x266794u;
    SET_GPR_U32(ctx, 31, 0x26679Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x266794u, 0x26679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26679Cu;
label_26679c:
    // 0x26679c: 0x0  nop
    ctx->pc = 0x26679cu;
    // NOP
label_2667a0:
    // 0x2667a0: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x2667A0u;
    SET_GPR_U32(ctx, 31, 0x2667A8u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2667A0u, 0x2667A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2667A8u;
label_2667a8:
    // 0x2667a8: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2667A8u;
    {
        const bool branch_taken_0x2667a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2667ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2667A8u;
        // 0x2667ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2667a8) {
            ctx->pc = 0x26671Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26671c;
        }
    }
    ctx->pc = 0x2667B0u;
label_2667b0:
    // 0x2667b0: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x2667B0u;
    SET_GPR_U32(ctx, 31, 0x2667B8u);
    ctx->pc = 0x2667B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2667B0u;
    // 0x2667b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2667B0u, 0x2667B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2667B8u;
label_2667b8:
    // 0x2667b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2667b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2667bc:
    // 0x2667bc: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2667BCu;
    SET_GPR_U32(ctx, 31, 0x2667C4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2667BCu, 0x2667C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2667C4u;
label_2667c4:
    // 0x2667c4: 0x0  nop
    ctx->pc = 0x2667c4u;
    // NOP
    ctx->pc = 0x2667c8u;
}
