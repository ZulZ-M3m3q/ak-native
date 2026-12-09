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

// Function: sub_00117538
// Address: 0x117538 - 0x117a38
void sub_00117538_0x117538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117538_0x117538");
#endif

    switch (ctx->pc) {
        case 0x11761cu: goto label_11761c;
        case 0x11762cu: goto label_11762c;
        case 0x1176dcu: goto label_1176dc;
        case 0x1176f8u: goto label_1176f8;
        case 0x11770cu: goto label_11770c;
        case 0x117734u: goto label_117734;
        case 0x117798u: goto label_117798;
        case 0x117880u: goto label_117880;
        case 0x11789cu: goto label_11789c;
        case 0x1178b0u: goto label_1178b0;
        case 0x1178d8u: goto label_1178d8;
        case 0x117938u: goto label_117938;
        case 0x117954u: goto label_117954;
        case 0x117980u: goto label_117980;
        case 0x11798cu: goto label_11798c;
        case 0x117a04u: goto label_117a04;
        case 0x117a2cu: goto label_117a2c;
        default: break;
    }

    ctx->pc = 0x117538u;

    // 0x117538: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x117538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11753c: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x11753cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x117540: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117544: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x117544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x117548: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x117548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11754c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11754cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117550: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x117550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x117554: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x117554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x117558: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x117558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11755c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x11755cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x117560: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x117560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x117564: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x117564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x117568: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x117568u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x11756c: 0x8c8e0068  lw          $t6, 0x68($a0)
    ctx->pc = 0x11756cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x117570: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x117570u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x117574: 0x8c8c0060  lw          $t4, 0x60($a0)
    ctx->pc = 0x117574u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x117578: 0x1cd7018  mult        $t6, $t6, $t5
    ctx->pc = 0x117578u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11757c: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x11757cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x117580: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x117580u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x117584: 0x25f100c0  addiu       $s1, $t7, 0xC0
    ctx->pc = 0x117584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x117588: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x117588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11758c: 0x118f0112  beq         $t4, $t7, . + 4 + (0x112 << 2)
    ctx->pc = 0x11758Cu;
    {
        const bool branch_taken_0x11758c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x117590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11758Cu;
        // 0x117590: 0x25d300c0  addiu       $s3, $t6, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11758c) {
            ctx->pc = 0x1179D8u;
            goto label_1179d8;
        }
    }
    ctx->pc = 0x117594u;
    // 0x117594: 0x922f04ac  lbu         $t7, 0x4AC($s1)
    ctx->pc = 0x117594u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1196)));
    // 0x117598: 0x55e00110  bnel        $t7, $zero, . + 4 + (0x110 << 2)
    ctx->pc = 0x117598u;
    {
        const bool branch_taken_0x117598 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x117598) {
            ctx->pc = 0x11759Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117598u;
            // 0x11759c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1179DCu;
            goto label_1179dc;
        }
    }
    ctx->pc = 0x1175A0u;
    // 0x1175a0: 0x8e2e024c  lw          $t6, 0x24C($s1)
    ctx->pc = 0x1175a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 588)));
    // 0x1175a4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1175a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1175a8: 0x11cf010b  beq         $t6, $t7, . + 4 + (0x10B << 2)
    ctx->pc = 0x1175A8u;
    {
        const bool branch_taken_0x1175a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1175ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175A8u;
        // 0x1175ac: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175a8) {
            ctx->pc = 0x1179D8u;
            goto label_1179d8;
        }
    }
    ctx->pc = 0x1175B0u;
    // 0x1175b0: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1175b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1175b4: 0x8dee011c  lw          $t6, 0x11C($t7)
    ctx->pc = 0x1175b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 284)));
    // 0x1175b8: 0x11c00107  beqz        $t6, . + 4 + (0x107 << 2)
    ctx->pc = 0x1175B8u;
    {
        const bool branch_taken_0x1175b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1175BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175B8u;
        // 0x1175bc: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175b8) {
            ctx->pc = 0x1179D8u;
            goto label_1179d8;
        }
    }
    ctx->pc = 0x1175C0u;
    // 0x1175c0: 0x862d02f0  lh          $t5, 0x2F0($s1)
    ctx->pc = 0x1175c0u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 752)));
    // 0x1175c4: 0x11af0013  beq         $t5, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1175C4u;
    {
        const bool branch_taken_0x1175c4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x1175c4) {
            ctx->pc = 0x117614u;
            goto label_117614;
        }
    }
    ctx->pc = 0x1175CCu;
    // 0x1175cc: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1175ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1175d0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1175d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1175d4: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1175D4u;
    {
        const bool branch_taken_0x1175d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1175d4) {
            ctx->pc = 0x1175D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1175D4u;
            // 0x1175d8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1175F8u;
            goto label_1175f8;
        }
    }
    ctx->pc = 0x1175DCu;
    // 0x1175dc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1175dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1175e0: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1175e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1175e4: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1175E4u;
    {
        const bool branch_taken_0x1175e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1175e4) {
            ctx->pc = 0x1175E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1175E4u;
            // 0x1175e8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1175F8u;
            goto label_1175f8;
        }
    }
    ctx->pc = 0x1175ECu;
    // 0x1175ec: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1175ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1175f0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x1175f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x1175f4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1175f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1175f8:
    // 0x1175f8: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1175F8u;
    {
        const bool branch_taken_0x1175f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1175FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175F8u;
        // 0x1175fc: 0xd7940  sll         $t7, $t5, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175f8) {
            ctx->pc = 0x117608u;
            goto label_117608;
        }
    }
    ctx->pc = 0x117600u;
    // 0x117600: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x117600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x117604: 0x25eb0004  addiu       $t3, $t7, 0x4
    ctx->pc = 0x117604u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_117608:
    // 0x117608: 0x8d6f0018  lw          $t7, 0x18($t3)
    ctx->pc = 0x117608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x11760c: 0x51e000f3  beql        $t7, $zero, . + 4 + (0xF3 << 2)
    ctx->pc = 0x11760Cu;
    {
        const bool branch_taken_0x11760c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11760c) {
            ctx->pc = 0x117610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11760Cu;
            // 0x117610: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1179DCu;
            goto label_1179dc;
        }
    }
    ctx->pc = 0x117614u;
