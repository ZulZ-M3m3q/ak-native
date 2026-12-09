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

// Function: sub_00185018
// Address: 0x185018 - 0x185178
void sub_00185018_0x185018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185018_0x185018");
#endif

    switch (ctx->pc) {
        case 0x1850c0u: goto label_1850c0;
        case 0x185108u: goto label_185108;
        case 0x18514cu: goto label_18514c;
        default: break;
    }

    ctx->pc = 0x185018u;

    // 0x185018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x185018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18501c: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x18501cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x185020: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x185020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x185024: 0x35ad001f  ori         $t5, $t5, 0x1F
    ctx->pc = 0x185024u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)31);
    // 0x185028: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x185028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18502c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18502cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x185030: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x185030u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185034: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x185034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x185038: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x185038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18503c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18503cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x185040: 0x2e4f0040  sltiu       $t7, $s2, 0x40
    ctx->pc = 0x185040u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x185044: 0x11e00044  beqz        $t7, . + 4 + (0x44 << 2)
    ctx->pc = 0x185044u;
    {
        const bool branch_taken_0x185044 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185044u;
        // 0x185048: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185044) {
            ctx->pc = 0x185158u;
            goto label_185158;
        }
    }
    ctx->pc = 0x18504Cu;
    // 0x18504c: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x18504cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x185050: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x185050u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185054: 0x24e7018  mult        $t6, $s2, $t6
    ctx->pc = 0x185054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x185058: 0x25efa810  addiu       $t7, $t7, -0x57F0
    ctx->pc = 0x185058u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944784));
    // 0x18505c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x18505cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x185060: 0x8dcd000c  lw          $t5, 0xC($t6)
    ctx->pc = 0x185060u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x185064: 0x5a10005  bgez        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x185064u;
    {
        const bool branch_taken_0x185064 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x185068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185064u;
        // 0x185068: 0x3c0d8000  lui         $t5, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185064) {
            ctx->pc = 0x18507Cu;
            goto label_18507c;
        }
    }
    ctx->pc = 0x18506Cu;
    // 0x18506c: 0x8f8f9af0  lw          $t7, -0x6510($gp)
    ctx->pc = 0x18506cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941424)));
    // 0x185070: 0x15f20039  bne         $t7, $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x185070u;
    {
        const bool branch_taken_0x185070 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 18));
        ctx->pc = 0x185074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185070u;
        // 0x185074: 0x35ad001d  ori         $t5, $t5, 0x1D (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)29);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185070) {
            ctx->pc = 0x185158u;
            goto label_185158;
        }
    }
    ctx->pc = 0x185078u;
    // 0x185078: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x185078u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
label_18507c:
    // 0x18507c: 0x12200036  beqz        $s1, . + 4 + (0x36 << 2)
    ctx->pc = 0x18507Cu;
    {
        const bool branch_taken_0x18507c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x185080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18507Cu;
        // 0x185080: 0x35ad0026  ori         $t5, $t5, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)38);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18507c) {
            ctx->pc = 0x185158u;
            goto label_185158;
        }
    }
    ctx->pc = 0x185084u;
    // 0x185084: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x185084u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x185088: 0x12600033  beqz        $s3, . + 4 + (0x33 << 2)
    ctx->pc = 0x185088u;
    {
        const bool branch_taken_0x185088 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x18508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185088u;
        // 0x18508c: 0x35ad0027  ori         $t5, $t5, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)39);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185088) {
            ctx->pc = 0x185158u;
            goto label_185158;
        }
    }
    ctx->pc = 0x185090u;
    // 0x185090: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x185090u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x185094: 0x962e0004  lhu         $t6, 0x4($s1)
    ctx->pc = 0x185094u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x185098: 0x240f0a01  addiu       $t7, $zero, 0xA01
    ctx->pc = 0x185098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2561));
    // 0x18509c: 0x15cf002e  bne         $t6, $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x18509Cu;
    {
        const bool branch_taken_0x18509c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1850A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18509Cu;
        // 0x1850a0: 0x35ad001e  ori         $t5, $t5, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18509c) {
            ctx->pc = 0x185158u;
            goto label_185158;
        }
    }
    ctx->pc = 0x1850A4u;
    // 0x1850a4: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x1850a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1850a8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1850a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1850ac: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x1850acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1850b0: 0x25efa810  addiu       $t7, $t7, -0x57F0
    ctx->pc = 0x1850b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944784));
    // 0x1850b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1850b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1850b8: 0xc0615ac  jal         func_1856B0
    ctx->pc = 0x1850B8u;
    SET_GPR_U32(ctx, 31, 0x1850C0u);
    ctx->pc = 0x1850BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1850B8u;
    // 0x1850bc: 0x20f8021  addu        $s0, $s0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856B0u, 0x1850B8u, 0x1850C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1850C0u;
