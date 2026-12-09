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

// Function: sub_00226C20
// Address: 0x226c20 - 0x226cd0
void sub_00226C20_0x226c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226C20_0x226c20");
#endif

    switch (ctx->pc) {
        case 0x226c20u: goto label_226c20;
        case 0x226c24u: goto label_226c24;
        case 0x226c28u: goto label_226c28;
        case 0x226c2cu: goto label_226c2c;
        case 0x226c30u: goto label_226c30;
        case 0x226c34u: goto label_226c34;
        case 0x226c38u: goto label_226c38;
        case 0x226c3cu: goto label_226c3c;
        case 0x226c40u: goto label_226c40;
        case 0x226c44u: goto label_226c44;
        case 0x226c48u: goto label_226c48;
        case 0x226c4cu: goto label_226c4c;
        case 0x226c50u: goto label_226c50;
        case 0x226c54u: goto label_226c54;
        case 0x226c58u: goto label_226c58;
        case 0x226c5cu: goto label_226c5c;
        case 0x226c60u: goto label_226c60;
        case 0x226c64u: goto label_226c64;
        case 0x226c68u: goto label_226c68;
        case 0x226c6cu: goto label_226c6c;
        case 0x226c70u: goto label_226c70;
        case 0x226c74u: goto label_226c74;
        case 0x226c78u: goto label_226c78;
        case 0x226c7cu: goto label_226c7c;
        case 0x226c80u: goto label_226c80;
        case 0x226c84u: goto label_226c84;
        case 0x226c88u: goto label_226c88;
        case 0x226c8cu: goto label_226c8c;
        case 0x226c90u: goto label_226c90;
        case 0x226c94u: goto label_226c94;
        case 0x226c98u: goto label_226c98;
        case 0x226c9cu: goto label_226c9c;
        case 0x226ca0u: goto label_226ca0;
        case 0x226ca4u: goto label_226ca4;
        case 0x226ca8u: goto label_226ca8;
        case 0x226cacu: goto label_226cac;
        case 0x226cb0u: goto label_226cb0;
        case 0x226cb4u: goto label_226cb4;
        case 0x226cb8u: goto label_226cb8;
        case 0x226cbcu: goto label_226cbc;
        case 0x226cc0u: goto label_226cc0;
        case 0x226cc4u: goto label_226cc4;
        case 0x226cc8u: goto label_226cc8;
        case 0x226cccu: goto label_226ccc;
        default: break;
    }

    ctx->pc = 0x226c20u;

label_226c20:
    // 0x226c20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x226c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_226c24:
    // 0x226c24: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x226c24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_226c28:
    // 0x226c28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x226c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_226c2c:
    // 0x226c2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x226c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_226c30:
    // 0x226c30: 0x24c80040  addiu       $t0, $a2, 0x40
    ctx->pc = 0x226c30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
label_226c34:
    // 0x226c34: 0x8c89001c  lw          $t1, 0x1C($a0)
    ctx->pc = 0x226c34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_226c38:
    // 0x226c38: 0x11200021  beqz        $t1, . + 4 + (0x21 << 2)
label_226c3c:
    if (ctx->pc == 0x226C3Cu) {
        ctx->pc = 0x226C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C38u;
        // 0x226c3c: 0x24c70050  addiu       $a3, $a2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226C40u;
        goto label_226c40;
    }
    ctx->pc = 0x226C38u;
    {
        const bool branch_taken_0x226c38 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x226C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C38u;
        // 0x226c3c: 0x24c70050  addiu       $a3, $a2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c38) {
            ctx->pc = 0x226CC0u;
            goto label_226cc0;
        }
    }
    ctx->pc = 0x226C40u;
label_226c40:
    // 0x226c40: 0x8d4c000c  lw          $t4, 0xC($t2)
    ctx->pc = 0x226c40u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
