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

// Function: sub_00242D38
// Address: 0x242d38 - 0x242e90
void sub_00242D38_0x242d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242D38_0x242d38");
#endif

    switch (ctx->pc) {
        case 0x242d38u: goto label_242d38;
        case 0x242d3cu: goto label_242d3c;
        case 0x242d40u: goto label_242d40;
        case 0x242d44u: goto label_242d44;
        case 0x242d48u: goto label_242d48;
        case 0x242d4cu: goto label_242d4c;
        case 0x242d50u: goto label_242d50;
        case 0x242d54u: goto label_242d54;
        case 0x242d58u: goto label_242d58;
        case 0x242d5cu: goto label_242d5c;
        case 0x242d60u: goto label_242d60;
        case 0x242d64u: goto label_242d64;
        case 0x242d68u: goto label_242d68;
        case 0x242d6cu: goto label_242d6c;
        case 0x242d70u: goto label_242d70;
        case 0x242d74u: goto label_242d74;
        case 0x242d78u: goto label_242d78;
        case 0x242d7cu: goto label_242d7c;
        case 0x242d80u: goto label_242d80;
        case 0x242d84u: goto label_242d84;
        case 0x242d88u: goto label_242d88;
        case 0x242d8cu: goto label_242d8c;
        case 0x242d90u: goto label_242d90;
        case 0x242d94u: goto label_242d94;
        case 0x242d98u: goto label_242d98;
        case 0x242d9cu: goto label_242d9c;
        case 0x242da0u: goto label_242da0;
        case 0x242da4u: goto label_242da4;
        case 0x242da8u: goto label_242da8;
        case 0x242dacu: goto label_242dac;
        case 0x242db0u: goto label_242db0;
        case 0x242db4u: goto label_242db4;
        case 0x242db8u: goto label_242db8;
        case 0x242dbcu: goto label_242dbc;
        case 0x242dc0u: goto label_242dc0;
        case 0x242dc4u: goto label_242dc4;
        case 0x242dc8u: goto label_242dc8;
        case 0x242dccu: goto label_242dcc;
        case 0x242dd0u: goto label_242dd0;
        case 0x242dd4u: goto label_242dd4;
        case 0x242dd8u: goto label_242dd8;
        case 0x242ddcu: goto label_242ddc;
        case 0x242de0u: goto label_242de0;
        case 0x242de4u: goto label_242de4;
        case 0x242de8u: goto label_242de8;
        case 0x242decu: goto label_242dec;
        case 0x242df0u: goto label_242df0;
        case 0x242df4u: goto label_242df4;
        case 0x242df8u: goto label_242df8;
        case 0x242dfcu: goto label_242dfc;
        case 0x242e00u: goto label_242e00;
        case 0x242e04u: goto label_242e04;
        case 0x242e08u: goto label_242e08;
        case 0x242e0cu: goto label_242e0c;
        case 0x242e10u: goto label_242e10;
        case 0x242e14u: goto label_242e14;
        case 0x242e18u: goto label_242e18;
        case 0x242e1cu: goto label_242e1c;
        case 0x242e20u: goto label_242e20;
        case 0x242e24u: goto label_242e24;
        case 0x242e28u: goto label_242e28;
        case 0x242e2cu: goto label_242e2c;
        case 0x242e30u: goto label_242e30;
        case 0x242e34u: goto label_242e34;
        case 0x242e38u: goto label_242e38;
        case 0x242e3cu: goto label_242e3c;
        case 0x242e40u: goto label_242e40;
        case 0x242e44u: goto label_242e44;
        case 0x242e48u: goto label_242e48;
        case 0x242e4cu: goto label_242e4c;
        case 0x242e50u: goto label_242e50;
        case 0x242e54u: goto label_242e54;
        case 0x242e58u: goto label_242e58;
        case 0x242e5cu: goto label_242e5c;
        case 0x242e60u: goto label_242e60;
        case 0x242e64u: goto label_242e64;
        case 0x242e68u: goto label_242e68;
        case 0x242e6cu: goto label_242e6c;
        case 0x242e70u: goto label_242e70;
        case 0x242e74u: goto label_242e74;
        case 0x242e78u: goto label_242e78;
        case 0x242e7cu: goto label_242e7c;
        case 0x242e80u: goto label_242e80;
        case 0x242e84u: goto label_242e84;
        case 0x242e88u: goto label_242e88;
        case 0x242e8cu: goto label_242e8c;
        default: break;
    }

    ctx->pc = 0x242d38u;

