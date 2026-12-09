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

// Function: sub_00242BE0
// Address: 0x242be0 - 0x242d38
void sub_00242BE0_0x242be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242BE0_0x242be0");
#endif

    switch (ctx->pc) {
        case 0x242be0u: goto label_242be0;
        case 0x242be4u: goto label_242be4;
        case 0x242be8u: goto label_242be8;
        case 0x242becu: goto label_242bec;
        case 0x242bf0u: goto label_242bf0;
        case 0x242bf4u: goto label_242bf4;
        case 0x242bf8u: goto label_242bf8;
        case 0x242bfcu: goto label_242bfc;
        case 0x242c00u: goto label_242c00;
        case 0x242c04u: goto label_242c04;
        case 0x242c08u: goto label_242c08;
        case 0x242c0cu: goto label_242c0c;
        case 0x242c10u: goto label_242c10;
        case 0x242c14u: goto label_242c14;
        case 0x242c18u: goto label_242c18;
        case 0x242c1cu: goto label_242c1c;
        case 0x242c20u: goto label_242c20;
        case 0x242c24u: goto label_242c24;
        case 0x242c28u: goto label_242c28;
        case 0x242c2cu: goto label_242c2c;
        case 0x242c30u: goto label_242c30;
        case 0x242c34u: goto label_242c34;
        case 0x242c38u: goto label_242c38;
        case 0x242c3cu: goto label_242c3c;
        case 0x242c40u: goto label_242c40;
        case 0x242c44u: goto label_242c44;
        case 0x242c48u: goto label_242c48;
        case 0x242c4cu: goto label_242c4c;
        case 0x242c50u: goto label_242c50;
        case 0x242c54u: goto label_242c54;
        case 0x242c58u: goto label_242c58;
        case 0x242c5cu: goto label_242c5c;
        case 0x242c60u: goto label_242c60;
        case 0x242c64u: goto label_242c64;
        case 0x242c68u: goto label_242c68;
        case 0x242c6cu: goto label_242c6c;
        case 0x242c70u: goto label_242c70;
        case 0x242c74u: goto label_242c74;
        case 0x242c78u: goto label_242c78;
        case 0x242c7cu: goto label_242c7c;
        case 0x242c80u: goto label_242c80;
        case 0x242c84u: goto label_242c84;
        case 0x242c88u: goto label_242c88;
        case 0x242c8cu: goto label_242c8c;
        case 0x242c90u: goto label_242c90;
        case 0x242c94u: goto label_242c94;
        case 0x242c98u: goto label_242c98;
        case 0x242c9cu: goto label_242c9c;
        case 0x242ca0u: goto label_242ca0;
        case 0x242ca4u: goto label_242ca4;
        case 0x242ca8u: goto label_242ca8;
        case 0x242cacu: goto label_242cac;
        case 0x242cb0u: goto label_242cb0;
        case 0x242cb4u: goto label_242cb4;
        case 0x242cb8u: goto label_242cb8;
        case 0x242cbcu: goto label_242cbc;
        case 0x242cc0u: goto label_242cc0;
        case 0x242cc4u: goto label_242cc4;
        case 0x242cc8u: goto label_242cc8;
        case 0x242cccu: goto label_242ccc;
        case 0x242cd0u: goto label_242cd0;
        case 0x242cd4u: goto label_242cd4;
        case 0x242cd8u: goto label_242cd8;
        case 0x242cdcu: goto label_242cdc;
        case 0x242ce0u: goto label_242ce0;
        case 0x242ce4u: goto label_242ce4;
        case 0x242ce8u: goto label_242ce8;
        case 0x242cecu: goto label_242cec;
        case 0x242cf0u: goto label_242cf0;
        case 0x242cf4u: goto label_242cf4;
        case 0x242cf8u: goto label_242cf8;
        case 0x242cfcu: goto label_242cfc;
        case 0x242d00u: goto label_242d00;
        case 0x242d04u: goto label_242d04;
        case 0x242d08u: goto label_242d08;
        case 0x242d0cu: goto label_242d0c;
        case 0x242d10u: goto label_242d10;
        case 0x242d14u: goto label_242d14;
        case 0x242d18u: goto label_242d18;
        case 0x242d1cu: goto label_242d1c;
        case 0x242d20u: goto label_242d20;
        case 0x242d24u: goto label_242d24;
        case 0x242d28u: goto label_242d28;
        case 0x242d2cu: goto label_242d2c;
        case 0x242d30u: goto label_242d30;
        case 0x242d34u: goto label_242d34;
        default: break;
    }

    ctx->pc = 0x242be0u;

