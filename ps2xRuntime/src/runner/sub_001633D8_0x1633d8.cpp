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

// Function: sub_001633D8
// Address: 0x1633d8 - 0x1635f0
void sub_001633D8_0x1633d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001633D8_0x1633d8");
#endif

    switch (ctx->pc) {
        case 0x163420u: goto label_163420;
        case 0x1634c8u: goto label_1634c8;
        case 0x1634dcu: goto label_1634dc;
        case 0x1634ecu: goto label_1634ec;
        case 0x16350cu: goto label_16350c;
        case 0x163530u: goto label_163530;
        case 0x163568u: goto label_163568;
        case 0x1635d8u: goto label_1635d8;
        default: break;
    }

    ctx->pc = 0x1633d8u;

    // 0x1633d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1633d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1633dc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1633dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1633e0: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1633e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1633e4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1633e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1633e8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1633e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1633ec: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x1633ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1633f0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1633f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1633f4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1633f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1633f8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1633f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1633fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1633fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163400: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x163400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x163404: 0x25e58e58  addiu       $a1, $t7, -0x71A8
    ctx->pc = 0x163404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938200));
    // 0x163408: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x163408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x16340c: 0x25c68ec8  addiu       $a2, $t6, -0x7138
    ctx->pc = 0x16340cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938312));
    // 0x163410: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x163410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x163414: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x163414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163418: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x163418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x16341c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x16341cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_163420:
    // 0x163420: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x163420u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x163424: 0x1068c2  srl         $t5, $s0, 3
    ctx->pc = 0x163424u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
    // 0x163428: 0x1e66021  addu        $t4, $t7, $a2
    ctx->pc = 0x163428u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x16342c: 0x22d4021  addu        $t0, $s1, $t5
    ctx->pc = 0x16342cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 13)));
    // 0x163430: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x163430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x163434: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x163434u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x163438: 0x8deb0000  lw          $t3, 0x0($t7)
    ctx->pc = 0x163438u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x16343c: 0x3ad4821  addu        $t1, $sp, $t5
    ctx->pc = 0x16343cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 13)));
    // 0x163440: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x163440u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x163444: 0x320a0007  andi        $t2, $s0, 0x7
    ctx->pc = 0x163444u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x163448: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x163448u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x16344c: 0xe68c2  srl         $t5, $t6, 3
    ctx->pc = 0x16344cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 14), 3));
    // 0x163450: 0xb78c2  srl         $t7, $t3, 3
    ctx->pc = 0x163450u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 3));
    // 0x163454: 0x8d6821  addu        $t5, $a0, $t5
    ctx->pc = 0x163454u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x163458: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x163458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x16345c: 0x316b0007  andi        $t3, $t3, 0x7
    ctx->pc = 0x16345cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)7);
    // 0x163460: 0x91ec0000  lbu         $t4, 0x0($t7)
    ctx->pc = 0x163460u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x163464: 0x31ce0007  andi        $t6, $t6, 0x7
    ctx->pc = 0x163464u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)7);
    // 0x163468: 0xee7023  subu        $t6, $a3, $t6
    ctx->pc = 0x163468u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
    // 0x16346c: 0xeb5823  subu        $t3, $a3, $t3
    ctx->pc = 0x16346cu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x163470: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x163470u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x163474: 0x16c6007  srav        $t4, $t4, $t3
    ctx->pc = 0x163474u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), GPR_U32(ctx, 11) & 0x1F));
    // 0x163478: 0xea5023  subu        $t2, $a3, $t2
    ctx->pc = 0x163478u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x16347c: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x16347cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x163480: 0x1cf7807  srav        $t7, $t7, $t6
    ctx->pc = 0x163480u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x163484: 0x912d0000  lbu         $t5, 0x0($t1)
    ctx->pc = 0x163484u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x163488: 0x910e0000  lbu         $t6, 0x0($t0)
    ctx->pc = 0x163488u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x16348c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x16348cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x163490: 0x14f7804  sllv        $t7, $t7, $t2
    ctx->pc = 0x163490u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 10) & 0x1F));
    // 0x163494: 0x14c6004  sllv        $t4, $t4, $t2
    ctx->pc = 0x163494u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 10) & 0x1F));
    // 0x163498: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x163498u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x16349c: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x16349cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1634a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1634a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1634a4: 0xa12d0000  sb          $t5, 0x0($t1)
    ctx->pc = 0x1634a4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1634a8: 0x2e0f001c  sltiu       $t7, $s0, 0x1C
    ctx->pc = 0x1634a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x1634ac: 0x15e0ffdc  bnez        $t7, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1634ACu;
    {
        const bool branch_taken_0x1634ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1634B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634ACu;
        // 0x1634b0: 0xa10e0000  sb          $t6, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1634ac) {
            ctx->pc = 0x163420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163420;
        }
    }
    ctx->pc = 0x1634B4u;
    // 0x1634b4: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x1634B4u;
    {
        const bool branch_taken_0x1634b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1634B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634B4u;
        // 0x1634b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1634b4) {
            ctx->pc = 0x1634F8u;
            goto label_1634f8;
        }
    }
    ctx->pc = 0x1634BCu;
    // 0x1634bc: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1634bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1634c0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1634c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1634c4: 0x25f08e18  addiu       $s0, $t7, -0x71E8
    ctx->pc = 0x1634c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938136));