label_117614:
    // 0x117614: 0xc044828  jal         func_1120A0
    ctx->pc = 0x117614u;
    SET_GPR_U32(ctx, 31, 0x11761Cu);
    ctx->pc = 0x117618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117614u;
    // 0x117618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x117614u, 0x11761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11761Cu;
label_11761c:
    // 0x11761c: 0x14400103  bnez        $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x11761Cu;
    {
        const bool branch_taken_0x11761c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11761Cu;
        // 0x117620: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11761c) {
            ctx->pc = 0x117A2Cu;
            goto label_117a2c;
        }
    }
    ctx->pc = 0x117624u;
    // 0x117624: 0x8e140040  lw          $s4, 0x40($s0)
    ctx->pc = 0x117624u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x117628: 0x8e160044  lw          $s6, 0x44($s0)
    ctx->pc = 0x117628u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_11762c:
    // 0x11762c: 0x240f007c  addiu       $t7, $zero, 0x7C
    ctx->pc = 0x11762cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x117630: 0x8e0a000c  lw          $t2, 0xC($s0)
    ctx->pc = 0x117630u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x117634: 0x28f6818  mult        $t5, $s4, $t7
    ctx->pc = 0x117634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x117638: 0x1aa7021  addu        $t6, $t5, $t2
    ctx->pc = 0x117638u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x11763c: 0x8dce0d58  lw          $t6, 0xD58($t6)
    ctx->pc = 0x11763cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 3416)));
    // 0x117640: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x117640u;
    {
        const bool branch_taken_0x117640 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x117644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117640u;
        // 0x117644: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117640) {
            ctx->pc = 0x117658u;
            goto label_117658;
        }
    }
    ctx->pc = 0x117648u;
    // 0x117648: 0x8e2f0500  lw          $t7, 0x500($s1)
    ctx->pc = 0x117648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1280)));
    // 0x11764c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x11764cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x117650: 0x11e00051  beqz        $t7, . + 4 + (0x51 << 2)
    ctx->pc = 0x117650u;
    {
        const bool branch_taken_0x117650 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x117654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117650u;
        // 0x117654: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117650) {
            ctx->pc = 0x117798u;
            goto label_117798;
        }
    }
    ctx->pc = 0x117658u;