label_242be0:
    // 0x242be0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x242be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_242be4:
    // 0x242be4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x242be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_242be8:
    // 0x242be8: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x242be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_242bec:
    // 0x242bec: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x242becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_242bf0:
    // 0x242bf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x242bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_242bf4:
    // 0x242bf4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x242bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_242bf8:
    // 0x242bf8: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x242bf8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_242bfc:
    // 0x242bfc: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
label_242c00:
    if (ctx->pc == 0x242C00u) {
        ctx->pc = 0x242C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242BFCu;
        // 0x242c00: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242C04u;
        goto label_242c04;
    }
    ctx->pc = 0x242BFCu;
    {
        const bool branch_taken_0x242bfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x242C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242BFCu;
        // 0x242c00: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242bfc) {
            ctx->pc = 0x242C84u;
            goto label_242c84;
        }
    }
    ctx->pc = 0x242C04u;
label_242c04:
    // 0x242c04: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x242c04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_242c08:
    // 0x242c08: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x242c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_242c0c:
    // 0x242c0c: 0x1e0f809  jalr        $t7
label_242c10:
    if (ctx->pc == 0x242C10u) {
        ctx->pc = 0x242C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C0Cu;
        // 0x242c10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242C14u;
        goto label_242c14;
    }
    ctx->pc = 0x242C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242C14u);
        ctx->pc = 0x242C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C0Cu;
        // 0x242c10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242C0Cu, 0x242C14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242C14u;
label_242c14:
    // 0x242c14: 0x8e0e0020  lw          $t6, 0x20($s0)
    ctx->pc = 0x242c14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_242c18:
    // 0x242c18: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x242c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_242c1c:
    // 0x242c1c: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x242c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_242c20:
    // 0x242c20: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x242c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_242c24:
    // 0x242c24: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x242c24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242c28:
    // 0x242c28: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x242c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_242c2c:
    // 0x242c2c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x242c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_242c30:
    // 0x242c30: 0xc085cbc  jal         func_2172F0
label_242c34:
    if (ctx->pc == 0x242C34u) {
        ctx->pc = 0x242C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C30u;
        // 0x242c34: 0xafaf0034  sw          $t7, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242C38u;
        goto label_242c38;
    }
    ctx->pc = 0x242C30u;
    SET_GPR_U32(ctx, 31, 0x242C38u);
    ctx->pc = 0x242C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242C30u;
    // 0x242c34: 0xafaf0034  sw          $t7, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x242C30u, 0x242C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C38u;
label_242c38:
    // 0x242c38: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x242c38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_242c3c:
    // 0x242c3c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x242c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_242c40:
    // 0x242c40: 0xc07ff1e  jal         func_1FFC78
label_242c44:
    if (ctx->pc == 0x242C44u) {
        ctx->pc = 0x242C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C40u;
        // 0x242c44: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242C48u;
        goto label_242c48;
    }
    ctx->pc = 0x242C40u;
    SET_GPR_U32(ctx, 31, 0x242C48u);
    ctx->pc = 0x242C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242C40u;
    // 0x242c44: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x242C40u, 0x242C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C48u;
label_242c48:
    // 0x242c48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_242c4c:
    if (ctx->pc == 0x242C4Cu) {
        ctx->pc = 0x242C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C48u;
        // 0x242c4c: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x242C50u;
        goto label_242c50;
    }
    ctx->pc = 0x242C48u;
    {
        const bool branch_taken_0x242c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C48u;
        // 0x242c4c: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x242c48) {
            ctx->pc = 0x242C60u;
            goto label_242c60;
        }
    }
    ctx->pc = 0x242C50u;
label_242c50:
    // 0x242c50: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x242c50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_242c54:
    // 0x242c54: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x242c54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_242c58:
    // 0x242c58: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x242c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_242c5c:
    // 0x242c5c: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x242c5cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_242c60:
    // 0x242c60: 0xc08f056  jal         func_23C158
