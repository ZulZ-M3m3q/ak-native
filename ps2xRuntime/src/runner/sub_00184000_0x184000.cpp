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

// Function: sub_00184000
// Address: 0x184000 - 0x184170
void sub_00184000_0x184000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184000_0x184000");
#endif

    switch (ctx->pc) {
        case 0x184058u: goto label_184058;
        case 0x1840acu: goto label_1840ac;
        case 0x1840b0u: goto label_1840b0;
        case 0x1840e8u: goto label_1840e8;
        case 0x184120u: goto label_184120;
        case 0x184128u: goto label_184128;
        case 0x184148u: goto label_184148;
        case 0x184150u: goto label_184150;
        default: break;
    }

    ctx->pc = 0x184000u;

    // 0x184000: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x184000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x184004: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184004u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x184008: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x184008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18400c: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x18400cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x184010: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x184010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x184014: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x184014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x184018: 0x25d3a2e0  addiu       $s3, $t6, -0x5D20
    ctx->pc = 0x184018u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943456));
    // 0x18401c: 0x25f5a3d0  addiu       $s5, $t7, -0x5C30
    ctx->pc = 0x18401cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943696));
    // 0x184020: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x184020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x184024: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x184024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x184028: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184028u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18402c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18402cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x184030: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x184030u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x184034: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x184034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x184038: 0x25f2a310  addiu       $s2, $t7, -0x5CF0
    ctx->pc = 0x184038u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943504));
    // 0x18403c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x18403cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x184040: 0x25d18ba0  addiu       $s1, $t6, -0x7460
    ctx->pc = 0x184040u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937504));
    // 0x184044: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x184044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x184048: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x184048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18404c: 0x2a0b82d  daddu       $s7, $s5, $zero
    ctx->pc = 0x18404cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184050: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x184050u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184054: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x184054u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_184058:
    // 0x184058: 0xdf8f9ab0  ld          $t7, -0x6550($gp)
    ctx->pc = 0x184058u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x18405c: 0x20f7817  dsrav       $t7, $t7, $s0
    ctx->pc = 0x18405cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (GPR_U32(ctx, 16) & 0x3F));
    // 0x184060: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x184060u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x184064: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x184064u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x184068: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x184068u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x18406c: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x18406Cu;
    {
        const bool branch_taken_0x18406c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18406Cu;
        // 0x184070: 0x105880  sll         $t3, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18406c) {
            ctx->pc = 0x1840ACu;
            goto label_1840ac;
        }
    }
    ctx->pc = 0x184074u;
    // 0x184074: 0x8e2d0050  lw          $t5, 0x50($s1)
    ctx->pc = 0x184074u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x184078: 0x1727021  addu        $t6, $t3, $s2
    ctx->pc = 0x184078u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 18)));
    // 0x18407c: 0x2136021  addu        $t4, $s0, $s3
    ctx->pc = 0x18407cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x184080: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x184080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x184084: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x184084u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x184088: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x184088u;
    {
        const bool branch_taken_0x184088 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184088u;
        // 0x18408c: 0x918e0000  lbu         $t6, 0x0($t4) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184088) {
            ctx->pc = 0x1840ACu;
            goto label_1840ac;
        }
    }
    ctx->pc = 0x184090u;
    // 0x184090: 0x15d40015  bne         $t6, $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x184090u;
    {
        const bool branch_taken_0x184090 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 20));
        ctx->pc = 0x184094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184090u;
        // 0x184094: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184090) {
            ctx->pc = 0x1840E8u;
            goto label_1840e8;
        }
    }
    ctx->pc = 0x184098u;
    // 0x184098: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x184098u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x18409c: 0x51f60001  beql        $t7, $s6, . + 4 + (0x1 << 2)
    ctx->pc = 0x18409Cu;
    {
        const bool branch_taken_0x18409c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 22));
        if (branch_taken_0x18409c) {
            ctx->pc = 0x1840A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18409Cu;
            // 0x1840a0: 0xa22e0001  sb          $t6, 0x1($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1840A4u;
            goto label_1840a4;
        }
    }
    ctx->pc = 0x1840A4u;
label_1840a4:
    // 0x1840a4: 0x1757821  addu        $t7, $t3, $s5
    ctx->pc = 0x1840a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 21)));
    // 0x1840a8: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1840a8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
label_1840ac:
    // 0x1840ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1840acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1840b0:
    // 0x1840b0: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x1840b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1840b4: 0x15e0ffe8  bnez        $t7, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1840B4u;
    {
        const bool branch_taken_0x1840b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1840B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1840B4u;
        // 0x1840b8: 0x2631006c  addiu       $s1, $s1, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1840b4) {
            ctx->pc = 0x184058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184058;
        }
    }
    ctx->pc = 0x1840BCu;
    // 0x1840bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1840bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1840c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1840c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1840c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1840c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1840c8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1840c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1840cc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1840ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1840d0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1840d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1840d4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1840d4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1840d8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1840d8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1840dc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1840dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1840e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1840E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1840E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1840E0u;
        // 0x1840e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1840E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1840E8u;