label_117658:
    // 0x117658: 0x2cf7818  mult        $t7, $s6, $t7
    ctx->pc = 0x117658u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11765c: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x11765cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x117660: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x117660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x117664: 0x8dee0d5c  lw          $t6, 0xD5C($t7)
    ctx->pc = 0x117664u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3420)));
    // 0x117668: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x117668u;
    {
        const bool branch_taken_0x117668 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117668u;
        // 0x11766c: 0x240d000a  addiu       $t5, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117668) {
            ctx->pc = 0x117680u;
            goto label_117680;
        }
    }
    ctx->pc = 0x117670u;
    // 0x117670: 0x8e2f0504  lw          $t7, 0x504($s1)
    ctx->pc = 0x117670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1284)));
    // 0x117674: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x117674u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x117678: 0x51e00048  beql        $t7, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x117678u;
    {
        const bool branch_taken_0x117678 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x117678) {
            ctx->pc = 0x11767Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117678u;
            // 0x11767c: 0x922c0509  lbu         $t4, 0x509($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1289)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11779Cu;
            goto label_11779c;
        }
    }
    ctx->pc = 0x117680u;
label_117680:
    // 0x117680: 0x8e2c0248  lw          $t4, 0x248($s1)
    ctx->pc = 0x117680u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x117684: 0x2cd6818  mult        $t5, $s6, $t5
    ctx->pc = 0x117684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x117688: 0x8e6b0248  lw          $t3, 0x248($s3)
    ctx->pc = 0x117688u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 584)));
    // 0x11768c: 0xc7840  sll         $t7, $t4, 1
    ctx->pc = 0x11768cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x117690: 0x147140  sll         $t6, $s4, 5
    ctx->pc = 0x117690u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x117694: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x117694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x117698: 0x1d47023  subu        $t6, $t6, $s4
    ctx->pc = 0x117698u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x11769c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11769cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1176a0: 0x8e2c0500  lw          $t4, 0x500($s1)
    ctx->pc = 0x1176a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1280)));
    // 0x1176a4: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x1176a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x1176a8: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x1176a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1176ac: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1176acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1176b0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1176b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1176b4: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x1176b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x1176b8: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1176B8u;
    {
        const bool branch_taken_0x1176b8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1176BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1176B8u;
        // 0x1176bc: 0x8df20d60  lw          $s2, 0xD60($t7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1176b8) {
            ctx->pc = 0x1176CCu;
            goto label_1176cc;
        }
    }
    ctx->pc = 0x1176C0u;
    // 0x1176c0: 0x1478c0  sll         $t7, $s4, 3
    ctx->pc = 0x1176c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x1176c4: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x1176c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x1176c8: 0x8df51040  lw          $s5, 0x1040($t7)
    ctx->pc = 0x1176c8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4160)));
label_1176cc:
    // 0x1176cc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1176ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1176d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1176d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1176d4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1176D4u;
    SET_GPR_U32(ctx, 31, 0x1176DCu);
    ctx->pc = 0x1176D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1176D4u;
    // 0x1176d8: 0x24845fa8  addiu       $a0, $a0, 0x5FA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1176D4u, 0x1176DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1176DCu;