label_1634c8:
    // 0x1634c8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1634c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1634cc: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x1634ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1634d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1634d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1634d4: 0xc058cd2  jal         func_163348
    ctx->pc = 0x1634D4u;
    SET_GPR_U32(ctx, 31, 0x1634DCu);
    ctx->pc = 0x1634D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1634D4u;
    // 0x1634d8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163348u, 0x1634D4u, 0x1634DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1634DCu;
label_1634dc:
    // 0x1634dc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1634dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1634e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1634e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1634e4: 0xc058cd2  jal         func_163348
    ctx->pc = 0x1634E4u;
    SET_GPR_U32(ctx, 31, 0x1634ECu);
    ctx->pc = 0x1634E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1634E4u;
    // 0x1634e8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163348u, 0x1634E4u, 0x1634ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1634ECu;
label_1634ec:
    // 0x1634ec: 0x254782b  sltu        $t7, $s2, $s4
    ctx->pc = 0x1634ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1634f0: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x1634F0u;
    {
        const bool branch_taken_0x1634f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1634F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634F0u;
        // 0x1634f4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1634f0) {
            ctx->pc = 0x1634C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1634c8;
        }
    }
    ctx->pc = 0x1634F8u;
label_1634f8:
    // 0x1634f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1634f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1634fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1634fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163500: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x163500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x163504: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x163504u;
    SET_GPR_U32(ctx, 31, 0x16350Cu);
    ctx->pc = 0x163508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163504u;
    // 0x163508: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x163504u, 0x16350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16350Cu;
label_16350c:
    // 0x16350c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x16350cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x163510: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163514: 0x25f88f38  addiu       $t8, $t7, -0x70C8
    ctx->pc = 0x163514u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938424));
    // 0x163518: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x163518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x16351c: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x16351cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x163520: 0x300882d  daddu       $s1, $t8, $zero
    ctx->pc = 0x163520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163524: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x163524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x163528: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x163528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x16352c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x16352cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_163530:
    // 0x163530: 0x106880  sll         $t5, $s0, 2
    ctx->pc = 0x163530u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x163534: 0x1078c2  srl         $t7, $s0, 3
    ctx->pc = 0x163534u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
    // 0x163538: 0x1b87021  addu        $t6, $t5, $t8
    ctx->pc = 0x163538u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 24)));
    // 0x16353c: 0x26f4821  addu        $t1, $s3, $t7
    ctx->pc = 0x16353cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x163540: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x163540u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x163544: 0x2dcf001c  sltiu       $t7, $t6, 0x1C
    ctx->pc = 0x163544u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x163548: 0x51e00023  beql        $t7, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x163548u;
    {
        const bool branch_taken_0x163548 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x163548) {
            ctx->pc = 0x16354Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163548u;
            // 0x16354c: 0x1c6001b  divu        $zero, $t6, $a2 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1635D8u;
            goto label_1635d8;
        }
    }
    ctx->pc = 0x163550u;
    // 0x163550: 0x1c5001b  divu        $zero, $t6, $a1
    ctx->pc = 0x163550u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x163554: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x163554u;
    {
        const bool branch_taken_0x163554 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x163554) {
            ctx->pc = 0x163558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163554u;
            // 0x163558: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16355Cu;
            goto label_16355c;
        }
    }
    ctx->pc = 0x16355Cu;
