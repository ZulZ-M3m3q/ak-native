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

// Function: sub_002097F8
// Address: 0x2097f8 - 0x209978
void sub_002097F8_0x2097f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002097F8_0x2097f8");
#endif

    switch (ctx->pc) {
        case 0x209828u: goto label_209828;
        case 0x209838u: goto label_209838;
        case 0x209844u: goto label_209844;
        case 0x209860u: goto label_209860;
        case 0x209884u: goto label_209884;
        case 0x2098b0u: goto label_2098b0;
        case 0x209908u: goto label_209908;
        case 0x209950u: goto label_209950;
        default: break;
    }

    ctx->pc = 0x2097f8u;

    // 0x2097f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2097f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2097fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2097fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x209800: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x209800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x209804: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x209804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x209808: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x209808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20980c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20980cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209810: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x209810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x209814: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x209814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x209818: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x209818u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20981c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20981cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209820: 0xc0825e4  jal         func_209790
    ctx->pc = 0x209820u;
    SET_GPR_U32(ctx, 31, 0x209828u);
    ctx->pc = 0x209824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209820u;
    // 0x209824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209790u, 0x209820u, 0x209828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209828u;
label_209828:
    // 0x209828: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x209828u;
    {
        const bool branch_taken_0x209828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209828u;
        // 0x20982c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209828) {
            ctx->pc = 0x209860u;
            goto label_209860;
        }
    }
    ctx->pc = 0x209830u;
    // 0x209830: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x209830u;
    SET_GPR_U32(ctx, 31, 0x209838u);
    ctx->pc = 0x209834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209830u;
    // 0x209834: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x209830u, 0x209838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209838u;
label_209838:
    // 0x209838: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x209838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20983c: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x20983cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x209840: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x209840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
label_209844:
    // 0x209844: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x209844u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209848: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x209848u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20984c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x20984cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209850: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x209850u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x209854: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x209854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209858: 0x3e00008  jr          $ra
    ctx->pc = 0x209858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209858u;
        // 0x20985c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209860u;
label_209860:
    // 0x209860: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x209860u;
    {
        const bool branch_taken_0x209860 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x209864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209860u;
        // 0x209864: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209860) {
            ctx->pc = 0x209878u;
            goto label_209878;
        }
    }
    ctx->pc = 0x209868u;
    // 0x209868: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x209868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20986c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x20986cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209870: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x209870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209874: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x209874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_209878:
    // 0x209878: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x209878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20987c: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x20987Cu;
    SET_GPR_U32(ctx, 31, 0x209884u);
    ctx->pc = 0x209880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20987Cu;
    // 0x209880: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x20987Cu, 0x209884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209884u;
label_209884:
    // 0x209884: 0x8e290010  lw          $t1, 0x10($s1)
    ctx->pc = 0x209884u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x209888: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x209888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x20988c: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x20988cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x209890: 0x26450014  addiu       $a1, $s2, 0x14
    ctx->pc = 0x209890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x209894: 0x97080  sll         $t6, $t1, 2
    ctx->pc = 0x209894u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x209898: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x209898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
    // 0x20989c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x20989cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x2098a0: 0x8e3821  addu        $a3, $a0, $t6
    ctx->pc = 0x2098a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x2098a4: 0xaf4021  addu        $t0, $a1, $t7
    ctx->pc = 0x2098a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x2098a8: 0x244a0014  addiu       $t2, $v0, 0x14
    ctx->pc = 0x2098a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x2098ac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2098acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2098b0:
    // 0x2098b0: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x2098b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2098b4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2098b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2098b8: 0x31aeffff  andi        $t6, $t5, 0xFFFF
    ctx->pc = 0x2098b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x2098bc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x2098bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x2098c0: 0x31ecffff  andi        $t4, $t7, 0xFFFF
    ctx->pc = 0x2098c0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x2098c4: 0xd6c02  srl         $t5, $t5, 16
    ctx->pc = 0x2098c4u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x2098c8: 0x1cc7023  subu        $t6, $t6, $t4
    ctx->pc = 0x2098c8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x2098cc: 0xf7c02  srl         $t7, $t7, 16
    ctx->pc = 0x2098ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 16));
    // 0x2098d0: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x2098d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x2098d4: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x2098d4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x2098d8: 0xe5c03  sra         $t3, $t6, 16
    ctx->pc = 0x2098d8u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 14), 16));
    // 0x2098dc: 0xa54e0000  sh          $t6, 0x0($t2)
    ctx->pc = 0x2098dcu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x2098e0: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x2098e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x2098e4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2098e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2098e8: 0xa54d0002  sh          $t5, 0x2($t2)
    ctx->pc = 0x2098e8u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x2098ec: 0xd5c03  sra         $t3, $t5, 16
    ctx->pc = 0x2098ecu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 13), 16));
    // 0x2098f0: 0xa8782b  sltu        $t7, $a1, $t0
    ctx->pc = 0x2098f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x2098f4: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2098F4u;
    {
        const bool branch_taken_0x2098f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2098F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2098F4u;
        // 0x2098f8: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2098f4) {
            ctx->pc = 0x2098B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2098b0;
        }
    }
    ctx->pc = 0x2098FCu;
    // 0x2098fc: 0x87782b  sltu        $t7, $a0, $a3
    ctx->pc = 0x2098fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x209900: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x209900u;
    {
        const bool branch_taken_0x209900 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x209904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209900u;
        // 0x209904: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209900) {
            ctx->pc = 0x209940u;
            goto label_209940;
        }
    }
    ctx->pc = 0x209908u;