label_1840e8:
    // 0x1840e8: 0x15cf000f  bne         $t6, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1840E8u;
    {
        const bool branch_taken_0x1840e8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1840ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1840E8u;
        // 0x1840ec: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1840e8) {
            ctx->pc = 0x184128u;
            goto label_184128;
        }
    }
    ctx->pc = 0x1840F0u;
    // 0x1840f0: 0x922e0001  lbu         $t6, 0x1($s1)
    ctx->pc = 0x1840f0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1840f4: 0x51cfffee  beql        $t6, $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1840F4u;
    {
        const bool branch_taken_0x1840f4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1840f4) {
            ctx->pc = 0x1840F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1840F4u;
            // 0x1840f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1840B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1840b0;
        }
    }
    ctx->pc = 0x1840FCu;
    // 0x1840fc: 0x1777021  addu        $t6, $t3, $s7
    ctx->pc = 0x1840fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 23)));
    // 0x184100: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x184100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x184104: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x184104u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x184108: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x184108u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x18410c: 0x29ef000a  slti        $t7, $t7, 0xA
    ctx->pc = 0x18410cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x184110: 0x55e0ffe7  bnel        $t7, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x184110u;
    {
        const bool branch_taken_0x184110 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x184110) {
            ctx->pc = 0x184114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184110u;
            // 0x184114: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1840B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1840b0;
        }
    }
    ctx->pc = 0x184118u;
    // 0x184118: 0xc060c72  jal         func_1831C8
    ctx->pc = 0x184118u;
    SET_GPR_U32(ctx, 31, 0x184120u);
    ctx->pc = 0x18411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184118u;
    // 0x18411c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1831C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1831C8u, 0x184118u, 0x184120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184120u;
label_184120:
    // 0x184120: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x184120u;
    {
        const bool branch_taken_0x184120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184120u;
        // 0x184124: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184120) {
            ctx->pc = 0x1840B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1840b0;
        }
    }
    ctx->pc = 0x184128u;
label_184128:
    // 0x184128: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x184128u;
    {
        const bool branch_taken_0x184128 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x184128) {
            ctx->pc = 0x184150u;
            goto label_184150;
        }
    }
    ctx->pc = 0x184130u;
    // 0x184130: 0x922e0001  lbu         $t6, 0x1($s1)
    ctx->pc = 0x184130u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x184134: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x184134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x184138: 0x51cfffdd  beql        $t6, $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x184138u;
    {
        const bool branch_taken_0x184138 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x184138) {
            ctx->pc = 0x18413Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184138u;
            // 0x18413c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1840B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1840b0;
        }
    }
    ctx->pc = 0x184140u;
    // 0x184140: 0xc060bfa  jal         func_182FE8
    ctx->pc = 0x184140u;
    SET_GPR_U32(ctx, 31, 0x184148u);
    ctx->pc = 0x184144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184140u;
    // 0x184144: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182FE8u, 0x184140u, 0x184148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184148u;
label_184148:
    // 0x184148: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x184148u;
    {
        const bool branch_taken_0x184148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184148u;
        // 0x18414c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184148) {
            ctx->pc = 0x1840B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1840b0;
        }
    }
    ctx->pc = 0x184150u;
label_184150:
    // 0x184150: 0x55cfffd7  bnel        $t6, $t7, . + 4 + (-0x29 << 2)
    ctx->pc = 0x184150u;
    {
        const bool branch_taken_0x184150 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x184150) {
            ctx->pc = 0x184154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184150u;
            // 0x184154: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1840B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1840b0;
        }
    }
    ctx->pc = 0x184158u;
    // 0x184158: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x184158u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x18415c: 0x11eeffd3  beq         $t7, $t6, . + 4 + (-0x2D << 2)
    ctx->pc = 0x18415Cu;
    {
        const bool branch_taken_0x18415c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x184160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18415Cu;
        // 0x184160: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18415c) {
            ctx->pc = 0x1840ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1840ac;
        }
    }
    ctx->pc = 0x184164u;
    // 0x184164: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x184164u;
    {
        const bool branch_taken_0x184164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184164u;
        // 0x184168: 0xa22f0001  sb          $t7, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184164) {
            ctx->pc = 0x1840ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1840ac;
        }
    }
    ctx->pc = 0x18416Cu;
    // 0x18416c: 0x0  nop
    ctx->pc = 0x18416cu;
    // NOP
    ctx->pc = 0x184170u;
}
