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

// Function: sub_00206808
// Address: 0x206808 - 0x206998
void sub_00206808_0x206808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206808_0x206808");
#endif

    switch (ctx->pc) {
        case 0x206824u: goto label_206824;
        case 0x206844u: goto label_206844;
        case 0x206884u: goto label_206884;
        case 0x2068a0u: goto label_2068a0;
        case 0x2068acu: goto label_2068ac;
        case 0x2068c8u: goto label_2068c8;
        case 0x2068d8u: goto label_2068d8;
        case 0x206924u: goto label_206924;
        case 0x206950u: goto label_206950;
        case 0x206980u: goto label_206980;
        default: break;
    }

    ctx->pc = 0x206808u;

    // 0x206808: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x206808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20680c: 0x4a1002e  bgez        $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x20680Cu;
    {
        const bool branch_taken_0x20680c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x206810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20680Cu;
        // 0x206810: 0xa0860000  sb          $a2, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20680c) {
            ctx->pc = 0x2068C8u;
            goto label_2068c8;
        }
    }
    ctx->pc = 0x206814u;
    // 0x206814: 0x240f002d  addiu       $t7, $zero, 0x2D
    ctx->pc = 0x206814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x206818: 0x52823  negu        $a1, $a1
    ctx->pc = 0x206818u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x20681c: 0xa08f0001  sb          $t7, 0x1($a0)
    ctx->pc = 0x20681cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x206820: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x206820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
label_206824:
    // 0x206824: 0x27ad0028  addiu       $t5, $sp, 0x28
    ctx->pc = 0x206824u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x206828: 0x28af000a  slti        $t7, $a1, 0xA
    ctx->pc = 0x206828u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x20682c: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x20682Cu;
    {
        const bool branch_taken_0x20682c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x206830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20682Cu;
        // 0x206830: 0x1a0502d  daddu       $t2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20682c) {
            ctx->pc = 0x2068ACu;
            goto label_2068ac;
        }
    }
    ctx->pc = 0x206834u;
    // 0x206834: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x206834u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206838: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x206838u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20683c: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x20683cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x206840: 0xad001a  div         $zero, $a1, $t5
    ctx->pc = 0x206840u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_206844:
    // 0x206844: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x206844u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x206848: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x206848u;
    {
        const bool branch_taken_0x206848 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x206848) {
            ctx->pc = 0x20684Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206848u;
            // 0x20684c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x206850u;
            goto label_206850;
        }
    }
    ctx->pc = 0x206850u;
label_206850:
    // 0x206850: 0x7810  mfhi        $t7
    ctx->pc = 0x206850u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x206854: 0x7012  mflo        $t6
    ctx->pc = 0x206854u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x206858: 0x25ef0030  addiu       $t7, $t7, 0x30
    ctx->pc = 0x206858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 48));
    // 0x20685c: 0x2812  mflo        $a1
    ctx->pc = 0x20685cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x206860: 0xa18f0000  sb          $t7, 0x0($t4)
    ctx->pc = 0x206860u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x206864: 0x29ce000a  slti        $t6, $t6, 0xA
    ctx->pc = 0x206864u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x206868: 0x51c0fff6  beql        $t6, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x206868u;
    {
        const bool branch_taken_0x206868 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x206868) {
            ctx->pc = 0x20686Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206868u;
            // 0x20686c: 0xad001a  div         $zero, $a1, $t5 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x206844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206844;
        }
    }
    ctx->pc = 0x206870u;
    // 0x206870: 0x258dffff  addiu       $t5, $t4, -0x1
    ctx->pc = 0x206870u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x206874: 0x24ae0030  addiu       $t6, $a1, 0x30
    ctx->pc = 0x206874u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x206878: 0x1aa782b  sltu        $t7, $t5, $t2
    ctx->pc = 0x206878u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x20687c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x20687Cu;
    {
        const bool branch_taken_0x20687c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20687Cu;
        // 0x206880: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20687c) {
            ctx->pc = 0x2068A0u;
            goto label_2068a0;
        }
    }
    ctx->pc = 0x206884u;
label_206884:
    // 0x206884: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x206884u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x206888: 0xa04f0000  sb          $t7, 0x0($v0)
    ctx->pc = 0x206888u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x20688c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x20688cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x206890: 0x1aa782b  sltu        $t7, $t5, $t2
    ctx->pc = 0x206890u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x206894: 0x0  nop
    ctx->pc = 0x206894u;
    // NOP
    // 0x206898: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x206898u;
    {
        const bool branch_taken_0x206898 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206898u;
        // 0x20689c: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206898) {
            ctx->pc = 0x206884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206884;
        }
    }
    ctx->pc = 0x2068A0u;
