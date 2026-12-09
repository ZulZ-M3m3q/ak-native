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

// Function: sub_0012D060
// Address: 0x12d060 - 0x12d130
void sub_0012D060_0x12d060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D060_0x12d060");
#endif

    switch (ctx->pc) {
        case 0x12d0a4u: goto label_12d0a4;
        case 0x12d0a8u: goto label_12d0a8;
        case 0x12d0d4u: goto label_12d0d4;
        case 0x12d0e8u: goto label_12d0e8;
        case 0x12d0f8u: goto label_12d0f8;
        case 0x12d124u: goto label_12d124;
        default: break;
    }

    ctx->pc = 0x12d060u;

    // 0x12d060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12d060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12d064: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12d064u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12d068: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12d068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12d06c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x12d06cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d070: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12d070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12d074: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12d074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d078: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x12d078u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x12d07c: 0x8dae0040  lw          $t6, 0x40($t5)
    ctx->pc = 0x12d07cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x12d080: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x12d080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12d084: 0x8dcd0010  lw          $t5, 0x10($t6)
    ctx->pc = 0x12d084u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x12d088: 0x11af0026  beq         $t5, $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x12D088u;
    {
        const bool branch_taken_0x12d088 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x12D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D088u;
        // 0x12d08c: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d088) {
            ctx->pc = 0x12D124u;
            goto label_12d124;
        }
    }
    ctx->pc = 0x12D090u;
    // 0x12d090: 0x29af0004  slti        $t7, $t5, 0x4
    ctx->pc = 0x12d090u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12d094: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x12D094u;
    {
        const bool branch_taken_0x12d094 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D094u;
        // 0x12d098: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d094) {
            ctx->pc = 0x12D0D4u;
            goto label_12d0d4;
        }
    }
    ctx->pc = 0x12D09Cu;
    // 0x12d09c: 0x51af0001  beql        $t5, $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x12D09Cu;
    {
        const bool branch_taken_0x12d09c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x12d09c) {
            ctx->pc = 0x12D0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D09Cu;
            // 0x12d0a0: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D0A4u;
            goto label_12d0a4;
        }
    }
    ctx->pc = 0x12D0A4u;
label_12d0a4:
    // 0x12d0a4: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x12d0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_12d0a8:
    // 0x12d0a8: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x12d0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x12d0ac: 0x18e7018  mult        $t6, $t4, $t6
    ctx->pc = 0x12d0acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x12d0b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12d0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d0b4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x12d0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x12d0b8: 0x25efae18  addiu       $t7, $t7, -0x51E8
    ctx->pc = 0x12d0b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946328));
    // 0x12d0bc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x12d0bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x12d0c0: 0x8dcd0010  lw          $t5, 0x10($t6)
    ctx->pc = 0x12d0c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x12d0c4: 0xae0d0014  sw          $t5, 0x14($s0)
    ctx->pc = 0x12d0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 13));
    // 0x12d0c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12d0c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x12D0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D0CCu;
        // 0x12d0d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D0D4u;
label_12d0d4:
    // 0x12d0d4: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x12d0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12d0d8: 0x55affff3  bnel        $t5, $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x12D0D8u;
    {
        const bool branch_taken_0x12d0d8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x12d0d8) {
            ctx->pc = 0x12D0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D0D8u;
            // 0x12d0dc: 0x240e0014  addiu       $t6, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d0a8;
        }
    }
    ctx->pc = 0x12D0E0u;
    // 0x12d0e0: 0x91cf10a4  lbu         $t7, 0x10A4($t6)
    ctx->pc = 0x12d0e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4260)));
    // 0x12d0e4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x12d0e4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12d0e8:
    // 0x12d0e8: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x12D0E8u;
    {
        const bool branch_taken_0x12d0e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D0E8u;
        // 0x12d0ec: 0x240e0014  addiu       $t6, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d0e8) {
            ctx->pc = 0x12D0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d0a8;
        }
    }
    ctx->pc = 0x12D0F0u;
    // 0x12d0f0: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x12D0F0u;
    SET_GPR_U32(ctx, 31, 0x12D0F8u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x12D0F0u, 0x12D0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D0F8u;
label_12d0f8:
    // 0x12d0f8: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x12d0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x12d0fc: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x12d0fcu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x12d100: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x12D100u;
    {
        const bool branch_taken_0x12d100 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d100) {
            ctx->pc = 0x12D104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D100u;
            // 0x12d104: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D108u;
            goto label_12d108;
        }
    }
    ctx->pc = 0x12D108u;
label_12d108:
    // 0x12d108: 0x6810  mfhi        $t5
    ctx->pc = 0x12d108u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x12d10c: 0x25aeffee  addiu       $t6, $t5, -0x12
    ctx->pc = 0x12d10cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967278));
    // 0x12d110: 0x2dce0003  sltiu       $t6, $t6, 0x3
    ctx->pc = 0x12d110u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x12d114: 0x11c0ffe3  beqz        $t6, . + 4 + (-0x1D << 2)
    ctx->pc = 0x12D114u;
    {
        const bool branch_taken_0x12d114 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D114u;
        // 0x12d118: 0x25ac0003  addiu       $t4, $t5, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d114) {
            ctx->pc = 0x12D0A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d0a4;
        }
    }
    ctx->pc = 0x12D11Cu;
    // 0x12d11c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x12D11Cu;
    {
        const bool branch_taken_0x12d11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D11Cu;
        // 0x12d120: 0x25acfff9  addiu       $t4, $t5, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d11c) {
            ctx->pc = 0x12D0A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d0a4;
        }
    }
    ctx->pc = 0x12D124u;
label_12d124:
    // 0x12d124: 0x91cf10a4  lbu         $t7, 0x10A4($t6)
    ctx->pc = 0x12d124u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4260)));
    // 0x12d128: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x12D128u;
    {
        const bool branch_taken_0x12d128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D128u;
        // 0x12d12c: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d128) {
            ctx->pc = 0x12D0E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d0e8;
        }
    }
    ctx->pc = 0x12D130u;
}
