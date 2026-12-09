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

// Function: sub_00242E90
// Address: 0x242e90 - 0x242ff8
void sub_00242E90_0x242e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242E90_0x242e90");
#endif

    switch (ctx->pc) {
        case 0x242e90u: goto label_242e90;
        case 0x242e94u: goto label_242e94;
        case 0x242e98u: goto label_242e98;
        case 0x242e9cu: goto label_242e9c;
        case 0x242ea0u: goto label_242ea0;
        case 0x242ea4u: goto label_242ea4;
        case 0x242ea8u: goto label_242ea8;
        case 0x242eacu: goto label_242eac;
        case 0x242eb0u: goto label_242eb0;
        case 0x242eb4u: goto label_242eb4;
        case 0x242eb8u: goto label_242eb8;
        case 0x242ebcu: goto label_242ebc;
        case 0x242ec0u: goto label_242ec0;
        case 0x242ec4u: goto label_242ec4;
        case 0x242ec8u: goto label_242ec8;
        case 0x242eccu: goto label_242ecc;
        case 0x242ed0u: goto label_242ed0;
        case 0x242ed4u: goto label_242ed4;
        case 0x242ed8u: goto label_242ed8;
        case 0x242edcu: goto label_242edc;
        case 0x242ee0u: goto label_242ee0;
        case 0x242ee4u: goto label_242ee4;
        case 0x242ee8u: goto label_242ee8;
        case 0x242eecu: goto label_242eec;
        case 0x242ef0u: goto label_242ef0;
        case 0x242ef4u: goto label_242ef4;
        case 0x242ef8u: goto label_242ef8;
        case 0x242efcu: goto label_242efc;
        case 0x242f00u: goto label_242f00;
        case 0x242f04u: goto label_242f04;
        case 0x242f08u: goto label_242f08;
        case 0x242f0cu: goto label_242f0c;
        case 0x242f10u: goto label_242f10;
        case 0x242f14u: goto label_242f14;
        case 0x242f18u: goto label_242f18;
        case 0x242f1cu: goto label_242f1c;
        case 0x242f20u: goto label_242f20;
        case 0x242f24u: goto label_242f24;
        case 0x242f28u: goto label_242f28;
        case 0x242f2cu: goto label_242f2c;
        case 0x242f30u: goto label_242f30;
        case 0x242f34u: goto label_242f34;
        case 0x242f38u: goto label_242f38;
        case 0x242f3cu: goto label_242f3c;
        case 0x242f40u: goto label_242f40;
        case 0x242f44u: goto label_242f44;
        case 0x242f48u: goto label_242f48;
        case 0x242f4cu: goto label_242f4c;
        case 0x242f50u: goto label_242f50;
        case 0x242f54u: goto label_242f54;
        case 0x242f58u: goto label_242f58;
        case 0x242f5cu: goto label_242f5c;
        case 0x242f60u: goto label_242f60;
        case 0x242f64u: goto label_242f64;
        case 0x242f68u: goto label_242f68;
        case 0x242f6cu: goto label_242f6c;
        case 0x242f70u: goto label_242f70;
        case 0x242f74u: goto label_242f74;
        case 0x242f78u: goto label_242f78;
        case 0x242f7cu: goto label_242f7c;
        case 0x242f80u: goto label_242f80;
        case 0x242f84u: goto label_242f84;
        case 0x242f88u: goto label_242f88;
        case 0x242f8cu: goto label_242f8c;
        case 0x242f90u: goto label_242f90;
        case 0x242f94u: goto label_242f94;
        case 0x242f98u: goto label_242f98;
        case 0x242f9cu: goto label_242f9c;
        case 0x242fa0u: goto label_242fa0;
        case 0x242fa4u: goto label_242fa4;
        case 0x242fa8u: goto label_242fa8;
        case 0x242facu: goto label_242fac;
        case 0x242fb0u: goto label_242fb0;
        case 0x242fb4u: goto label_242fb4;
        case 0x242fb8u: goto label_242fb8;
        case 0x242fbcu: goto label_242fbc;
        case 0x242fc0u: goto label_242fc0;
        case 0x242fc4u: goto label_242fc4;
        case 0x242fc8u: goto label_242fc8;
        case 0x242fccu: goto label_242fcc;
        case 0x242fd0u: goto label_242fd0;
        case 0x242fd4u: goto label_242fd4;
        case 0x242fd8u: goto label_242fd8;
        case 0x242fdcu: goto label_242fdc;
        case 0x242fe0u: goto label_242fe0;
        case 0x242fe4u: goto label_242fe4;
        case 0x242fe8u: goto label_242fe8;
        case 0x242fecu: goto label_242fec;
        case 0x242ff0u: goto label_242ff0;
        case 0x242ff4u: goto label_242ff4;
        default: break;
    }

    ctx->pc = 0x242e90u;

