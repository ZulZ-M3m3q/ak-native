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

// Function: sub_0010F0D0
// Address: 0x10f0d0 - 0x10f160
void sub_0010F0D0_0x10f0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F0D0_0x10f0d0");
#endif

    switch (ctx->pc) {
        case 0x10f11cu: goto label_10f11c;
        case 0x10f144u: goto label_10f144;
        default: break;
    }

    ctx->pc = 0x10f0d0u;

    // 0x10f0d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10f0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10f0d4: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10f0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10f0d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f0dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10f0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10f0e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10f0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10f0e4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x10f0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x10f0e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10f0e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f0ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10f0ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f0f0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10f0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10f0f4: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x10f0f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x10f0f8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10f0f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10f0fc: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10f0fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10f100: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x10f100u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10f104: 0x1cf8021  addu        $s0, $t6, $t7
    ctx->pc = 0x10f104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10f108: 0x2604008c  addiu       $a0, $s0, 0x8C
    ctx->pc = 0x10f108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x10f10c: 0x15a0000d  bnez        $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x10F10Cu;
    {
        const bool branch_taken_0x10f10c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F10Cu;
        // 0x10f110: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f10c) {
            ctx->pc = 0x10F144u;
            goto label_10f144;
        }
    }
    ctx->pc = 0x10F114u;
    // 0x10f114: 0xc08090e  jal         func_202438
    ctx->pc = 0x10F114u;
    SET_GPR_U32(ctx, 31, 0x10F11Cu);
    ctx->pc = 0x10F118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F114u;
    // 0x10f118: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x10F114u, 0x10F11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F11Cu;
label_10f11c:
    // 0x10f11c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10f11cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10f120: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x10f120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10f124: 0xa20f0088  sb          $t7, 0x88($s0)
    ctx->pc = 0x10f124u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 15));
    // 0x10f128: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10f128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f12c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10f12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f130: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10f130u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f134: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f134u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f138: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10f138u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f13c: 0x8043912  j           func_10E448
    ctx->pc = 0x10F13Cu;
    ctx->pc = 0x10F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F13Cu;
    // 0x10f140: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E448u;
    sub_0010E448_0x10e448(rdram, ctx, runtime); return;
    ctx->pc = 0x10F144u;
label_10f144:
    // 0x10f144: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f144u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f148: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10f148u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f14c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10f14cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f150: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x10f150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10f154: 0x3e00008  jr          $ra
    ctx->pc = 0x10F154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F154u;
        // 0x10f158: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F15Cu;
    // 0x10f15c: 0x0  nop
    ctx->pc = 0x10f15cu;
    // NOP
    ctx->pc = 0x10f160u;
}
