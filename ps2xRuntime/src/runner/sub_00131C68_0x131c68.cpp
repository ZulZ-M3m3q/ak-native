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

// Function: sub_00131C68
// Address: 0x131c68 - 0x131ce8
void sub_00131C68_0x131c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131C68_0x131c68");
#endif

    switch (ctx->pc) {
        case 0x131c68u: goto label_131c68;
        case 0x131c6cu: goto label_131c6c;
        case 0x131c70u: goto label_131c70;
        case 0x131c74u: goto label_131c74;
        case 0x131c78u: goto label_131c78;
        case 0x131c7cu: goto label_131c7c;
        case 0x131c80u: goto label_131c80;
        case 0x131c84u: goto label_131c84;
        case 0x131c88u: goto label_131c88;
        case 0x131c8cu: goto label_131c8c;
        case 0x131c90u: goto label_131c90;
        case 0x131c94u: goto label_131c94;
        case 0x131c98u: goto label_131c98;
        case 0x131c9cu: goto label_131c9c;
        case 0x131ca0u: goto label_131ca0;
        case 0x131ca4u: goto label_131ca4;
        case 0x131ca8u: goto label_131ca8;
        case 0x131cacu: goto label_131cac;
        case 0x131cb0u: goto label_131cb0;
        case 0x131cb4u: goto label_131cb4;
        case 0x131cb8u: goto label_131cb8;
        case 0x131cbcu: goto label_131cbc;
        case 0x131cc0u: goto label_131cc0;
        case 0x131cc4u: goto label_131cc4;
        case 0x131cc8u: goto label_131cc8;
        case 0x131cccu: goto label_131ccc;
        case 0x131cd0u: goto label_131cd0;
        case 0x131cd4u: goto label_131cd4;
        case 0x131cd8u: goto label_131cd8;
        case 0x131cdcu: goto label_131cdc;
        case 0x131ce0u: goto label_131ce0;
        case 0x131ce4u: goto label_131ce4;
        default: break;
    }

    ctx->pc = 0x131c68u;

label_131c68:
    // 0x131c68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_131c6c:
    // 0x131c6c: 0x2cae0002  sltiu       $t6, $a1, 0x2
    ctx->pc = 0x131c6cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_131c70:
    // 0x131c70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x131c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_131c74:
    // 0x131c74: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x131c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_131c78:
    // 0x131c78: 0x908f0015  lbu         $t7, 0x15($a0)
    ctx->pc = 0x131c78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
label_131c7c:
    // 0x131c7c: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
label_131c80:
    if (ctx->pc == 0x131C80u) {
        ctx->pc = 0x131C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C7Cu;
        // 0x131c80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131C84u;
        goto label_131c84;
    }
    ctx->pc = 0x131C7Cu;
    {
        const bool branch_taken_0x131c7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x131C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C7Cu;
        // 0x131c80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131c7c) {
            ctx->pc = 0x131CCCu;
            goto label_131ccc;
        }
    }
    ctx->pc = 0x131C84u;
label_131c84:
    // 0x131c84: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
label_131c88:
    if (ctx->pc == 0x131C88u) {
        ctx->pc = 0x131C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C84u;
        // 0x131c88: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131C8Cu;
        goto label_131c8c;
    }
    ctx->pc = 0x131C84u;
    {
        const bool branch_taken_0x131c84 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x131C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C84u;
        // 0x131c88: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131c84) {
            ctx->pc = 0x131C9Cu;
            goto label_131c9c;
        }
    }
    ctx->pc = 0x131C8Cu;
label_131c8c:
    // 0x131c8c: 0x908f0014  lbu         $t7, 0x14($a0)
    ctx->pc = 0x131c8cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
label_131c90:
    // 0x131c90: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x131c90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_131c94:
    // 0x131c94: 0xa08f0014  sb          $t7, 0x14($a0)
    ctx->pc = 0x131c94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 15));
label_131c98:
    // 0x131c98: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x131c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_131c9c:
    // 0x131c9c: 0x54af000c  bnel        $a1, $t7, . + 4 + (0xC << 2)
label_131ca0:
    if (ctx->pc == 0x131CA0u) {
        ctx->pc = 0x131CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131C9Cu;
        // 0x131ca0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131CA4u;
        goto label_131ca4;
    }
    ctx->pc = 0x131C9Cu;
    {
        const bool branch_taken_0x131c9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x131c9c) {
            ctx->pc = 0x131CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131C9Cu;
            // 0x131ca0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131CD0u;
            goto label_131cd0;
        }
    }
    ctx->pc = 0x131CA4u;
label_131ca4:
    // 0x131ca4: 0x920f0014  lbu         $t7, 0x14($s0)
    ctx->pc = 0x131ca4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_131ca8:
    // 0x131ca8: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
label_131cac:
    if (ctx->pc == 0x131CACu) {
        ctx->pc = 0x131CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131CA8u;
        // 0x131cac: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131CB0u;
        goto label_131cb0;
    }
    ctx->pc = 0x131CA8u;
    {
        const bool branch_taken_0x131ca8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x131ca8) {
            ctx->pc = 0x131CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131CA8u;
            // 0x131cac: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131CDCu;
            goto label_131cdc;
        }
    }
    ctx->pc = 0x131CB0u;
label_131cb0:
    // 0x131cb0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x131cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_131cb4:
    // 0x131cb4: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x131cb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
label_131cb8:
    // 0x131cb8: 0x1c0f809  jalr        $t6
label_131cbc:
    if (ctx->pc == 0x131CBCu) {
        ctx->pc = 0x131CC0u;
        goto label_131cc0;
    }
    ctx->pc = 0x131CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x131CC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131CB8u, 0x131CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131CC0u;
label_131cc0:
    // 0x131cc0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x131cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_131cc4:
    // 0x131cc4: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x131cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
label_131cc8:
    // 0x131cc8: 0xa20f0016  sb          $t7, 0x16($s0)
    ctx->pc = 0x131cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 15));
label_131ccc:
    // 0x131ccc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x131cccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_131cd0:
    // 0x131cd0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x131cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_131cd4:
    // 0x131cd4: 0x3e00008  jr          $ra
label_131cd8:
    if (ctx->pc == 0x131CD8u) {
        ctx->pc = 0x131CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131CD4u;
        // 0x131cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131CDCu;
        goto label_131cdc;
    }
    ctx->pc = 0x131CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131CD4u;
        // 0x131cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131CDCu;
label_131cdc:
    // 0x131cdc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x131cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_131ce0:
    // 0x131ce0: 0x804e370  j           func_138DC0
label_131ce4:
    if (ctx->pc == 0x131CE4u) {
        ctx->pc = 0x131CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131CE0u;
        // 0x131ce4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131CE8u;
        goto label_fallthrough_0x131ce0;
    }
    ctx->pc = 0x131CE0u;
    ctx->pc = 0x131CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131CE0u;
    // 0x131ce4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DC0u;
    sub_00138DC0_0x138dc0(rdram, ctx, runtime); return;
label_fallthrough_0x131ce0:
    ctx->pc = 0x131CE8u;
}
