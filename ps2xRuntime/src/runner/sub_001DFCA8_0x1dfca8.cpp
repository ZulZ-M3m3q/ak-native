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

// Function: sub_001DFCA8
// Address: 0x1dfca8 - 0x1dfd48
void sub_001DFCA8_0x1dfca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFCA8_0x1dfca8");
#endif

    switch (ctx->pc) {
        case 0x1dfcb8u: goto label_1dfcb8;
        case 0x1dfd14u: goto label_1dfd14;
        default: break;
    }

    ctx->pc = 0x1dfca8u;

    // 0x1dfca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dfca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dfcac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dfcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dfcb0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DFCB0u;
    SET_GPR_U32(ctx, 31, 0x1DFCB8u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DFCB0u, 0x1DFCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFCB8u;
label_1dfcb8:
    // 0x1dfcb8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x1dfcb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfcbc: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1dfcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1dfcc0: 0x34e7f520  ori         $a3, $a3, 0xF520
    ctx->pc = 0x1dfcc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62752);
    // 0x1dfcc4: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x1dfcc4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfcc8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1dfcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1dfccc: 0x3508f590  ori         $t0, $t0, 0xF590
    ctx->pc = 0x1dfcccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)62864);
    // 0x1dfcd0: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1dfcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfcd4: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1dfcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfcd8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1dfcd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1dfcdc: 0x34a5b000  ori         $a1, $a1, 0xB000
    ctx->pc = 0x1dfcdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45056);
    // 0x1dfce0: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x1dfce0u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3)); // MMIO: 0x1000f590
    // 0x1dfce4: 0x34c6b400  ori         $a2, $a2, 0xB400
    ctx->pc = 0x1dfce4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46080);
    // 0x1dfce8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1dfce8u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0)); // MMIO: 0x1000b000
    // 0x1dfcec: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x1dfcecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x1dfcf0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1dfcf0u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 0)); // MMIO: 0x1000b400
    // 0x1dfcf4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1dfcf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1dfcf8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1dfcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1dfcfc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1dfcfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1dfd00: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x1dfd00u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x1dfd04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFD04u;
    {
        const bool branch_taken_0x1dfd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD04u;
        // 0x1dfd08: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd04) {
            ctx->pc = 0x1DFD18u;
            goto label_1dfd18;
        }
    }
    ctx->pc = 0x1DFD0Cu;
    // 0x1dfd0c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1DFD0Cu;
    SET_GPR_U32(ctx, 31, 0x1DFD14u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1DFD0Cu, 0x1DFD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD14u;
label_1dfd14:
    // 0x1dfd14: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dfd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_1dfd18:
    // 0x1dfd18: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1dfd18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfd1c: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x1dfd1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x1dfd20: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x1dfd20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x1dfd24: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1dfd24u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0)); // MMIO: 0x1000b020
    // 0x1dfd28: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1dfd28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfd2c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1dfd2cu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 0)); // MMIO: 0x1000b420
    // 0x1dfd30: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x1dfd30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x1dfd34: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1dfd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1dfd38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dfd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfd3c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1dfd3cu;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 2)); // MMIO: 0x10002010
    // 0x1dfd40: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD40u;
        // 0x1dfd44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFD48u;
}