label_242d38:
    // 0x242d38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x242d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_242d3c:
    // 0x242d3c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x242d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_242d40:
    // 0x242d40: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x242d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_242d44:
    // 0x242d44: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x242d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_242d48:
    // 0x242d48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x242d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_242d4c:
    // 0x242d4c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x242d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_242d50:
    // 0x242d50: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x242d50u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_242d54:
    // 0x242d54: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
label_242d58:
    if (ctx->pc == 0x242D58u) {
        ctx->pc = 0x242D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D54u;
        // 0x242d58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242D5Cu;
        goto label_242d5c;
    }
    ctx->pc = 0x242D54u;
    {
        const bool branch_taken_0x242d54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x242D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D54u;
        // 0x242d58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242d54) {
            ctx->pc = 0x242DDCu;
            goto label_242ddc;
        }
    }
    ctx->pc = 0x242D5Cu;
label_242d5c:
    // 0x242d5c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x242d5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_242d60:
    // 0x242d60: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x242d60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_242d64:
    // 0x242d64: 0x1e0f809  jalr        $t7
label_242d68:
    if (ctx->pc == 0x242D68u) {
        ctx->pc = 0x242D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D64u;
        // 0x242d68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242D6Cu;
        goto label_242d6c;
    }
    ctx->pc = 0x242D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242D6Cu);
        ctx->pc = 0x242D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D64u;
        // 0x242d68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242D64u, 0x242D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242D6Cu;
label_242d6c:
    // 0x242d6c: 0x8e0e0020  lw          $t6, 0x20($s0)
    ctx->pc = 0x242d6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_242d70:
    // 0x242d70: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x242d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_242d74:
    // 0x242d74: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x242d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_242d78:
    // 0x242d78: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x242d78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_242d7c:
    // 0x242d7c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x242d7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242d80:
    // 0x242d80: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x242d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_242d84:
    // 0x242d84: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x242d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_242d88:
    // 0x242d88: 0xc085cbc  jal         func_2172F0
label_242d8c:
    if (ctx->pc == 0x242D8Cu) {
        ctx->pc = 0x242D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D88u;
        // 0x242d8c: 0xafaf0034  sw          $t7, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242D90u;
        goto label_242d90;
    }
    ctx->pc = 0x242D88u;
    SET_GPR_U32(ctx, 31, 0x242D90u);
    ctx->pc = 0x242D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242D88u;
    // 0x242d8c: 0xafaf0034  sw          $t7, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x242D88u, 0x242D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242D90u;
label_242d90:
    // 0x242d90: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x242d90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_242d94:
    // 0x242d94: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x242d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_242d98:
    // 0x242d98: 0xc07ff1e  jal         func_1FFC78
label_242d9c:
    if (ctx->pc == 0x242D9Cu) {
        ctx->pc = 0x242D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D98u;
        // 0x242d9c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242DA0u;
        goto label_242da0;
    }
    ctx->pc = 0x242D98u;
    SET_GPR_U32(ctx, 31, 0x242DA0u);
    ctx->pc = 0x242D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242D98u;
    // 0x242d9c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x242D98u, 0x242DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242DA0u;
label_242da0:
    // 0x242da0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_242da4:
    if (ctx->pc == 0x242DA4u) {
        ctx->pc = 0x242DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242DA0u;
        // 0x242da4: 0x28500000  slti        $s0, $v0, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x242DA8u;
        goto label_242da8;
    }
    ctx->pc = 0x242DA0u;
    {
        const bool branch_taken_0x242da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242DA0u;
        // 0x242da4: 0x28500000  slti        $s0, $v0, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x242da0) {
            ctx->pc = 0x242DB8u;
            goto label_242db8;
        }
    }
    ctx->pc = 0x242DA8u;
label_242da8:
    // 0x242da8: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x242da8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_242dac:
    // 0x242dac: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x242dacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_242db0:
    // 0x242db0: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x242db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_242db4:
    // 0x242db4: 0x28500000  slti        $s0, $v0, 0x0
    ctx->pc = 0x242db4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_242db8:
    // 0x242db8: 0xc08f056  jal         func_23C158