label_1176dc:
    // 0x1176dc: 0x8e270248  lw          $a3, 0x248($s1)
    ctx->pc = 0x1176dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x1176e0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1176e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1176e4: 0x8e680248  lw          $t0, 0x248($s3)
    ctx->pc = 0x1176e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 584)));
    // 0x1176e8: 0x24845fc8  addiu       $a0, $a0, 0x5FC8
    ctx->pc = 0x1176e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24520));
    // 0x1176ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1176ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1176f0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1176F0u;
    SET_GPR_U32(ctx, 31, 0x1176F8u);
    ctx->pc = 0x1176F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1176F0u;
    // 0x1176f4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1176F0u, 0x1176F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1176F8u;
label_1176f8:
    // 0x1176f8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1176f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1176fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1176fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117700: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x117700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117704: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117704u;
    SET_GPR_U32(ctx, 31, 0x11770Cu);
    ctx->pc = 0x117708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117704u;
    // 0x117708: 0x24845ff8  addiu       $a0, $a0, 0x5FF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117704u, 0x11770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11770Cu;
label_11770c:
    // 0x11770c: 0x2557018  mult        $t6, $s2, $s5
    ctx->pc = 0x11770cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x117710: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x117710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x117714: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x117714u;
    {
        const bool branch_taken_0x117714 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x117714) {
            ctx->pc = 0x117718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117714u;
            // 0x117718: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11771Cu;
            goto label_11771c;
        }
    }
    ctx->pc = 0x11771Cu;
label_11771c:
    // 0x11771c: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x11771cu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x117720: 0x9012  mflo        $s2
    ctx->pc = 0x117720u;
    SET_GPR_U64(ctx, 18, ctx->lo);
    // 0x117724: 0x5240001d  beql        $s2, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x117724u;
    {
        const bool branch_taken_0x117724 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x117724) {
            ctx->pc = 0x117728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117724u;
            // 0x117728: 0x922c0509  lbu         $t4, 0x509($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1289)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11779Cu;
            goto label_11779c;
        }
    }
    ctx->pc = 0x11772Cu;
    // 0x11772c: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11772Cu;
    SET_GPR_U32(ctx, 31, 0x117734u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11772Cu, 0x117734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117734u;
label_117734:
    // 0x117734: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x117734u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x117738: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x117738u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11773c: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11773cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x117740: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x117740u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117744: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x117744u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x117748: 0x25efa0f8  addiu       $t7, $t7, -0x5F08
    ctx->pc = 0x117748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942968));
    // 0x11774c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11774cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x117750: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x117750u;
    { uint32_t bits = FAST_READ32(0x37A0F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x117754: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x117754u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x117758: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x117758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11775c: 0x25efa0fc  addiu       $t7, $t7, -0x5F04
    ctx->pc = 0x11775cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942972));
    // 0x117760: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x117760u;
    { uint32_t bits = FAST_READ32(0x37A0FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117764: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x117764u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x117768: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x117768u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11776c: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x11776cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x117770: 0xd2782a  slt         $t7, $a2, $s2
    ctx->pc = 0x117770u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x117774: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x117774u;
    {
        const bool branch_taken_0x117774 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x117778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117774u;
        // 0x117778: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117774) {
            ctx->pc = 0x117798u;
            goto label_117798;
        }
    }
    ctx->pc = 0x11777Cu;
    // 0x11777c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11777cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117780: 0xa22f0509  sb          $t7, 0x509($s1)
    ctx->pc = 0x117780u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1289), (uint8_t)GPR_U32(ctx, 15));
    // 0x117784: 0x24846020  addiu       $a0, $a0, 0x6020
    ctx->pc = 0x117784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24608));
    // 0x117788: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x117788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11778c: 0x8e050064  lw          $a1, 0x64($s0)
    ctx->pc = 0x11778cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x117790: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117790u;
    SET_GPR_U32(ctx, 31, 0x117798u);
    ctx->pc = 0x117794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117790u;
    // 0x117794: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117790u, 0x117798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117798u;
label_117798:
    // 0x117798: 0x922c0509  lbu         $t4, 0x509($s1)
    ctx->pc = 0x117798u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1289)));
