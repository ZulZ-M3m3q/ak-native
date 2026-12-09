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

// Function: sub_001E3858
// Address: 0x1e3858 - 0x1e38f8
void sub_001E3858_0x1e3858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3858_0x1e3858");
#endif

    switch (ctx->pc) {
        case 0x1e3874u: goto label_1e3874;
        case 0x1e389cu: goto label_1e389c;
        case 0x1e38e8u: goto label_1e38e8;
        default: break;
    }

    ctx->pc = 0x1e3858u;

    // 0x1e3858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e3858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e385c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e385cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e3860: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e3860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e3864: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e3864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3868: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e3868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e386c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1E386Cu;
    SET_GPR_U32(ctx, 31, 0x1E3874u);
    ctx->pc = 0x1E3870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E386Cu;
    // 0x1e3870: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1E386Cu, 0x1E3874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3874u;
label_1e3874:
    // 0x1e3874: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e3874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3878: 0x101f02  srl         $v1, $s0, 28
    ctx->pc = 0x1e3878u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 28));
    // 0x1e387c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e3880: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E3880u;
    {
        const bool branch_taken_0x1e3880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3880u;
        // 0x1e3884: 0x3c020fff  lui         $v0, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3880) {
            ctx->pc = 0x1E389Cu;
            goto label_1e389c;
        }
    }
    ctx->pc = 0x1E3888u;
    // 0x1e3888: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1e3888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1e388c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e388cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e3890: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1e3890u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1e3894: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3894u;
    {
        const bool branch_taken_0x1e3894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3894u;
        // 0x1e3898: 0x2038025  or          $s0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3894) {
            ctx->pc = 0x1E38A4u;
            goto label_1e38a4;
        }
    }
    ctx->pc = 0x1E389Cu;
label_1e389c:
    // 0x1e389c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e389cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e38a0: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1e38a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_1e38a4:
    // 0x1e38a4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e38a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e38a8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e38a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e38ac: 0x3442b010  ori         $v0, $v0, 0xB010
    ctx->pc = 0x1e38acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45072);
    // 0x1e38b0: 0x3463b020  ori         $v1, $v1, 0xB020
    ctx->pc = 0x1e38b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45088);
    // 0x1e38b4: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1e38b4u;
    runtime->Store32(rdram, ctx, 0x1000B010u, GPR_U32(ctx, 16)); // MMIO: 0x1000b010
    // 0x1e38b8: 0x112103  sra         $a0, $s1, 4
    ctx->pc = 0x1e38b8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 17), 4));
    // 0x1e38bc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1e38bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1e38c0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e38c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e38c4: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x1e38c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x1e38c8: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1e38c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1e38cc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e38ccu;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 3)); // MMIO: 0x1000b000
    // 0x1e38d0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E38D0u;
    {
        const bool branch_taken_0x1e38d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E38D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E38D0u;
        // 0x1e38d4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e38d0) {
            ctx->pc = 0x1E38E8u;
            goto label_1e38e8;
        }
    }
    ctx->pc = 0x1E38D8u;
    // 0x1e38d8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e38d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e38dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e38dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e38e0: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1E38E0u;
    ctx->pc = 0x1E38E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E38E0u;
    // 0x1e38e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1E38E8u;
label_1e38e8:
    // 0x1e38e8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e38e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e38ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e38ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e38f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E38F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E38F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E38F0u;
        // 0x1e38f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E38F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E38F8u;
}