label_16355c:
    // 0x16355c: 0x7810  mfhi        $t7
    ctx->pc = 0x16355cu;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x163560: 0xf78c2  srl         $t7, $t7, 3
    ctx->pc = 0x163560u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
    // 0x163564: 0x3af7021  addu        $t6, $sp, $t7
    ctx->pc = 0x163564u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_163568:
    // 0x163568: 0x1b17821  addu        $t7, $t5, $s1
    ctx->pc = 0x163568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x16356c: 0x320b0007  andi        $t3, $s0, 0x7
    ctx->pc = 0x16356cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x163570: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x163570u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x163574: 0x6b5823  subu        $t3, $v1, $t3
    ctx->pc = 0x163574u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x163578: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x163578u;
    {
        const bool branch_taken_0x163578 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x163578) {
            ctx->pc = 0x16357Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163578u;
            // 0x16357c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x163580u;
            goto label_163580;
        }
    }
    ctx->pc = 0x163580u;
label_163580:
    // 0x163580: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x163580u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x163584: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x163584u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x163588: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x163588u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x16358c: 0x2e0a0030  sltiu       $t2, $s0, 0x30
    ctx->pc = 0x16358cu;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x163590: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x163590u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x163594: 0x1c7001b  divu        $zero, $t6, $a3
    ctx->pc = 0x163594u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x163598: 0x7810  mfhi        $t7
    ctx->pc = 0x163598u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x16359c: 0x4f7823  subu        $t7, $v0, $t7
    ctx->pc = 0x16359cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1635a0: 0x1ed6807  srav        $t5, $t5, $t7
    ctx->pc = 0x1635a0u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x1635a4: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1635a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1635a8: 0x16d6804  sllv        $t5, $t5, $t3
    ctx->pc = 0x1635a8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 11) & 0x1F));
    // 0x1635ac: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1635acu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1635b0: 0x1540ffdf  bnez        $t2, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1635B0u;
    {
        const bool branch_taken_0x1635b0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1635B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1635B0u;
        // 0x1635b4: 0xa12c0000  sb          $t4, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1635b0) {
            ctx->pc = 0x163530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163530;
        }
    }
    ctx->pc = 0x1635B8u;
    // 0x1635b8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1635b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1635bc: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1635bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1635c0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1635c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1635c4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1635c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1635c8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1635c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1635cc: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1635ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1635d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1635D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1635D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1635D0u;
        // 0x1635d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1635D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1635D8u;
label_1635d8:
    // 0x1635d8: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1635D8u;
    {
        const bool branch_taken_0x1635d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1635d8) {
            ctx->pc = 0x1635DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1635D8u;
            // 0x1635dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1635E0u;
            goto label_1635e0;
        }
    }
    ctx->pc = 0x1635E0u;
label_1635e0:
    // 0x1635e0: 0x7810  mfhi        $t7
    ctx->pc = 0x1635e0u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1635e4: 0xf78c2  srl         $t7, $t7, 3
    ctx->pc = 0x1635e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
    // 0x1635e8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1635E8u;
    {
        const bool branch_taken_0x1635e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1635ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1635E8u;
        // 0x1635ec: 0x8f7021  addu        $t6, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1635e8) {
            ctx->pc = 0x163568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163568;
        }
    }
    ctx->pc = 0x1635F0u;
}