label_11779c:
    // 0x11779c: 0x11800067  beqz        $t4, . + 4 + (0x67 << 2)
    ctx->pc = 0x11779Cu;
    {
        const bool branch_taken_0x11779c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1177A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11779Cu;
        // 0x1177a0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11779c) {
            ctx->pc = 0x11793Cu;
            goto label_11793c;
        }
    }
    ctx->pc = 0x1177A4u;
    // 0x1177a4: 0x8e2e0180  lw          $t6, 0x180($s1)
    ctx->pc = 0x1177a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 384)));
    // 0x1177a8: 0x8e2d01dc  lw          $t5, 0x1DC($s1)
    ctx->pc = 0x1177a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
    // 0x1177ac: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1177acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1177b0: 0x39ce0001  xori        $t6, $t6, 0x1
    ctx->pc = 0x1177b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)1);
    // 0x1177b4: 0x2ee780b  movn        $t7, $s7, $t6
    ctx->pc = 0x1177b4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 23));
    // 0x1177b8: 0x39ad0001  xori        $t5, $t5, 0x1
    ctx->pc = 0x1177b8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)1);
    // 0x1177bc: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x1177bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1177c0: 0x1cd780a  movz        $t7, $t6, $t5
    ctx->pc = 0x1177c0u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x1177c4: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x1177c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1177c8: 0x15e0005d  bnez        $t7, . + 4 + (0x5D << 2)
    ctx->pc = 0x1177C8u;
    {
        const bool branch_taken_0x1177c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1177CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1177C8u;
        // 0x1177cc: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1177c8) {
            ctx->pc = 0x117940u;
            goto label_117940;
        }
    }
    ctx->pc = 0x1177D0u;
    // 0x1177d0: 0x240f007c  addiu       $t7, $zero, 0x7C
    ctx->pc = 0x1177d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x1177d4: 0x8e0a000c  lw          $t2, 0xC($s0)
    ctx->pc = 0x1177d4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1177d8: 0x28f6818  mult        $t5, $s4, $t7
    ctx->pc = 0x1177d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1177dc: 0x1aa7021  addu        $t6, $t5, $t2
    ctx->pc = 0x1177dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1177e0: 0x8dce1154  lw          $t6, 0x1154($t6)
    ctx->pc = 0x1177e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4436)));
    // 0x1177e4: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1177E4u;
    {
        const bool branch_taken_0x1177e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1177E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1177E4u;
        // 0x1177e8: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1177e4) {
            ctx->pc = 0x1177FCu;
            goto label_1177fc;
        }
    }
    ctx->pc = 0x1177ECu;
    // 0x1177ec: 0x8e2f0518  lw          $t7, 0x518($s1)
    ctx->pc = 0x1177ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1304)));
    // 0x1177f0: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1177f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1177f4: 0x11e00051  beqz        $t7, . + 4 + (0x51 << 2)
    ctx->pc = 0x1177F4u;
    {
        const bool branch_taken_0x1177f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1177F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1177F4u;
        // 0x1177f8: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1177f4) {
            ctx->pc = 0x11793Cu;
            goto label_11793c;
        }
    }
    ctx->pc = 0x1177FCu;
label_1177fc:
    // 0x1177fc: 0x2cf7818  mult        $t7, $s6, $t7
    ctx->pc = 0x1177fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x117800: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x117800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x117804: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x117804u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x117808: 0x8dee1158  lw          $t6, 0x1158($t7)
    ctx->pc = 0x117808u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4440)));
    // 0x11780c: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x11780Cu;
    {
        const bool branch_taken_0x11780c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x117810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11780Cu;
        // 0x117810: 0x240d000a  addiu       $t5, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11780c) {
            ctx->pc = 0x117824u;
            goto label_117824;
        }
    }
    ctx->pc = 0x117814u;
    // 0x117814: 0x8e2f051c  lw          $t7, 0x51C($s1)
    ctx->pc = 0x117814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1308)));
    // 0x117818: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x117818u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11781c: 0x11e00048  beqz        $t7, . + 4 + (0x48 << 2)
    ctx->pc = 0x11781Cu;
    {
        const bool branch_taken_0x11781c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x117820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11781Cu;
        // 0x117820: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11781c) {
            ctx->pc = 0x117940u;
            goto label_117940;
        }
    }
    ctx->pc = 0x117824u;
