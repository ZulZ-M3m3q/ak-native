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

// Function: sub_00241A50
// Address: 0x241a50 - 0x241a98
void sub_00241A50_0x241a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241A50_0x241a50");
#endif

    switch (ctx->pc) {
        case 0x241a50u: goto label_241a50;
        case 0x241a54u: goto label_241a54;
        case 0x241a58u: goto label_241a58;
        case 0x241a5cu: goto label_241a5c;
        case 0x241a60u: goto label_241a60;
        case 0x241a64u: goto label_241a64;
        case 0x241a68u: goto label_241a68;
        case 0x241a6cu: goto label_241a6c;
        case 0x241a70u: goto label_241a70;
        case 0x241a74u: goto label_241a74;
        case 0x241a78u: goto label_241a78;
        case 0x241a7cu: goto label_241a7c;
        case 0x241a80u: goto label_241a80;
        case 0x241a84u: goto label_241a84;
        case 0x241a88u: goto label_241a88;
        case 0x241a8cu: goto label_241a8c;
        case 0x241a90u: goto label_241a90;
        case 0x241a94u: goto label_241a94;
        default: break;
    }

    ctx->pc = 0x241a50u;

label_241a50:
    // 0x241a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241a54:
    // 0x241a54: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x241a54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241a58:
    // 0x241a58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241a5c:
    // 0x241a5c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241a60:
    // 0x241a60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241a60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241a64:
    // 0x241a64: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x241a64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_241a68:
    // 0x241a68: 0x1e0f809  jalr        $t7
label_241a6c:
    if (ctx->pc == 0x241A6Cu) {
        ctx->pc = 0x241A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A68u;
        // 0x241a6c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241A70u;
        goto label_241a70;
    }
    ctx->pc = 0x241A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x241A70u);
        ctx->pc = 0x241A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A68u;
        // 0x241a6c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241A68u, 0x241A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241A70u;
label_241a70:
    // 0x241a70: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x241a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_241a74:
    // 0x241a74: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x241a74u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_241a78:
    // 0x241a78: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_241a7c:
    if (ctx->pc == 0x241A7Cu) {
        ctx->pc = 0x241A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A78u;
        // 0x241a7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241A80u;
        goto label_241a80;
    }
    ctx->pc = 0x241A78u;
    {
        const bool branch_taken_0x241a78 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x241A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A78u;
        // 0x241a7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241a78) {
            ctx->pc = 0x241A84u;
            goto label_241a84;
        }
    }
    ctx->pc = 0x241A80u;
label_241a80:
    // 0x241a80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x241a80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241a84:
    // 0x241a84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241a84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241a88:
    // 0x241a88: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x241a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241a8c:
    // 0x241a8c: 0x3e00008  jr          $ra
label_241a90:
    if (ctx->pc == 0x241A90u) {
        ctx->pc = 0x241A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A8Cu;
        // 0x241a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241A94u;
        goto label_241a94;
    }
    ctx->pc = 0x241A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A8Cu;
        // 0x241a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241A94u;
label_241a94:
    // 0x241a94: 0x0  nop
    ctx->pc = 0x241a94u;
    // NOP
    ctx->pc = 0x241a98u;
}