label_2068a0:
    // 0x2068a0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x2068a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2068a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2068A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2068A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068A4u;
        // 0x2068a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2068A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2068ACu;
label_2068ac:
    // 0x2068ac: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x2068acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2068b0: 0x24ae0030  addiu       $t6, $a1, 0x30
    ctx->pc = 0x2068b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x2068b4: 0xa04f0000  sb          $t7, 0x0($v0)
    ctx->pc = 0x2068b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x2068b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2068b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2068bc: 0xa04e0000  sb          $t6, 0x0($v0)
    ctx->pc = 0x2068bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x2068c0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2068C0u;
    {
        const bool branch_taken_0x2068c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2068C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068C0u;
        // 0x2068c4: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068c0) {
            ctx->pc = 0x2068A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2068a0;
        }
    }
    ctx->pc = 0x2068C8u;
label_2068c8:
    // 0x2068c8: 0x240f002b  addiu       $t7, $zero, 0x2B
    ctx->pc = 0x2068c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2068cc: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x2068ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x2068d0: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2068D0u;
    {
        const bool branch_taken_0x2068d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2068D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068D0u;
        // 0x2068d4: 0xa08f0001  sb          $t7, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068d0) {
            ctx->pc = 0x206824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206824;
        }
    }
    ctx->pc = 0x2068D8u;
label_2068d8:
    // 0x2068d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2068d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2068dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2068dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2068e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2068e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2068e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2068e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2068e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2068e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2068ec: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2068ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x2068f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2068f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2068f4: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x2068f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x2068f8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2068F8u;
    {
        const bool branch_taken_0x2068f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2068FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068F8u;
        // 0x2068fc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068f8) {
            ctx->pc = 0x206910u;
            goto label_206910;
        }
    }
    ctx->pc = 0x206900u;
    // 0x206900: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x206900u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x206904: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x206904u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x344058u));
    // 0x206908: 0xae0e0054  sw          $t6, 0x54($s0)
    ctx->pc = 0x206908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 14));
    // 0x20690c: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x20690cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_206910:
    // 0x206910: 0x8c8f0038  lw          $t7, 0x38($a0)
    ctx->pc = 0x206910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x206914: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x206914u;
    {
        const bool branch_taken_0x206914 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x206914) {
            ctx->pc = 0x206918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206914u;
            // 0x206918: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206928u;
            goto label_206928;
        }
    }
    ctx->pc = 0x20691Cu;
    // 0x20691c: 0xc07f6e8  jal         func_1FDBA0
    ctx->pc = 0x20691Cu;
    SET_GPR_U32(ctx, 31, 0x206924u);
    ctx->pc = 0x1FDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBA0u, 0x20691Cu, 0x206924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206924u;
label_206924:
    // 0x206924: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x206924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_206928:
    // 0x206928: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x206928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20692c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x20692cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206930: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x206930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x206934: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x206934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206938: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x206938u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20693c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x20693cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x206940: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x206940u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206944: 0x8081a66  j           func_206998
    ctx->pc = 0x206944u;
    ctx->pc = 0x206948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206944u;
    // 0x206948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206998u;
    sub_00206998_0x206998(rdram, ctx, runtime); return;
    ctx->pc = 0x20694Cu;
    // 0x20694c: 0x0  nop
    ctx->pc = 0x20694cu;
    // NOP
label_206950:
    // 0x206950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x206950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x206954: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x206954u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x206958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20695c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x20695cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x206960: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x206960u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206964: 0x8de44058  lw          $a0, 0x4058($t7)
    ctx->pc = 0x206964u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x206968: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x206968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20696c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20696cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206970: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x206970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206974: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x206974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206978: 0x8081a66  j           func_206998
    ctx->pc = 0x206978u;
    ctx->pc = 0x20697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206978u;
    // 0x20697c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206998u;
    sub_00206998_0x206998(rdram, ctx, runtime); return;
    ctx->pc = 0x206980u;
label_206980:
    // 0x206980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x206980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x206984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x206984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x206988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x206988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20698c: 0x8081a66  j           func_206998
    ctx->pc = 0x20698Cu;
    ctx->pc = 0x206990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20698Cu;
    // 0x206990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206998u;
    sub_00206998_0x206998(rdram, ctx, runtime); return;
    ctx->pc = 0x206994u;
    // 0x206994: 0x0  nop
    ctx->pc = 0x206994u;
    // NOP
    ctx->pc = 0x206998u;
}