label_117824:
    // 0x117824: 0x8e2c0248  lw          $t4, 0x248($s1)
    ctx->pc = 0x117824u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x117828: 0x2cd6818  mult        $t5, $s6, $t5
    ctx->pc = 0x117828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11782c: 0x8e6b0248  lw          $t3, 0x248($s3)
    ctx->pc = 0x11782cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 584)));
    // 0x117830: 0xc7840  sll         $t7, $t4, 1
    ctx->pc = 0x117830u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x117834: 0x147140  sll         $t6, $s4, 5
    ctx->pc = 0x117834u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x117838: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x117838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x11783c: 0x1d47023  subu        $t6, $t6, $s4
    ctx->pc = 0x11783cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x117840: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x117840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x117844: 0x8e2c0518  lw          $t4, 0x518($s1)
    ctx->pc = 0x117844u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1304)));
    // 0x117848: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x117848u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x11784c: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x11784cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x117850: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x117850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x117854: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x117854u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x117858: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x117858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x11785c: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x11785Cu;
    {
        const bool branch_taken_0x11785c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x117860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11785Cu;
        // 0x117860: 0x8df2115c  lw          $s2, 0x115C($t7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11785c) {
            ctx->pc = 0x117870u;
            goto label_117870;
        }
    }
    ctx->pc = 0x117864u;
    // 0x117864: 0x1478c0  sll         $t7, $s4, 3
    ctx->pc = 0x117864u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x117868: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x117868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x11786c: 0x8df51040  lw          $s5, 0x1040($t7)
    ctx->pc = 0x11786cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4160)));
label_117870:
    // 0x117870: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117870u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117874: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x117874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117878: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117878u;
    SET_GPR_U32(ctx, 31, 0x117880u);
    ctx->pc = 0x11787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117878u;
    // 0x11787c: 0x24846048  addiu       $a0, $a0, 0x6048 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117878u, 0x117880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117880u;
label_117880:
    // 0x117880: 0x8e270248  lw          $a3, 0x248($s1)
    ctx->pc = 0x117880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x117884: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117888: 0x8e680248  lw          $t0, 0x248($s3)
    ctx->pc = 0x117888u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 584)));
    // 0x11788c: 0x24845fc8  addiu       $a0, $a0, 0x5FC8
    ctx->pc = 0x11788cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24520));
    // 0x117890: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x117890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117894: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117894u;
    SET_GPR_U32(ctx, 31, 0x11789Cu);
    ctx->pc = 0x117898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117894u;
    // 0x117898: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117894u, 0x11789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11789Cu;
label_11789c:
    // 0x11789c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11789cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1178a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1178a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1178a4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1178a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1178a8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1178A8u;
    SET_GPR_U32(ctx, 31, 0x1178B0u);
    ctx->pc = 0x1178ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1178A8u;
    // 0x1178ac: 0x24846078  addiu       $a0, $a0, 0x6078 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1178A8u, 0x1178B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1178B0u;
label_1178b0:
    // 0x1178b0: 0x2557018  mult        $t6, $s2, $s5
    ctx->pc = 0x1178b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1178b4: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x1178b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1178b8: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1178B8u;
    {
        const bool branch_taken_0x1178b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1178b8) {
            ctx->pc = 0x1178BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1178B8u;
            // 0x1178bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1178C0u;
            goto label_1178c0;
        }
    }
    ctx->pc = 0x1178C0u;
