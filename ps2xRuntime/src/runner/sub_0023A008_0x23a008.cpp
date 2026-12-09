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

// Function: sub_0023A008
// Address: 0x23a008 - 0x23a0b8
void sub_0023A008_0x23a008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A008_0x23a008");
#endif

    switch (ctx->pc) {
        case 0x23a048u: goto label_23a048;
        case 0x23a068u: goto label_23a068;
        case 0x23a084u: goto label_23a084;
        case 0x23a08cu: goto label_23a08c;
        case 0x23a0a4u: goto label_23a0a4;
        default: break;
    }

    ctx->pc = 0x23a008u;

    // 0x23a008: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23a008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23a00c: 0x2c8f0001  sltiu       $t7, $a0, 0x1
    ctx->pc = 0x23a00cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x23a010: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23a010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x23a014: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x23a014u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x23a018: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x23a018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x23a01c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x23a01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x23a020: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23a020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a024: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x23a024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x23a028: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x23a028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a02c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23a02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23a030: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23a030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a034: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A034u;
    {
        const bool branch_taken_0x23a034 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A034u;
        // 0x23a038: 0xa49823  subu        $s3, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a034) {
            ctx->pc = 0x23A048u;
            goto label_23a048;
        }
    }
    ctx->pc = 0x23A03Cu;
    // 0x23a03c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x23a03cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x23a040: 0xc07a864  jal         func_1EA190
    ctx->pc = 0x23A040u;
    SET_GPR_U32(ctx, 31, 0x23A048u);
    ctx->pc = 0x23A044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A040u;
    // 0x23a044: 0x2484afa8  addiu       $a0, $a0, -0x5058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA190u, 0x23A040u, 0x23A048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A048u;
label_23a048:
    // 0x23a048: 0x1650000e  bne         $s2, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x23A048u;
    {
        const bool branch_taken_0x23a048 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x23A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A048u;
        // 0x23a04c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a048) {
            ctx->pc = 0x23A084u;
            goto label_23a084;
        }
    }
    ctx->pc = 0x23A050u;
    // 0x23a050: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x23a050u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x23a054: 0x25ce34b0  addiu       $t6, $t6, 0x34B0
    ctx->pc = 0x23a054u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13488));
    // 0x23a058: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x23a058u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x4634B8u));
    // 0x23a05c: 0x25c2000c  addiu       $v0, $t6, 0xC
    ctx->pc = 0x23a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x23a060: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x23a060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x23a064: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x23a064u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4634B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4634B8u, _value); } while (0);
label_23a068:
    // 0x23a068: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23a068u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a06c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x23a06cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23a070: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x23a070u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a074: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x23a074u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23a078: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23a078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a07c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A07Cu;
        // 0x23a080: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A084u;
label_23a084:
    // 0x23a084: 0xc08e97c  jal         func_23A5F0
    ctx->pc = 0x23A084u;
    SET_GPR_U32(ctx, 31, 0x23A08Cu);
    ctx->pc = 0x23A088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A084u;
    // 0x23a088: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A5F0u, 0x23A084u, 0x23A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A08Cu;
label_23a08c:
    // 0x23a08c: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x23a08cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x23a090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23a090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a094: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23a094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a098: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23a098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a09c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x23A09Cu;
    SET_GPR_U32(ctx, 31, 0x23A0A4u);
    ctx->pc = 0x23A0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A09Cu;
    // 0x23a0a0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x23A09Cu, 0x23A0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A0A4u;
label_23a0a4:
    // 0x23a0a4: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x23a0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x23a0a8: 0x2337821  addu        $t7, $s1, $s3
    ctx->pc = 0x23a0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x23a0ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23a0acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a0b0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x23A0B0u;
    {
        const bool branch_taken_0x23a0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A0B0u;
        // 0x23a0b4: 0xa1e00000  sb          $zero, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a0b0) {
            ctx->pc = 0x23A068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a068;
        }
    }
    ctx->pc = 0x23A0B8u;
}