label_1850c0:
    // 0x1850c0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1850c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1850c4: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x1850c4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x1850c8: 0x1e2782b  sltu        $t7, $t7, $v0
    ctx->pc = 0x1850c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1850cc: 0x15e00022  bnez        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1850CCu;
    {
        const bool branch_taken_0x1850cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1850D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1850CCu;
        // 0x1850d0: 0x35ad0021  ori         $t5, $t5, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)33);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1850cc) {
            ctx->pc = 0x185158u;
            goto label_185158;
        }
    }
    ctx->pc = 0x1850D4u;
    // 0x1850d4: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x1850d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1850d8: 0x962d0006  lhu         $t5, 0x6($s1)
    ctx->pc = 0x1850d8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1850dc: 0x24e7018  mult        $t6, $s2, $t6
    ctx->pc = 0x1850dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1850e0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1850e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1850e4: 0x25efa490  addiu       $t7, $t7, -0x5B70
    ctx->pc = 0x1850e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x1850e8: 0x262c0010  addiu       $t4, $s1, 0x10
    ctx->pc = 0x1850e8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1850ec: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1850ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1850f0: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x1850f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x1850f4: 0xadd10008  sw          $s1, 0x8($t6)
    ctx->pc = 0x1850f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 17));
    // 0x1850f8: 0x962f0008  lhu         $t7, 0x8($s1)
    ctx->pc = 0x1850f8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1850fc: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1850FCu;
    {
        const bool branch_taken_0x1850fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1850FCu;
        // 0x185100: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1850fc) {
            ctx->pc = 0x185130u;
            goto label_185130;
        }
    }
    ctx->pc = 0x185104u;
    // 0x185104: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x185104u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_185108:
    // 0x185108: 0x8d8e003c  lw          $t6, 0x3C($t4)
    ctx->pc = 0x185108u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 60)));
    // 0x18510c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x18510cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x185110: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x185110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x185114: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x185114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x185118: 0xad8f0034  sw          $t7, 0x34($t4)
    ctx->pc = 0x185118u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 52), GPR_U32(ctx, 15));
    // 0x18511c: 0x962e0008  lhu         $t6, 0x8($s1)
    ctx->pc = 0x18511cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x185120: 0x16e702a  slt         $t6, $t3, $t6
    ctx->pc = 0x185120u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x185124: 0x15c0fff8  bnez        $t6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x185124u;
    {
        const bool branch_taken_0x185124 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x185128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185124u;
        // 0x185128: 0x258c0050  addiu       $t4, $t4, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185124) {
            ctx->pc = 0x185108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185108;
        }
    }
    ctx->pc = 0x18512Cu;
    // 0x18512c: 0x1a0702d  daddu       $t6, $t5, $zero
    ctx->pc = 0x18512cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_185130:
    // 0x185130: 0x8dc60004  lw          $a2, 0x4($t6)
    ctx->pc = 0x185130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x185134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x185134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185138: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x185138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18513c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x18513cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185140: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x185140u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185144: 0xc0622e0  jal         func_188B80
    ctx->pc = 0x185144u;
    SET_GPR_U32(ctx, 31, 0x18514Cu);
    ctx->pc = 0x185148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185144u;
    // 0x185148: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188B80u, 0x185144u, 0x18514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18514Cu;
label_18514c:
    // 0x18514c: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x18514cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x185150: 0x35ad0020  ori         $t5, $t5, 0x20
    ctx->pc = 0x185150u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32);
    // 0x185154: 0x2680b  movn        $t5, $zero, $v0
    ctx->pc = 0x185154u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
label_185158:
    // 0x185158: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x185158u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18515c: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x18515cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185160: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x185160u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x185164: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x185164u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185168: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x185168u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18516c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18516cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185170: 0x3e00008  jr          $ra
    ctx->pc = 0x185170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185170u;
        // 0x185174: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185178u;
}