label_1178c0:
    // 0x1178c0: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x1178c0u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1178c4: 0x9012  mflo        $s2
    ctx->pc = 0x1178c4u;
    SET_GPR_U64(ctx, 18, ctx->lo);
    // 0x1178c8: 0x5240001c  beql        $s2, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x1178C8u;
    {
        const bool branch_taken_0x1178c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1178c8) {
            ctx->pc = 0x1178CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1178C8u;
            // 0x1178cc: 0x922c0509  lbu         $t4, 0x509($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1289)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11793Cu;
            goto label_11793c;
        }
    }
    ctx->pc = 0x1178D0u;
    // 0x1178d0: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x1178D0u;
    SET_GPR_U32(ctx, 31, 0x1178D8u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x1178D0u, 0x1178D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1178D8u;
label_1178d8:
    // 0x1178d8: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1178d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1178dc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1178dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1178e0: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x1178e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x1178e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1178e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1178e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1178e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1178ec: 0x25efa0f8  addiu       $t7, $t7, -0x5F08
    ctx->pc = 0x1178ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942968));
    // 0x1178f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1178f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1178f4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1178f4u;
    { uint32_t bits = FAST_READ32(0x37A0F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1178f8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1178f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1178fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1178fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x117900: 0x25efa0fc  addiu       $t7, $t7, -0x5F04
    ctx->pc = 0x117900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942972));
    // 0x117904: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x117904u;
    { uint32_t bits = FAST_READ32(0x37A0FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117908: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x117908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x11790c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11790cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x117910: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x117910u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x117914: 0xd2782a  slt         $t7, $a2, $s2
    ctx->pc = 0x117914u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x117918: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x117918u;
    {
        const bool branch_taken_0x117918 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117918u;
        // 0x11791c: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117918) {
            ctx->pc = 0x117938u;
            goto label_117938;
        }
    }
    ctx->pc = 0x117920u;
    // 0x117920: 0xa2370521  sb          $s7, 0x521($s1)
    ctx->pc = 0x117920u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1313), (uint8_t)GPR_U32(ctx, 23));
    // 0x117924: 0x248460b0  addiu       $a0, $a0, 0x60B0
    ctx->pc = 0x117924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24752));
    // 0x117928: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x117928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11792c: 0x8e050064  lw          $a1, 0x64($s0)
    ctx->pc = 0x11792cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x117930: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117930u;
    SET_GPR_U32(ctx, 31, 0x117938u);
    ctx->pc = 0x117934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117930u;
    // 0x117934: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117930u, 0x117938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117938u;
label_117938:
    // 0x117938: 0x922c0509  lbu         $t4, 0x509($s1)
    ctx->pc = 0x117938u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1289)));
label_11793c:
    // 0x11793c: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x11793cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_117940:
    // 0x117940: 0x15e00024  bnez        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x117940u;
    {
        const bool branch_taken_0x117940 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x117944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117940u;
        // 0x117944: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117940) {
            ctx->pc = 0x1179D4u;
            goto label_1179d4;
        }
    }
    ctx->pc = 0x117948u;
    // 0x117948: 0x8e12000c  lw          $s2, 0xC($s0)
    ctx->pc = 0x117948u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x11794c: 0xc044828  jal         func_1120A0
    ctx->pc = 0x11794Cu;
    SET_GPR_U32(ctx, 31, 0x117954u);
    ctx->pc = 0x117950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11794Cu;
    // 0x117950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x11794Cu, 0x117954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117954u;
label_117954:
    // 0x117954: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x117954u;
    {
        const bool branch_taken_0x117954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117954u;
        // 0x117958: 0x240e000a  addiu       $t6, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117954) {
            ctx->pc = 0x117A04u;
            goto label_117a04;
        }
    }
    ctx->pc = 0x11795Cu;
    // 0x11795c: 0x8e2d0248  lw          $t5, 0x248($s1)
    ctx->pc = 0x11795cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x117960: 0x2ce7018  mult        $t6, $s6, $t6
    ctx->pc = 0x117960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x117964: 0x8e6c0248  lw          $t4, 0x248($s3)
    ctx->pc = 0x117964u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 584)));
    // 0x117968: 0xd7840  sll         $t7, $t5, 1
    ctx->pc = 0x117968u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x11796c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11796cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x117970: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x117970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x117974: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x117974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x117978: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x117978u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11797c: 0x25e610cc  addiu       $a2, $t7, 0x10CC
    ctx->pc = 0x11797cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4300));