label_242c64:
    if (ctx->pc == 0x242C64u) {
        ctx->pc = 0x242C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C60u;
        // 0x242c64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242C68u;
        goto label_242c68;
    }
    ctx->pc = 0x242C60u;
    SET_GPR_U32(ctx, 31, 0x242C68u);
    ctx->pc = 0x242C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242C60u;
    // 0x242c64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x242C60u, 0x242C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242C68u;
label_242c68:
    // 0x242c68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x242c68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_242c6c:
    // 0x242c6c: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x242c6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_242c70:
    // 0x242c70: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x242c70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_242c74:
    // 0x242c74: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x242c74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_242c78:
    // 0x242c78: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x242c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_242c7c:
    // 0x242c7c: 0x3e00008  jr          $ra
label_242c80:
    if (ctx->pc == 0x242C80u) {
        ctx->pc = 0x242C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C7Cu;
        // 0x242c80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242C84u;
        goto label_242c84;
    }
    ctx->pc = 0x242C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C7Cu;
        // 0x242c80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242C84u;
label_242c84:
    // 0x242c84: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x242c84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_242c88:
    // 0x242c88: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x242c88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_242c8c:
    // 0x242c8c: 0x54cf0021  bnel        $a2, $t7, . + 4 + (0x21 << 2)
label_242c90:
    if (ctx->pc == 0x242C90u) {
        ctx->pc = 0x242C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C8Cu;
        // 0x242c90: 0x8c8f0010  lw          $t7, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242C94u;
        goto label_242c94;
    }
    ctx->pc = 0x242C8Cu;
    {
        const bool branch_taken_0x242c8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x242c8c) {
            ctx->pc = 0x242C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242C8Cu;
            // 0x242c90: 0x8c8f0010  lw          $t7, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242D14u;
            goto label_242d14;
        }
    }
    ctx->pc = 0x242C94u;
label_242c94:
    // 0x242c94: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x242c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_242c98:
    // 0x242c98: 0xc08d516  jal         func_235458
label_242c9c:
    if (ctx->pc == 0x242C9Cu) {
        ctx->pc = 0x242C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242C98u;
        // 0x242c9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242CA0u;
        goto label_242ca0;
    }
    ctx->pc = 0x242C98u;
    SET_GPR_U32(ctx, 31, 0x242CA0u);
    ctx->pc = 0x242C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242C98u;
    // 0x242c9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x242C98u, 0x242CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242CA0u;
label_242ca0:
    // 0x242ca0: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x242ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_242ca4:
    // 0x242ca4: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x242ca4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_242ca8:
    // 0x242ca8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x242ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_242cac:
    // 0x242cac: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x242cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_242cb0:
    // 0x242cb0: 0x1e0f809  jalr        $t7
label_242cb4:
    if (ctx->pc == 0x242CB4u) {
        ctx->pc = 0x242CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242CB0u;
        // 0x242cb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242CB8u;
        goto label_242cb8;
    }
    ctx->pc = 0x242CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242CB8u);
        ctx->pc = 0x242CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242CB0u;
        // 0x242cb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242CB0u, 0x242CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242CB8u;
label_242cb8:
    // 0x242cb8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x242cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242cbc:
    // 0x242cbc: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x242cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_242cc0:
    // 0x242cc0: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x242cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_242cc4:
    // 0x242cc4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x242cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_242cc8:
    // 0x242cc8: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x242cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_242ccc:
    // 0x242ccc: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x242cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_242cd0:
    // 0x242cd0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x242cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_242cd4:
    // 0x242cd4: 0xc085cbc  jal         func_2172F0
label_242cd8:
    if (ctx->pc == 0x242CD8u) {
        ctx->pc = 0x242CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242CD4u;
        // 0x242cd8: 0xafae003c  sw          $t6, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242CDCu;
        goto label_242cdc;
    }
    ctx->pc = 0x242CD4u;
    SET_GPR_U32(ctx, 31, 0x242CDCu);
    ctx->pc = 0x242CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242CD4u;
    // 0x242cd8: 0xafae003c  sw          $t6, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x242CD4u, 0x242CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242CDCu;