label_209908:
    // 0x209908: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x209908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20990c: 0x31eeffff  andi        $t6, $t7, 0xFFFF
    ctx->pc = 0x20990cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x209910: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x209910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x209914: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x209914u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x209918: 0xf7c02  srl         $t7, $t7, 16
    ctx->pc = 0x209918u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 16));
    // 0x20991c: 0xe5c03  sra         $t3, $t6, 16
    ctx->pc = 0x20991cu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 14), 16));
    // 0x209920: 0xa54e0000  sh          $t6, 0x0($t2)
    ctx->pc = 0x209920u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x209924: 0x1eb6821  addu        $t5, $t7, $t3
    ctx->pc = 0x209924u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x209928: 0xa54d0002  sh          $t5, 0x2($t2)
    ctx->pc = 0x209928u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x20992c: 0x87702b  sltu        $t6, $a0, $a3
    ctx->pc = 0x20992cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x209930: 0xd5c03  sra         $t3, $t5, 16
    ctx->pc = 0x209930u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 13), 16));
    // 0x209934: 0x15c0fff4  bnez        $t6, . + 4 + (-0xC << 2)
    ctx->pc = 0x209934u;
    {
        const bool branch_taken_0x209934 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x209938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209934u;
        // 0x209938: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209934) {
            ctx->pc = 0x209908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209908;
        }
    }
    ctx->pc = 0x20993Cu;
    // 0x20993c: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x20993cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_209940:
    // 0x209940: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x209940u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x209944: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x209944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x209948: 0x55e0ffbe  bnel        $t7, $zero, . + 4 + (-0x42 << 2)
    ctx->pc = 0x209948u;
    {
        const bool branch_taken_0x209948 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x209948) {
            ctx->pc = 0x20994Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209948u;
            // 0x20994c: 0xac490010  sw          $t1, 0x10($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209844;
        }
    }
    ctx->pc = 0x209950u;
label_209950:
    // 0x209950: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x209950u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x209954: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x209954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x209958: 0x0  nop
    ctx->pc = 0x209958u;
    // NOP
    // 0x20995c: 0x0  nop
    ctx->pc = 0x20995cu;
    // NOP
    // 0x209960: 0x0  nop
    ctx->pc = 0x209960u;
    // NOP
    // 0x209964: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x209964u;
    {
        const bool branch_taken_0x209964 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x209968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209964u;
        // 0x209968: 0x2529ffff  addiu       $t1, $t1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209964) {
            ctx->pc = 0x209950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209950;
        }
    }
    ctx->pc = 0x20996Cu;
    // 0x20996c: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x20996Cu;
    {
        const bool branch_taken_0x20996c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20996Cu;
        // 0x209970: 0xac490010  sw          $t1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20996c) {
            ctx->pc = 0x209844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209844;
        }
    }
    ctx->pc = 0x209974u;
    // 0x209974: 0x0  nop
    ctx->pc = 0x209974u;
    // NOP
    ctx->pc = 0x209978u;
}