label_226c44:
    // 0x226c44: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x226c44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_226c48:
    // 0x226c48: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x226c48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_226c4c:
    // 0x226c4c: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x226c4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_226c50:
    // 0x226c50: 0x8d4b0010  lw          $t3, 0x10($t2)
    ctx->pc = 0x226c50u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
label_226c54:
    // 0x226c54: 0x8dae0028  lw          $t6, 0x28($t5)
    ctx->pc = 0x226c54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
label_226c58:
    // 0x226c58: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x226c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_226c5c:
    // 0x226c5c: 0xc5420014  lwc1        $f2, 0x14($t2)
    ctx->pc = 0x226c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_226c60:
    // 0x226c60: 0xc5430018  lwc1        $f3, 0x18($t2)
    ctx->pc = 0x226c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_226c64:
    // 0x226c64: 0xc541001c  lwc1        $f1, 0x1C($t2)
    ctx->pc = 0x226c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_226c68:
    // 0x226c68: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x226c68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_226c6c:
    // 0x226c6c: 0x8ccd0060  lw          $t5, 0x60($a2)
    ctx->pc = 0x226c6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_226c70:
    // 0x226c70: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x226c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
label_226c74:
    // 0x226c74: 0x85cf0004  lh          $t7, 0x4($t6)
    ctx->pc = 0x226c74u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 4)));
label_226c78:
    // 0x226c78: 0xc5400020  lwc1        $f0, 0x20($t2)
    ctx->pc = 0x226c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_226c7c:
    // 0x226c7c: 0x8ccc0064  lw          $t4, 0x64($a2)
    ctx->pc = 0x226c7cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
label_226c80:
    // 0x226c80: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x226c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
label_226c84:
    // 0x226c84: 0x85cf0006  lh          $t7, 0x6($t6)
    ctx->pc = 0x226c84u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 6)));
label_226c88:
    // 0x226c88: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x226c88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_226c8c:
    // 0x226c8c: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x226c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
label_226c90:
    // 0x226c90: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x226c90u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_226c94:
    // 0x226c94: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x226c94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_226c98:
    // 0x226c98: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x226c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_226c9c:
    // 0x226c9c: 0xafab001c  sw          $t3, 0x1C($sp)
    ctx->pc = 0x226c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 11));
label_226ca0:
    // 0x226ca0: 0x81cf0008  lb          $t7, 0x8($t6)
    ctx->pc = 0x226ca0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 8)));
label_226ca4:
    // 0x226ca4: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x226ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
label_226ca8:
    // 0x226ca8: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x226ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_226cac:
    // 0x226cac: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x226cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
label_226cb0:
    // 0x226cb0: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x226cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
label_226cb4:
    // 0x226cb4: 0xafac0034  sw          $t4, 0x34($sp)
    ctx->pc = 0x226cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 12));
label_226cb8:
    // 0x226cb8: 0x120f809  jalr        $t1
label_226cbc:
    if (ctx->pc == 0x226CBCu) {
        ctx->pc = 0x226CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CB8u;
        // 0x226cbc: 0xafa6002c  sw          $a2, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226CC0u;
        goto label_226cc0;
    }
    ctx->pc = 0x226CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x226CC0u);
        ctx->pc = 0x226CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CB8u;
        // 0x226cbc: 0xafa6002c  sw          $a2, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226CB8u, 0x226CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226CC0u;
label_226cc0:
    // 0x226cc0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x226cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_226cc4:
    // 0x226cc4: 0x3e00008  jr          $ra
label_226cc8:
    if (ctx->pc == 0x226CC8u) {
        ctx->pc = 0x226CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CC4u;
        // 0x226cc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226CCCu;
        goto label_226ccc;
    }
    ctx->pc = 0x226CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CC4u;
        // 0x226cc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226CCCu;
label_226ccc:
    // 0x226ccc: 0x0  nop
    ctx->pc = 0x226cccu;
    // NOP
    ctx->pc = 0x226cd0u;
}