label_242cdc:
    // 0x242cdc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x242cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_242ce0:
    // 0x242ce0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242ce4:
    // 0x242ce4: 0xc07ff1e  jal         func_1FFC78
label_242ce8:
    if (ctx->pc == 0x242CE8u) {
        ctx->pc = 0x242CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242CE4u;
        // 0x242ce8: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242CECu;
        goto label_242cec;
    }
    ctx->pc = 0x242CE4u;
    SET_GPR_U32(ctx, 31, 0x242CECu);
    ctx->pc = 0x242CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242CE4u;
    // 0x242ce8: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x242CE4u, 0x242CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242CECu;
label_242cec:
    // 0x242cec: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_242cf0:
    if (ctx->pc == 0x242CF0u) {
        ctx->pc = 0x242CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242CECu;
        // 0x242cf0: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x242CF4u;
        goto label_242cf4;
    }
    ctx->pc = 0x242CECu;
    {
        const bool branch_taken_0x242cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242cec) {
            ctx->pc = 0x242CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242CECu;
            // 0x242cf0: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x242D04u;
            goto label_242d04;
        }
    }
    ctx->pc = 0x242CF4u;
label_242cf4:
    // 0x242cf4: 0x8fae0038  lw          $t6, 0x38($sp)
    ctx->pc = 0x242cf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_242cf8:
    // 0x242cf8: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x242cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_242cfc:
    // 0x242cfc: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x242cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_242d00:
    // 0x242d00: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x242d00u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_242d04:
    // 0x242d04: 0xc08f056  jal         func_23C158
label_242d08:
    if (ctx->pc == 0x242D08u) {
        ctx->pc = 0x242D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D04u;
        // 0x242d08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242D0Cu;
        goto label_242d0c;
    }
    ctx->pc = 0x242D04u;
    SET_GPR_U32(ctx, 31, 0x242D0Cu);
    ctx->pc = 0x242D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242D04u;
    // 0x242d08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x242D04u, 0x242D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242D0Cu;
label_242d0c:
    // 0x242d0c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_242d10:
    if (ctx->pc == 0x242D10u) {
        ctx->pc = 0x242D14u;
        goto label_242d14;
    }
    ctx->pc = 0x242D0Cu;
    {
        const bool branch_taken_0x242d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242d0c) {
            ctx->pc = 0x242C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242c60;
        }
    }
    ctx->pc = 0x242D14u;
label_242d14:
    // 0x242d14: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x242d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_242d18:
    // 0x242d18: 0xc05af28  jal         func_16BCA0
label_242d1c:
    if (ctx->pc == 0x242D1Cu) {
        ctx->pc = 0x242D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D18u;
        // 0x242d1c: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242D20u;
        goto label_242d20;
    }
    ctx->pc = 0x242D18u;
    SET_GPR_U32(ctx, 31, 0x242D20u);
    ctx->pc = 0x242D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242D18u;
    // 0x242d1c: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x242D18u, 0x242D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242D20u;
label_242d20:
    // 0x242d20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x242d20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_242d24:
    // 0x242d24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x242d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_242d28:
    // 0x242d28: 0xc08d2a2  jal         func_234A88
label_242d2c:
    if (ctx->pc == 0x242D2Cu) {
        ctx->pc = 0x242D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D28u;
        // 0x242d2c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242D30u;
        goto label_242d30;
    }
    ctx->pc = 0x242D28u;
    SET_GPR_U32(ctx, 31, 0x242D30u);
    ctx->pc = 0x242D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242D28u;
    // 0x242d2c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x242D28u, 0x242D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242D30u;
label_242d30:
    // 0x242d30: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_242d34:
    if (ctx->pc == 0x242D34u) {
        ctx->pc = 0x242D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D30u;
        // 0x242d34: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242D38u;
        goto label_fallthrough_0x242d30;
    }
    ctx->pc = 0x242D30u;
    {
        const bool branch_taken_0x242d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D30u;
        // 0x242d34: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242d30) {
            ctx->pc = 0x242CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242ca4;
        }
    }
label_fallthrough_0x242d30:
    ctx->pc = 0x242D38u;
}