label_242e90:
    // 0x242e90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x242e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_242e94:
    // 0x242e94: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x242e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_242e98:
    // 0x242e98: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x242e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_242e9c:
    // 0x242e9c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x242e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_242ea0:
    // 0x242ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x242ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_242ea4:
    // 0x242ea4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x242ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_242ea8:
    // 0x242ea8: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x242ea8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_242eac:
    // 0x242eac: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
label_242eb0:
    if (ctx->pc == 0x242EB0u) {
        ctx->pc = 0x242EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EACu;
        // 0x242eb0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242EB4u;
        goto label_242eb4;
    }
    ctx->pc = 0x242EACu;
    {
        const bool branch_taken_0x242eac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x242EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EACu;
        // 0x242eb0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242eac) {
            ctx->pc = 0x242F3Cu;
            goto label_242f3c;
        }
    }
    ctx->pc = 0x242EB4u;
label_242eb4:
    // 0x242eb4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x242eb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_242eb8:
    // 0x242eb8: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x242eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_242ebc:
    // 0x242ebc: 0x1e0f809  jalr        $t7
label_242ec0:
    if (ctx->pc == 0x242EC0u) {
        ctx->pc = 0x242EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EBCu;
        // 0x242ec0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242EC4u;
        goto label_242ec4;
    }
    ctx->pc = 0x242EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242EC4u);
        ctx->pc = 0x242EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EBCu;
        // 0x242ec0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242EBCu, 0x242EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242EC4u;
label_242ec4:
    // 0x242ec4: 0x8e0e0020  lw          $t6, 0x20($s0)
    ctx->pc = 0x242ec4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_242ec8:
    // 0x242ec8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x242ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_242ecc:
    // 0x242ecc: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x242eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_242ed0:
    // 0x242ed0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x242ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_242ed4:
    // 0x242ed4: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x242ed4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242ed8:
    // 0x242ed8: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x242ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_242edc:
    // 0x242edc: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x242edcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_242ee0:
    // 0x242ee0: 0xc085cbc  jal         func_2172F0
label_242ee4:
    if (ctx->pc == 0x242EE4u) {
        ctx->pc = 0x242EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EE0u;
        // 0x242ee4: 0xafaf0034  sw          $t7, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242EE8u;
        goto label_242ee8;
    }
    ctx->pc = 0x242EE0u;
    SET_GPR_U32(ctx, 31, 0x242EE8u);
    ctx->pc = 0x242EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242EE0u;
    // 0x242ee4: 0xafaf0034  sw          $t7, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x242EE0u, 0x242EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242EE8u;
label_242ee8:
    // 0x242ee8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x242ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_242eec:
    // 0x242eec: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x242eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_242ef0:
    // 0x242ef0: 0xc07ff1e  jal         func_1FFC78
label_242ef4:
    if (ctx->pc == 0x242EF4u) {
        ctx->pc = 0x242EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EF0u;
        // 0x242ef4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242EF8u;
        goto label_242ef8;
    }
    ctx->pc = 0x242EF0u;
    SET_GPR_U32(ctx, 31, 0x242EF8u);
    ctx->pc = 0x242EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242EF0u;
    // 0x242ef4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x242EF0u, 0x242EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242EF8u;
label_242ef8:
    // 0x242ef8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_242efc:
    if (ctx->pc == 0x242EFCu) {
        ctx->pc = 0x242EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EF8u;
        // 0x242efc: 0x2802a  slt         $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x242F00u;
        goto label_242f00;
    }
    ctx->pc = 0x242EF8u;
    {
        const bool branch_taken_0x242ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EF8u;
        // 0x242efc: 0x2802a  slt         $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x242ef8) {
            ctx->pc = 0x242F10u;
            goto label_242f10;
        }
    }
    ctx->pc = 0x242F00u;