label_242dbc:
    if (ctx->pc == 0x242DBCu) {
        ctx->pc = 0x242DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242DB8u;
        // 0x242dbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242DC0u;
        goto label_242dc0;
    }
    ctx->pc = 0x242DB8u;
    SET_GPR_U32(ctx, 31, 0x242DC0u);
    ctx->pc = 0x242DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242DB8u;
    // 0x242dbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x242DB8u, 0x242DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242DC0u;
label_242dc0:
    // 0x242dc0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x242dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_242dc4:
    // 0x242dc4: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x242dc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_242dc8:
    // 0x242dc8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x242dc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_242dcc:
    // 0x242dcc: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x242dccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_242dd0:
    // 0x242dd0: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x242dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_242dd4:
    // 0x242dd4: 0x3e00008  jr          $ra
label_242dd8:
    if (ctx->pc == 0x242DD8u) {
        ctx->pc = 0x242DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242DD4u;
        // 0x242dd8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242DDCu;
        goto label_242ddc;
    }
    ctx->pc = 0x242DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242DD4u;
        // 0x242dd8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242DDCu;
label_242ddc:
    // 0x242ddc: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x242ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_242de0:
    // 0x242de0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x242de0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_242de4:
    // 0x242de4: 0x54cf0021  bnel        $a2, $t7, . + 4 + (0x21 << 2)
label_242de8:
    if (ctx->pc == 0x242DE8u) {
        ctx->pc = 0x242DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242DE4u;
        // 0x242de8: 0x8c8f0010  lw          $t7, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242DECu;
        goto label_242dec;
    }
    ctx->pc = 0x242DE4u;
    {
        const bool branch_taken_0x242de4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x242de4) {
            ctx->pc = 0x242DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242DE4u;
            // 0x242de8: 0x8c8f0010  lw          $t7, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242E6Cu;
            goto label_242e6c;
        }
    }
    ctx->pc = 0x242DECu;
label_242dec:
    // 0x242dec: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x242decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_242df0:
    // 0x242df0: 0xc08d516  jal         func_235458
label_242df4:
    if (ctx->pc == 0x242DF4u) {
        ctx->pc = 0x242DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242DF0u;
        // 0x242df4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242DF8u;
        goto label_242df8;
    }
    ctx->pc = 0x242DF0u;
    SET_GPR_U32(ctx, 31, 0x242DF8u);
    ctx->pc = 0x242DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242DF0u;
    // 0x242df4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x242DF0u, 0x242DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242DF8u;
label_242df8:
    // 0x242df8: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x242df8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_242dfc:
    // 0x242dfc: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x242dfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_242e00:
    // 0x242e00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x242e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_242e04:
    // 0x242e04: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x242e04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_242e08:
    // 0x242e08: 0x1e0f809  jalr        $t7
label_242e0c:
    if (ctx->pc == 0x242E0Cu) {
        ctx->pc = 0x242E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E08u;
        // 0x242e0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242E10u;
        goto label_242e10;
    }
    ctx->pc = 0x242E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242E10u);
        ctx->pc = 0x242E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E08u;
        // 0x242e0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242E08u, 0x242E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242E10u;
label_242e10:
    // 0x242e10: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x242e10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242e14:
    // 0x242e14: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x242e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_242e18:
    // 0x242e18: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x242e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_242e1c:
    // 0x242e1c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x242e1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_242e20:
    // 0x242e20: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x242e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_242e24:
    // 0x242e24: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x242e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_242e28:
    // 0x242e28: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x242e28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_242e2c:
    // 0x242e2c: 0xc085cbc  jal         func_2172F0
label_242e30:
    if (ctx->pc == 0x242E30u) {
        ctx->pc = 0x242E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E2Cu;
        // 0x242e30: 0xafae003c  sw          $t6, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242E34u;
        goto label_242e34;
    }
    ctx->pc = 0x242E2Cu;
    SET_GPR_U32(ctx, 31, 0x242E34u);
    ctx->pc = 0x242E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E2Cu;
    // 0x242e30: 0xafae003c  sw          $t6, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x242E2Cu, 0x242E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E34u;
