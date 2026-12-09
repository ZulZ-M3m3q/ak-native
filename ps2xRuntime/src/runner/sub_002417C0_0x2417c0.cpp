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

// Function: sub_002417C0
// Address: 0x2417c0 - 0x241808
void sub_002417C0_0x2417c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002417C0_0x2417c0");
#endif

    switch (ctx->pc) {
        case 0x2417d8u: goto label_2417d8;
        default: break;
    }

    ctx->pc = 0x2417c0u;

    // 0x2417c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2417c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2417c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2417c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2417c8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2417c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2417cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2417ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2417d0: 0xc08f07c  jal         func_23C1F0
    ctx->pc = 0x2417D0u;
    SET_GPR_U32(ctx, 31, 0x2417D8u);
    ctx->pc = 0x2417D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2417D0u;
    // 0x2417d4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2417D0u, 0x2417D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2417D8u;
label_2417d8:
    // 0x2417d8: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x2417d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2417dc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2417dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2417e0: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x2417e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
    // 0x2417e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2417e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2417e8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x2417e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x2417ec: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2417ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x2417f0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2417f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2417f4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2417f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2417f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2417f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2417fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2417FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2417FCu;
        // 0x241800: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2417FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241804u;
    // 0x241804: 0x0  nop
    ctx->pc = 0x241804u;
    // NOP
    ctx->pc = 0x241808u;
}
