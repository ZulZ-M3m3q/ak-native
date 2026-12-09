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

// Function: sub_0019CC48
// Address: 0x19cc48 - 0x19cca0
void sub_0019CC48_0x19cc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CC48_0x19cc48");
#endif

    switch (ctx->pc) {
        case 0x19cc48u: goto label_19cc48;
        case 0x19cc4cu: goto label_19cc4c;
        case 0x19cc50u: goto label_19cc50;
        case 0x19cc54u: goto label_19cc54;
        case 0x19cc58u: goto label_19cc58;
        case 0x19cc5cu: goto label_19cc5c;
        case 0x19cc60u: goto label_19cc60;
        case 0x19cc64u: goto label_19cc64;
        case 0x19cc68u: goto label_19cc68;
        case 0x19cc6cu: goto label_19cc6c;
        case 0x19cc70u: goto label_19cc70;
        case 0x19cc74u: goto label_19cc74;
        case 0x19cc78u: goto label_19cc78;
        case 0x19cc7cu: goto label_19cc7c;
        case 0x19cc80u: goto label_19cc80;
        case 0x19cc84u: goto label_19cc84;
        case 0x19cc88u: goto label_19cc88;
        case 0x19cc8cu: goto label_19cc8c;
        case 0x19cc90u: goto label_19cc90;
        case 0x19cc94u: goto label_19cc94;
        case 0x19cc98u: goto label_19cc98;
        case 0x19cc9cu: goto label_19cc9c;
        default: break;
    }

    ctx->pc = 0x19cc48u;

label_19cc48:
    // 0x19cc48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19cc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19cc4c:
    // 0x19cc4c: 0xe48c0014  swc1        $f12, 0x14($a0)
    ctx->pc = 0x19cc4cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
label_19cc50:
    // 0x19cc50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19cc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19cc54:
    // 0x19cc54: 0xe48d0018  swc1        $f13, 0x18($a0)
    ctx->pc = 0x19cc54u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
label_19cc58:
    // 0x19cc58: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19cc58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19cc5c:
    // 0x19cc5c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_19cc60:
    if (ctx->pc == 0x19CC60u) {
        ctx->pc = 0x19CC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC5Cu;
        // 0x19cc60: 0xe48e001c  swc1        $f14, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CC64u;
        goto label_19cc64;
    }
    ctx->pc = 0x19CC5Cu;
    {
        const bool branch_taken_0x19cc5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC5Cu;
        // 0x19cc60: 0xe48e001c  swc1        $f14, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cc5c) {
            ctx->pc = 0x19CC94u;
            goto label_19cc94;
        }
    }
    ctx->pc = 0x19CC64u;
label_19cc64:
    // 0x19cc64: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x19cc64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_19cc68:
    // 0x19cc68: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x19cc68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_19cc6c:
    // 0x19cc6c: 0x25ef31a0  addiu       $t7, $t7, 0x31A0
    ctx->pc = 0x19cc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12704));
label_19cc70:
    // 0x19cc70: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x19cc70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_19cc74:
    // 0x19cc74: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19cc74u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_19cc78:
    // 0x19cc78: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x19cc78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_19cc7c:
    // 0x19cc7c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x19cc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_19cc80:
    // 0x19cc80: 0x8de40024  lw          $a0, 0x24($t7)
    ctx->pc = 0x19cc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_19cc84:
    // 0x19cc84: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19cc84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19cc88:
    // 0x19cc88: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x19cc88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_19cc8c:
    // 0x19cc8c: 0x1e0f809  jalr        $t7
label_19cc90:
    if (ctx->pc == 0x19CC90u) {
        ctx->pc = 0x19CC94u;
        goto label_19cc94;
    }
    ctx->pc = 0x19CC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19CC94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CC8Cu, 0x19CC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19CC94u;
label_19cc94:
    // 0x19cc94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19cc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19cc98:
    // 0x19cc98: 0x3e00008  jr          $ra
label_19cc9c:
    if (ctx->pc == 0x19CC9Cu) {
        ctx->pc = 0x19CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC98u;
        // 0x19cc9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CCA0u;
        goto label_fallthrough_0x19cc98;
    }
    ctx->pc = 0x19CC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC98u;
        // 0x19cc9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19cc98:
    ctx->pc = 0x19CCA0u;
}
