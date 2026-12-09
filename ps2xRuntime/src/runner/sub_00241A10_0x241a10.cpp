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

// Function: sub_00241A10
// Address: 0x241a10 - 0x241a50
void sub_00241A10_0x241a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241A10_0x241a10");
#endif

    switch (ctx->pc) {
        case 0x241a10u: goto label_241a10;
        case 0x241a14u: goto label_241a14;
        case 0x241a18u: goto label_241a18;
        case 0x241a1cu: goto label_241a1c;
        case 0x241a20u: goto label_241a20;
        case 0x241a24u: goto label_241a24;
        case 0x241a28u: goto label_241a28;
        case 0x241a2cu: goto label_241a2c;
        case 0x241a30u: goto label_241a30;
        case 0x241a34u: goto label_241a34;
        case 0x241a38u: goto label_241a38;
        case 0x241a3cu: goto label_241a3c;
        case 0x241a40u: goto label_241a40;
        case 0x241a44u: goto label_241a44;
        case 0x241a48u: goto label_241a48;
        case 0x241a4cu: goto label_241a4c;
        default: break;
    }

    ctx->pc = 0x241a10u;

label_241a10:
    // 0x241a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241a14:
    // 0x241a14: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x241a14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241a18:
    // 0x241a18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241a1c:
    // 0x241a1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241a20:
    // 0x241a20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241a24:
    // 0x241a24: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x241a24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_241a28:
    // 0x241a28: 0x1e0f809  jalr        $t7
label_241a2c:
    if (ctx->pc == 0x241A2Cu) {
        ctx->pc = 0x241A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A28u;
        // 0x241a2c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241A30u;
        goto label_241a30;
    }
    ctx->pc = 0x241A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x241A30u);
        ctx->pc = 0x241A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A28u;
        // 0x241a2c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241A28u, 0x241A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241A30u;
label_241a30:
    // 0x241a30: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x241a30u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
label_241a34:
    // 0x241a34: 0xc07cc56  jal         func_1F3158
label_241a38:
    if (ctx->pc == 0x241A38u) {
        ctx->pc = 0x241A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A34u;
        // 0x241a38: 0xc60c000c  lwc1        $f12, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x241A3Cu;
        goto label_241a3c;
    }
    ctx->pc = 0x241A34u;
    SET_GPR_U32(ctx, 31, 0x241A3Cu);
    ctx->pc = 0x241A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241A34u;
    // 0x241a38: 0xc60c000c  lwc1        $f12, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3158u, 0x241A34u, 0x241A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241A3Cu;
label_241a3c:
    // 0x241a3c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x241a3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_241a40:
    // 0x241a40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x241a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241a44:
    // 0x241a44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241a44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241a48:
    // 0x241a48: 0x3e00008  jr          $ra
label_241a4c:
    if (ctx->pc == 0x241A4Cu) {
        ctx->pc = 0x241A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A48u;
        // 0x241a4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241A50u;
        goto label_fallthrough_0x241a48;
    }
    ctx->pc = 0x241A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A48u;
        // 0x241a4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241a48:
    ctx->pc = 0x241A50u;
}