label_117980:
    // 0x117980: 0x2467821  addu        $t7, $s2, $a2
    ctx->pc = 0x117980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x117984: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x117984u;
    SET_GPR_U32(ctx, 31, 0x11798Cu);
    ctx->pc = 0x117988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117984u;
    // 0x117988: 0x8df00014  lw          $s0, 0x14($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x117984u, 0x11798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11798Cu;
label_11798c:
    // 0x11798c: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11798cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x117990: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x117990u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x117994: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x117994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x117998: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x117998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11799c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11799cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1179a0: 0x25efa0f8  addiu       $t7, $t7, -0x5F08
    ctx->pc = 0x1179a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942968));
    // 0x1179a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1179a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1179a8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1179a8u;
    { uint32_t bits = FAST_READ32(0x37A0F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1179ac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1179acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1179b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1179b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1179b4: 0x25efa0fc  addiu       $t7, $t7, -0x5F04
    ctx->pc = 0x1179b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942972));
    // 0x1179b8: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1179b8u;
    { uint32_t bits = FAST_READ32(0x37A0FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1179bc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1179bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1179c0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1179c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1179c4: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1179c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1179c8: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1179c8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1179cc: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1179CCu;
    {
        const bool branch_taken_0x1179cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1179D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1179CCu;
        // 0x1179d0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1179cc) {
            ctx->pc = 0x1179D8u;
            goto label_1179d8;
        }
    }
    ctx->pc = 0x1179D4u;
label_1179d4:
    // 0x1179d4: 0xa22f0530  sb          $t7, 0x530($s1)
    ctx->pc = 0x1179d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1328), (uint8_t)GPR_U32(ctx, 15));
label_1179d8:
    // 0x1179d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1179d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1179dc:
    // 0x1179dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1179dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1179e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1179e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1179e4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1179e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1179e8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1179e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1179ec: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1179ecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1179f0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1179f0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1179f4: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1179f4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1179f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1179f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1179fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1179FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1179FCu;
        // 0x117a00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1179FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117A04u;
label_117a04:
    // 0x117a04: 0x8e2d0248  lw          $t5, 0x248($s1)
    ctx->pc = 0x117a04u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 584)));
    // 0x117a08: 0x2ce7018  mult        $t6, $s6, $t6
    ctx->pc = 0x117a08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x117a0c: 0x8e6c0248  lw          $t4, 0x248($s3)
    ctx->pc = 0x117a0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 584)));
    // 0x117a10: 0xd7840  sll         $t7, $t5, 1
    ctx->pc = 0x117a10u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x117a14: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x117a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x117a18: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x117a18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x117a1c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x117a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x117a20: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x117a20u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x117a24: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x117A24u;
    {
        const bool branch_taken_0x117a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A24u;
        // 0x117a28: 0x25e61050  addiu       $a2, $t7, 0x1050 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117a24) {
            ctx->pc = 0x117980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117980;
        }
    }
    ctx->pc = 0x117A2Cu;
label_117a2c:
    // 0x117a2c: 0x1000feff  b           . + 4 + (-0x101 << 2)
    ctx->pc = 0x117A2Cu;
    {
        const bool branch_taken_0x117a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A2Cu;
        // 0x117a30: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117a2c) {
            ctx->pc = 0x11762Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11762c;
        }
    }
    ctx->pc = 0x117A34u;
    // 0x117a34: 0x0  nop
    ctx->pc = 0x117a34u;
    // NOP
    ctx->pc = 0x117a38u;
}