label_242f00:
    // 0x242f00: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x242f00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_242f04:
    // 0x242f04: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x242f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_242f08:
    // 0x242f08: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x242f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_242f0c:
    // 0x242f0c: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x242f0cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_242f10:
    // 0x242f10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x242f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_242f14:
    // 0x242f14: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x242f14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_242f18:
    // 0x242f18: 0xc08f056  jal         func_23C158
label_242f1c:
    if (ctx->pc == 0x242F1Cu) {
        ctx->pc = 0x242F20u;
        goto label_242f20;
    }
    ctx->pc = 0x242F18u;
    SET_GPR_U32(ctx, 31, 0x242F20u);
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x242F18u, 0x242F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242F20u;
label_242f20:
    // 0x242f20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x242f20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_242f24:
    // 0x242f24: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x242f24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_242f28:
    // 0x242f28: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x242f28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_242f2c:
    // 0x242f2c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x242f2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_242f30:
    // 0x242f30: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x242f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_242f34:
    // 0x242f34: 0x3e00008  jr          $ra
label_242f38:
    if (ctx->pc == 0x242F38u) {
        ctx->pc = 0x242F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F34u;
        // 0x242f38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242F3Cu;
        goto label_242f3c;
    }
    ctx->pc = 0x242F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F34u;
        // 0x242f38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242F3Cu;
label_242f3c:
    // 0x242f3c: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x242f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_242f40:
    // 0x242f40: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x242f40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_242f44:
    // 0x242f44: 0x54cf0022  bnel        $a2, $t7, . + 4 + (0x22 << 2)
label_242f48:
    if (ctx->pc == 0x242F48u) {
        ctx->pc = 0x242F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F44u;
        // 0x242f48: 0x8c8f0010  lw          $t7, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242F4Cu;
        goto label_242f4c;
    }
    ctx->pc = 0x242F44u;
    {
        const bool branch_taken_0x242f44 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x242f44) {
            ctx->pc = 0x242F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242F44u;
            // 0x242f48: 0x8c8f0010  lw          $t7, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242FD0u;
            goto label_242fd0;
        }
    }
    ctx->pc = 0x242F4Cu;
label_242f4c:
    // 0x242f4c: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x242f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_242f50:
    // 0x242f50: 0xc08d516  jal         func_235458
label_242f54:
    if (ctx->pc == 0x242F54u) {
        ctx->pc = 0x242F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F50u;
        // 0x242f54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242F58u;
        goto label_242f58;
    }
    ctx->pc = 0x242F50u;
    SET_GPR_U32(ctx, 31, 0x242F58u);
    ctx->pc = 0x242F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242F50u;
    // 0x242f54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x242F50u, 0x242F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242F58u;
label_242f58:
    // 0x242f58: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x242f58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_242f5c:
    // 0x242f5c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x242f5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_242f60:
    // 0x242f60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x242f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_242f64:
    // 0x242f64: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x242f64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_242f68:
    // 0x242f68: 0x1e0f809  jalr        $t7
label_242f6c:
    if (ctx->pc == 0x242F6Cu) {
        ctx->pc = 0x242F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F68u;
        // 0x242f6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242F70u;
        goto label_242f70;
    }
    ctx->pc = 0x242F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242F70u);
        ctx->pc = 0x242F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F68u;
        // 0x242f6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242F68u, 0x242F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242F70u;
label_242f70:
    // 0x242f70: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x242f70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242f74:
    // 0x242f74: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x242f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_242f78:
    // 0x242f78: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x242f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_242f7c:
    // 0x242f7c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x242f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_242f80:
    // 0x242f80: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x242f80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_242f84:
    // 0x242f84: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x242f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_242f88:
    // 0x242f88: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x242f88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_242f8c:
    // 0x242f8c: 0xc085cbc  jal         func_2172F0
label_242f90:
    if (ctx->pc == 0x242F90u) {
        ctx->pc = 0x242F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F8Cu;
        // 0x242f90: 0xafae003c  sw          $t6, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242F94u;
        goto label_242f94;
    }
    ctx->pc = 0x242F8Cu;
    SET_GPR_U32(ctx, 31, 0x242F94u);
    ctx->pc = 0x242F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242F8Cu;
    // 0x242f90: 0xafae003c  sw          $t6, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x242F8Cu, 0x242F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242F94u;
label_242f94:
    // 0x242f94: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x242f94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_242f98:
    // 0x242f98: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242f9c:
    // 0x242f9c: 0xc07ff1e  jal         func_1FFC78
