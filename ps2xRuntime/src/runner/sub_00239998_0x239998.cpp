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

// Function: sub_00239998
// Address: 0x239998 - 0x239a50
void sub_00239998_0x239998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239998_0x239998");
#endif

    switch (ctx->pc) {
        case 0x2399f0u: goto label_2399f0;
        case 0x239a10u: goto label_239a10;
        case 0x239a38u: goto label_239a38;
        default: break;
    }

    ctx->pc = 0x239998u;

    // 0x239998: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x239998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23999c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x23999cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2399a0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2399a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2399a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2399a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2399a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2399a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2399ac: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2399acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2399b0: 0x248efff4  addiu       $t6, $a0, -0xC
    ctx->pc = 0x2399b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    // 0x2399b4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2399b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x2399b8: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x2399b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x2399bc: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x2399BCu;
    {
        const bool branch_taken_0x2399bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2399C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2399BCu;
        // 0x2399c0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2399bc) {
            ctx->pc = 0x2399D0u;
            goto label_2399d0;
        }
    }
    ctx->pc = 0x2399C4u;
    // 0x2399c4: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x2399c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x2399c8: 0x59e0001d  blezl       $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x2399C8u;
    {
        const bool branch_taken_0x2399c8 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x2399c8) {
            ctx->pc = 0x2399CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2399C8u;
            // 0x2399cc: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239A40u;
            goto label_239a40;
        }
    }
    ctx->pc = 0x2399D0u;
label_2399d0:
    // 0x2399d0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x2399d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x2399d4: 0x8dcfbdb0  lw          $t7, -0x4250($t6)
    ctx->pc = 0x2399d4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BDB0u));
    // 0x2399d8: 0x1f0782b  sltu        $t7, $t7, $s0
    ctx->pc = 0x2399d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2399dc: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2399DCu;
    {
        const bool branch_taken_0x2399dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2399dc) {
            ctx->pc = 0x2399E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2399DCu;
            // 0x2399e0: 0x8c86fff4  lw          $a2, -0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2399F8u;
            goto label_2399f8;
        }
    }
    ctx->pc = 0x2399E4u;
    // 0x2399e4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2399e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2399e8: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x2399E8u;
    SET_GPR_U32(ctx, 31, 0x2399F0u);
    ctx->pc = 0x2399ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2399E8u;
    // 0x2399ec: 0x2484afd8  addiu       $a0, $a0, -0x5028 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x2399E8u, 0x2399F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2399F0u;
label_2399f0:
    // 0x2399f0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2399f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2399f4: 0x8c86fff4  lw          $a2, -0xC($a0)
    ctx->pc = 0x2399f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
label_2399f8:
    // 0x2399f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2399f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2399fc: 0x206782b  sltu        $t7, $s0, $a2
    ctx->pc = 0x2399fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x239a00: 0x2484fff4  addiu       $a0, $a0, -0xC
    ctx->pc = 0x239a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    // 0x239a04: 0xcf800b  movn        $s0, $a2, $t7
    ctx->pc = 0x239a04u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x239a08: 0xc08e6d8  jal         func_239B60
    ctx->pc = 0x239A08u;
    SET_GPR_U32(ctx, 31, 0x239A10u);
    ctx->pc = 0x239A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239A08u;
    // 0x239a0c: 0x2063023  subu        $a2, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239B60u, 0x239A08u, 0x239A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A10u;
label_239a10:
    // 0x239a10: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x239a10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x239a14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x239a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x239a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a1c: 0x8dcdfffc  lw          $t5, -0x4($t6)
    ctx->pc = 0x239a1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x239a20: 0x25c4fff4  addiu       $a0, $t6, -0xC
    ctx->pc = 0x239a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967284));
    // 0x239a24: 0x25afffff  addiu       $t7, $t5, -0x1
    ctx->pc = 0x239a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x239a28: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x239A28u;
    {
        const bool branch_taken_0x239a28 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x239A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A28u;
        // 0x239a2c: 0xadcffffc  sw          $t7, -0x4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a28) {
            ctx->pc = 0x239A38u;
            goto label_239a38;
        }
    }
    ctx->pc = 0x239A30u;
    // 0x239a30: 0xc089f54  jal         func_227D50
    ctx->pc = 0x239A30u;
    SET_GPR_U32(ctx, 31, 0x239A38u);
    ctx->pc = 0x227D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D50u, 0x239A30u, 0x239A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A38u;
label_239a38:
    // 0x239a38: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x239a38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x239a3c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x239a3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_239a40:
    // 0x239a40: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x239a40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x239a44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x239a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239a48: 0x3e00008  jr          $ra
    ctx->pc = 0x239A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A48u;
        // 0x239a4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239A50u;
}
