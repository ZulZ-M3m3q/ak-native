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

// Function: sub_00239070
// Address: 0x239070 - 0x239118
void sub_00239070_0x239070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239070_0x239070");
#endif

    switch (ctx->pc) {
        case 0x2390a8u: goto label_2390a8;
        case 0x2390c8u: goto label_2390c8;
        case 0x2390e4u: goto label_2390e4;
        case 0x2390ecu: goto label_2390ec;
        case 0x239104u: goto label_239104;
        default: break;
    }

    ctx->pc = 0x239070u;

    // 0x239070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x239070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x239074: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x239074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x239078: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x239078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x23907c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x23907cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x239080: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x239080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239084: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x239084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x239088: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x239088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23908c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23908cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x239090: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x239090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239094: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x239094u;
    {
        const bool branch_taken_0x239094 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x239098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239094u;
        // 0x239098: 0xa49823  subu        $s3, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239094) {
            ctx->pc = 0x2390A8u;
            goto label_2390a8;
        }
    }
    ctx->pc = 0x23909Cu;
    // 0x23909c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x23909cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2390a0: 0xc07a864  jal         func_1EA190
    ctx->pc = 0x2390A0u;
    SET_GPR_U32(ctx, 31, 0x2390A8u);
    ctx->pc = 0x2390A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2390A0u;
    // 0x2390a4: 0x2484afa8  addiu       $a0, $a0, -0x5058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA190u, 0x2390A0u, 0x2390A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2390A8u;
label_2390a8:
    // 0x2390a8: 0x1650000e  bne         $s2, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x2390A8u;
    {
        const bool branch_taken_0x2390a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x2390ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2390A8u;
        // 0x2390ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2390a8) {
            ctx->pc = 0x2390E4u;
            goto label_2390e4;
        }
    }
    ctx->pc = 0x2390B0u;
    // 0x2390b0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x2390b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x2390b4: 0x25ce34b0  addiu       $t6, $t6, 0x34B0
    ctx->pc = 0x2390b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13488));
    // 0x2390b8: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x2390b8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x4634B8u));
    // 0x2390bc: 0x25c2000c  addiu       $v0, $t6, 0xC
    ctx->pc = 0x2390bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x2390c0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2390c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2390c4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x2390c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4634B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4634B8u, _value); } while (0);
label_2390c8:
    // 0x2390c8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2390c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2390cc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2390ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2390d0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2390d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2390d4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2390d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2390d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2390d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2390dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2390DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2390E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2390DCu;
        // 0x2390e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2390DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2390E4u;
label_2390e4:
    // 0x2390e4: 0xc08e97c  jal         func_23A5F0
    ctx->pc = 0x2390E4u;
    SET_GPR_U32(ctx, 31, 0x2390ECu);
    ctx->pc = 0x2390E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2390E4u;
    // 0x2390e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A5F0u, 0x2390E4u, 0x2390ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2390ECu;
label_2390ec:
    // 0x2390ec: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x2390ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x2390f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2390f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2390f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2390f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2390f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2390f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2390fc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x2390FCu;
    SET_GPR_U32(ctx, 31, 0x239104u);
    ctx->pc = 0x239100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2390FCu;
    // 0x239100: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x2390FCu, 0x239104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239104u;
label_239104:
    // 0x239104: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x239104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x239108: 0x2337821  addu        $t7, $s1, $s3
    ctx->pc = 0x239108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x23910c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23910cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239110: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x239110u;
    {
        const bool branch_taken_0x239110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239110u;
        // 0x239114: 0xa1e00000  sb          $zero, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239110) {
            ctx->pc = 0x2390C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2390c8;
        }
    }
    ctx->pc = 0x239118u;
}