label_242fa0:
    if (ctx->pc == 0x242FA0u) {
        ctx->pc = 0x242FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F9Cu;
        // 0x242fa0: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242FA4u;
        goto label_242fa4;
    }
    ctx->pc = 0x242F9Cu;
    SET_GPR_U32(ctx, 31, 0x242FA4u);
    ctx->pc = 0x242FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242F9Cu;
    // 0x242fa0: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x242F9Cu, 0x242FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242FA4u;
label_242fa4:
    // 0x242fa4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_242fa8:
    if (ctx->pc == 0x242FA8u) {
        ctx->pc = 0x242FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FA4u;
        // 0x242fa8: 0x2802a  slt         $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x242FACu;
        goto label_242fac;
    }
    ctx->pc = 0x242FA4u;
    {
        const bool branch_taken_0x242fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242fa4) {
            ctx->pc = 0x242FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242FA4u;
            // 0x242fa8: 0x2802a  slt         $s0, $zero, $v0 (Delay Slot)
            SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x242FBCu;
            goto label_242fbc;
        }
    }
    ctx->pc = 0x242FACu;
label_242fac:
    // 0x242fac: 0x8fae0038  lw          $t6, 0x38($sp)
    ctx->pc = 0x242facu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_242fb0:
    // 0x242fb0: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x242fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_242fb4:
    // 0x242fb4: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x242fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_242fb8:
    // 0x242fb8: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x242fb8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_242fbc:
    // 0x242fbc: 0xc08f056  jal         func_23C158
label_242fc0:
    if (ctx->pc == 0x242FC0u) {
        ctx->pc = 0x242FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FBCu;
        // 0x242fc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242FC4u;
        goto label_242fc4;
    }
    ctx->pc = 0x242FBCu;
    SET_GPR_U32(ctx, 31, 0x242FC4u);
    ctx->pc = 0x242FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242FBCu;
    // 0x242fc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x242FBCu, 0x242FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242FC4u;
label_242fc4:
    // 0x242fc4: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x242fc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_242fc8:
    // 0x242fc8: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_242fcc:
    if (ctx->pc == 0x242FCCu) {
        ctx->pc = 0x242FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FC8u;
        // 0x242fcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242FD0u;
        goto label_242fd0;
    }
    ctx->pc = 0x242FC8u;
    {
        const bool branch_taken_0x242fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FC8u;
        // 0x242fcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242fc8) {
            ctx->pc = 0x242F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242f18;
        }
    }
    ctx->pc = 0x242FD0u;
label_242fd0:
    // 0x242fd0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x242fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_242fd4:
    // 0x242fd4: 0xc05af28  jal         func_16BCA0
label_242fd8:
    if (ctx->pc == 0x242FD8u) {
        ctx->pc = 0x242FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FD4u;
        // 0x242fd8: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242FDCu;
        goto label_242fdc;
    }
    ctx->pc = 0x242FD4u;
    SET_GPR_U32(ctx, 31, 0x242FDCu);
    ctx->pc = 0x242FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242FD4u;
    // 0x242fd8: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x242FD4u, 0x242FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242FDCu;
label_242fdc:
    // 0x242fdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x242fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_242fe0:
    // 0x242fe0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x242fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_242fe4:
    // 0x242fe4: 0xc08d2a2  jal         func_234A88
label_242fe8:
    if (ctx->pc == 0x242FE8u) {
        ctx->pc = 0x242FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FE4u;
        // 0x242fe8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242FECu;
        goto label_242fec;
    }
    ctx->pc = 0x242FE4u;
    SET_GPR_U32(ctx, 31, 0x242FECu);
    ctx->pc = 0x242FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242FE4u;
    // 0x242fe8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x242FE4u, 0x242FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242FECu;
label_242fec:
    // 0x242fec: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_242ff0:
    if (ctx->pc == 0x242FF0u) {
        ctx->pc = 0x242FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FECu;
        // 0x242ff0: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242FF4u;
        goto label_242ff4;
    }
    ctx->pc = 0x242FECu;
    {
        const bool branch_taken_0x242fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FECu;
        // 0x242ff0: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242fec) {
            ctx->pc = 0x242F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242f5c;
        }
    }
    ctx->pc = 0x242FF4u;
label_242ff4:
    // 0x242ff4: 0x0  nop
    ctx->pc = 0x242ff4u;
    // NOP
    ctx->pc = 0x242ff8u;
}
