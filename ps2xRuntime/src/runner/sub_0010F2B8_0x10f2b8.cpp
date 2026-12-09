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

// Function: sub_0010F2B8
// Address: 0x10f2b8 - 0x10f358
void sub_0010F2B8_0x10f2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F2B8_0x10f2b8");
#endif

    switch (ctx->pc) {
        case 0x10f314u: goto label_10f314;
        case 0x10f33cu: goto label_10f33c;
        default: break;
    }

    ctx->pc = 0x10f2b8u;

    // 0x10f2b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10f2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10f2bc: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10f2bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10f2c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f2c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10f2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10f2c8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10f2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10f2cc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x10f2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x10f2d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10f2d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f2d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10f2d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f2d8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10f2d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10f2dc: 0x8e2d0004  lw          $t5, 0x4($s1)
    ctx->pc = 0x10f2dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x10f2e0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10f2e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10f2e4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x10f2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10f2e8: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x10f2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10f2ec: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10f2ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10f2f0: 0x1cf8021  addu        $s0, $t6, $t7
    ctx->pc = 0x10f2f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10f2f4: 0x2604008c  addiu       $a0, $s0, 0x8C
    ctx->pc = 0x10f2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x10f2f8: 0x15a00010  bnez        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x10F2F8u;
    {
        const bool branch_taken_0x10f2f8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F2F8u;
        // 0x10f2fc: 0x26080008  addiu       $t0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f2f8) {
            ctx->pc = 0x10F33Cu;
            goto label_10f33c;
        }
    }
    ctx->pc = 0x10F300u;
    // 0x10f300: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x10f300u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x10f304: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x10f304u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x10f308: 0x24c69f00  addiu       $a2, $a2, -0x6100
    ctx->pc = 0x10f308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942464));
    // 0x10f30c: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x10F30Cu;
    SET_GPR_U32(ctx, 31, 0x10F314u);
    ctx->pc = 0x10F310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F30Cu;
    // 0x10f310: 0x24e79f08  addiu       $a3, $a3, -0x60F8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x10F30Cu, 0x10F314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F314u;
label_10f314:
    // 0x10f314: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10f314u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10f318: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x10f318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10f31c: 0xa20f0088  sb          $t7, 0x88($s0)
    ctx->pc = 0x10f31cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 15));
    // 0x10f320: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f324: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10f324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f328: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10f328u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f32c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f32cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f330: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10f330u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f334: 0x8043912  j           func_10E448
    ctx->pc = 0x10F334u;
    ctx->pc = 0x10F338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F334u;
    // 0x10f338: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E448u;
    sub_0010E448_0x10e448(rdram, ctx, runtime); return;
    ctx->pc = 0x10F33Cu;
label_10f33c:
    // 0x10f33c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f33cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f340: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10f340u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f344: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10f344u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f348: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x10f348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10f34c: 0x3e00008  jr          $ra
    ctx->pc = 0x10F34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F34Cu;
        // 0x10f350: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F354u;
    // 0x10f354: 0x0  nop
    ctx->pc = 0x10f354u;
    // NOP
    ctx->pc = 0x10f358u;
}
