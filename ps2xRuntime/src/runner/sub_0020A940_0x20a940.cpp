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

// Function: sub_0020A940
// Address: 0x20a940 - 0x20a9e8
void sub_0020A940_0x20a940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A940_0x20a940");
#endif

    switch (ctx->pc) {
        case 0x20a958u: goto label_20a958;
        case 0x20a960u: goto label_20a960;
        case 0x20a984u: goto label_20a984;
        case 0x20a990u: goto label_20a990;
        case 0x20a9b4u: goto label_20a9b4;
        case 0x20a9d4u: goto label_20a9d4;
        default: break;
    }

    ctx->pc = 0x20a940u;

    // 0x20a940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20a940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20a944: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20a944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20a948: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x20a948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a94c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20a94cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20a950: 0xc0829e4  jal         func_20A790
    ctx->pc = 0x20A950u;
    SET_GPR_U32(ctx, 31, 0x20A958u);
    ctx->pc = 0x20A954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A950u;
    // 0x20a954: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A790u, 0x20A950u, 0x20A958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A958u;
label_20a958:
    // 0x20a958: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20A958u;
    SET_GPR_U32(ctx, 31, 0x20A960u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20A958u, 0x20A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A960u;
label_20a960:
    // 0x20a960: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x20a960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x20a964: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x20a964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20a968: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x20a968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x20a96c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x20a96cu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 4)); // MMIO: 0x1000f000
    // 0x20a970: 0xf  sync
    ctx->pc = 0x20a970u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20a974: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20A974u;
    {
        const bool branch_taken_0x20a974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A974u;
        // 0x20a978: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a974) {
            ctx->pc = 0x20A988u;
            goto label_20a988;
        }
    }
    ctx->pc = 0x20A97Cu;
    // 0x20a97c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20A97Cu;
    SET_GPR_U32(ctx, 31, 0x20A984u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20A97Cu, 0x20A984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A984u;
label_20a984:
    // 0x20a984: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x20a984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_20a988:
    // 0x20a988: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x20a988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x20a98c: 0x0  nop
    ctx->pc = 0x20a98cu;
    // NOP
label_20a990:
    // 0x20a990: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20a990u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000f000
    // 0x20a994: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x20a994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x20a998: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20A998u;
    {
        const bool branch_taken_0x20a998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a998) {
            ctx->pc = 0x20A9ACu;
            goto label_20a9ac;
        }
    }
    ctx->pc = 0x20A9A0u;
    // 0x20a9a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x20a9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a9a4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20A9A4u;
    {
        const bool branch_taken_0x20a9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a9a4) {
            ctx->pc = 0x20A990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a990;
        }
    }
    ctx->pc = 0x20A9ACu;
label_20a9ac:
    // 0x20a9ac: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20A9ACu;
    SET_GPR_U32(ctx, 31, 0x20A9B4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20A9ACu, 0x20A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A9B4u;
label_20a9b4:
    // 0x20a9b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x20a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20a9b8: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x20a9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x20a9bc: 0xac23f000  sw          $v1, -0x1000($at)
    ctx->pc = 0x20a9bcu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 3)); // MMIO: 0x1000f000
    // 0x20a9c0: 0xf  sync
    ctx->pc = 0x20a9c0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20a9c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20A9C4u;
    {
        const bool branch_taken_0x20a9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a9c4) {
            ctx->pc = 0x20A9D4u;
            goto label_20a9d4;
        }
    }
    ctx->pc = 0x20A9CCu;
    // 0x20a9cc: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20A9CCu;
    SET_GPR_U32(ctx, 31, 0x20A9D4u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20A9CCu, 0x20A9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A9D4u;
label_20a9d4:
    // 0x20a9d4: 0xdfa20008  ld          $v0, 0x8($sp)
    ctx->pc = 0x20a9d4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20a9d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20a9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x20A9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A9DCu;
        // 0x20a9e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A9E4u;
    // 0x20a9e4: 0x0  nop
    ctx->pc = 0x20a9e4u;
    // NOP
    ctx->pc = 0x20a9e8u;
}