label_242e34:
    // 0x242e34: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x242e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_242e38:
    // 0x242e38: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242e3c:
    // 0x242e3c: 0xc07ff1e  jal         func_1FFC78
label_242e40:
    if (ctx->pc == 0x242E40u) {
        ctx->pc = 0x242E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E3Cu;
        // 0x242e40: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242E44u;
        goto label_242e44;
    }
    ctx->pc = 0x242E3Cu;
    SET_GPR_U32(ctx, 31, 0x242E44u);
    ctx->pc = 0x242E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E3Cu;
    // 0x242e40: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x242E3Cu, 0x242E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E44u;
label_242e44:
    // 0x242e44: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_242e48:
    if (ctx->pc == 0x242E48u) {
        ctx->pc = 0x242E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E44u;
        // 0x242e48: 0x28500000  slti        $s0, $v0, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x242E4Cu;
        goto label_242e4c;
    }
    ctx->pc = 0x242E44u;
    {
        const bool branch_taken_0x242e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242e44) {
            ctx->pc = 0x242E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242E44u;
            // 0x242e48: 0x28500000  slti        $s0, $v0, 0x0 (Delay Slot)
            SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x242E5Cu;
            goto label_242e5c;
        }
    }
    ctx->pc = 0x242E4Cu;
label_242e4c:
    // 0x242e4c: 0x8fae0038  lw          $t6, 0x38($sp)
    ctx->pc = 0x242e4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_242e50:
    // 0x242e50: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x242e50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_242e54:
    // 0x242e54: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x242e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_242e58:
    // 0x242e58: 0x28500000  slti        $s0, $v0, 0x0
    ctx->pc = 0x242e58u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_242e5c:
    // 0x242e5c: 0xc08f056  jal         func_23C158
label_242e60:
    if (ctx->pc == 0x242E60u) {
        ctx->pc = 0x242E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E5Cu;
        // 0x242e60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242E64u;
        goto label_242e64;
    }
    ctx->pc = 0x242E5Cu;
    SET_GPR_U32(ctx, 31, 0x242E64u);
    ctx->pc = 0x242E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E5Cu;
    // 0x242e60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x242E5Cu, 0x242E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E64u;
label_242e64:
    // 0x242e64: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_242e68:
    if (ctx->pc == 0x242E68u) {
        ctx->pc = 0x242E6Cu;
        goto label_242e6c;
    }
    ctx->pc = 0x242E64u;
    {
        const bool branch_taken_0x242e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242e64) {
            ctx->pc = 0x242DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242db8;
        }
    }
    ctx->pc = 0x242E6Cu;
label_242e6c:
    // 0x242e6c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x242e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_242e70:
    // 0x242e70: 0xc05af28  jal         func_16BCA0
label_242e74:
    if (ctx->pc == 0x242E74u) {
        ctx->pc = 0x242E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E70u;
        // 0x242e74: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242E78u;
        goto label_242e78;
    }
    ctx->pc = 0x242E70u;
    SET_GPR_U32(ctx, 31, 0x242E78u);
    ctx->pc = 0x242E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E70u;
    // 0x242e74: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x242E70u, 0x242E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E78u;
label_242e78:
    // 0x242e78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x242e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_242e7c:
    // 0x242e7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x242e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_242e80:
    // 0x242e80: 0xc08d2a2  jal         func_234A88
label_242e84:
    if (ctx->pc == 0x242E84u) {
        ctx->pc = 0x242E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E80u;
        // 0x242e84: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242E88u;
        goto label_242e88;
    }
    ctx->pc = 0x242E80u;
    SET_GPR_U32(ctx, 31, 0x242E88u);
    ctx->pc = 0x242E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E80u;
    // 0x242e84: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x242E80u, 0x242E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E88u;
label_242e88:
    // 0x242e88: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_242e8c:
    if (ctx->pc == 0x242E8Cu) {
        ctx->pc = 0x242E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E88u;
        // 0x242e8c: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242E90u;
        goto label_fallthrough_0x242e88;
    }
    ctx->pc = 0x242E88u;
    {
        const bool branch_taken_0x242e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E88u;
        // 0x242e8c: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242e88) {
            ctx->pc = 0x242DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242dfc;
        }
    }
label_fallthrough_0x242e88:
    ctx->pc = 0x242E90u;
}
