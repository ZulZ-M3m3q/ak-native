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

// Function: sub_00265DF0
// Address: 0x265df0 - 0x266058
void sub_00265DF0_0x265df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00265DF0_0x265df0");
#endif

    switch (ctx->pc) {
        case 0x265df0u: goto label_265df0;
        case 0x265df4u: goto label_265df4;
        case 0x265df8u: goto label_265df8;
        case 0x265dfcu: goto label_265dfc;
        case 0x265e00u: goto label_265e00;
        case 0x265e04u: goto label_265e04;
        case 0x265e08u: goto label_265e08;
        case 0x265e0cu: goto label_265e0c;
        case 0x265e10u: goto label_265e10;
        case 0x265e14u: goto label_265e14;
        case 0x265e18u: goto label_265e18;
        case 0x265e1cu: goto label_265e1c;
        case 0x265e20u: goto label_265e20;
        case 0x265e24u: goto label_265e24;
        case 0x265e28u: goto label_265e28;
        case 0x265e2cu: goto label_265e2c;
        case 0x265e30u: goto label_265e30;
        case 0x265e34u: goto label_265e34;
        case 0x265e38u: goto label_265e38;
        case 0x265e3cu: goto label_265e3c;
        case 0x265e40u: goto label_265e40;
        case 0x265e44u: goto label_265e44;
        case 0x265e48u: goto label_265e48;
        case 0x265e4cu: goto label_265e4c;
        case 0x265e50u: goto label_265e50;
        case 0x265e54u: goto label_265e54;
        case 0x265e58u: goto label_265e58;
        case 0x265e5cu: goto label_265e5c;
        case 0x265e60u: goto label_265e60;
        case 0x265e64u: goto label_265e64;
        case 0x265e68u: goto label_265e68;
        case 0x265e6cu: goto label_265e6c;
        case 0x265e70u: goto label_265e70;
        case 0x265e74u: goto label_265e74;
        case 0x265e78u: goto label_265e78;
        case 0x265e7cu: goto label_265e7c;
        case 0x265e80u: goto label_265e80;
        case 0x265e84u: goto label_265e84;
        case 0x265e88u: goto label_265e88;
        case 0x265e8cu: goto label_265e8c;
        case 0x265e90u: goto label_265e90;
        case 0x265e94u: goto label_265e94;
        case 0x265e98u: goto label_265e98;
        case 0x265e9cu: goto label_265e9c;
        case 0x265ea0u: goto label_265ea0;
        case 0x265ea4u: goto label_265ea4;
        case 0x265ea8u: goto label_265ea8;
        case 0x265eacu: goto label_265eac;
        case 0x265eb0u: goto label_265eb0;
        case 0x265eb4u: goto label_265eb4;
        case 0x265eb8u: goto label_265eb8;
        case 0x265ebcu: goto label_265ebc;
        case 0x265ec0u: goto label_265ec0;
        case 0x265ec4u: goto label_265ec4;
        case 0x265ec8u: goto label_265ec8;
        case 0x265eccu: goto label_265ecc;
        case 0x265ed0u: goto label_265ed0;
        case 0x265ed4u: goto label_265ed4;
        case 0x265ed8u: goto label_265ed8;
        case 0x265edcu: goto label_265edc;
        case 0x265ee0u: goto label_265ee0;
        case 0x265ee4u: goto label_265ee4;
        case 0x265ee8u: goto label_265ee8;
        case 0x265eecu: goto label_265eec;
        case 0x265ef0u: goto label_265ef0;
        case 0x265ef4u: goto label_265ef4;
        case 0x265ef8u: goto label_265ef8;
        case 0x265efcu: goto label_265efc;
        case 0x265f00u: goto label_265f00;
        case 0x265f04u: goto label_265f04;
        case 0x265f08u: goto label_265f08;
        case 0x265f0cu: goto label_265f0c;
        case 0x265f10u: goto label_265f10;
        case 0x265f14u: goto label_265f14;
        case 0x265f18u: goto label_265f18;
        case 0x265f1cu: goto label_265f1c;
        case 0x265f20u: goto label_265f20;
        case 0x265f24u: goto label_265f24;
        case 0x265f28u: goto label_265f28;
        case 0x265f2cu: goto label_265f2c;
        case 0x265f30u: goto label_265f30;
        case 0x265f34u: goto label_265f34;
        case 0x265f38u: goto label_265f38;
        case 0x265f3cu: goto label_265f3c;
        case 0x265f40u: goto label_265f40;
        case 0x265f44u: goto label_265f44;
        case 0x265f48u: goto label_265f48;
        case 0x265f4cu: goto label_265f4c;
        case 0x265f50u: goto label_265f50;
        case 0x265f54u: goto label_265f54;
        case 0x265f58u: goto label_265f58;
        case 0x265f5cu: goto label_265f5c;
        case 0x265f60u: goto label_265f60;
        case 0x265f64u: goto label_265f64;
        case 0x265f68u: goto label_265f68;
        case 0x265f6cu: goto label_265f6c;
        case 0x265f70u: goto label_265f70;
        case 0x265f74u: goto label_265f74;
        case 0x265f78u: goto label_265f78;
        case 0x265f7cu: goto label_265f7c;
        case 0x265f80u: goto label_265f80;
        case 0x265f84u: goto label_265f84;
        case 0x265f88u: goto label_265f88;
        case 0x265f8cu: goto label_265f8c;
        case 0x265f90u: goto label_265f90;
        case 0x265f94u: goto label_265f94;
        case 0x265f98u: goto label_265f98;
        case 0x265f9cu: goto label_265f9c;
        case 0x265fa0u: goto label_265fa0;
        case 0x265fa4u: goto label_265fa4;
        case 0x265fa8u: goto label_265fa8;
        case 0x265facu: goto label_265fac;
        case 0x265fb0u: goto label_265fb0;
        case 0x265fb4u: goto label_265fb4;
        case 0x265fb8u: goto label_265fb8;
        case 0x265fbcu: goto label_265fbc;
        case 0x265fc0u: goto label_265fc0;
        case 0x265fc4u: goto label_265fc4;
        case 0x265fc8u: goto label_265fc8;
        case 0x265fccu: goto label_265fcc;
        case 0x265fd0u: goto label_265fd0;
        case 0x265fd4u: goto label_265fd4;
        case 0x265fd8u: goto label_265fd8;
        case 0x265fdcu: goto label_265fdc;
        case 0x265fe0u: goto label_265fe0;
        case 0x265fe4u: goto label_265fe4;
        case 0x265fe8u: goto label_265fe8;
        case 0x265fecu: goto label_265fec;
        case 0x265ff0u: goto label_265ff0;
        case 0x265ff4u: goto label_265ff4;
        case 0x265ff8u: goto label_265ff8;
        case 0x265ffcu: goto label_265ffc;
        case 0x266000u: goto label_266000;
        case 0x266004u: goto label_266004;
        case 0x266008u: goto label_266008;
        case 0x26600cu: goto label_26600c;
        case 0x266010u: goto label_266010;
        case 0x266014u: goto label_266014;
        case 0x266018u: goto label_266018;
        case 0x26601cu: goto label_26601c;
        case 0x266020u: goto label_266020;
        case 0x266024u: goto label_266024;
        case 0x266028u: goto label_266028;
        case 0x26602cu: goto label_26602c;
        case 0x266030u: goto label_266030;
        case 0x266034u: goto label_266034;
        case 0x266038u: goto label_266038;
        case 0x26603cu: goto label_26603c;
        case 0x266040u: goto label_266040;
        case 0x266044u: goto label_266044;
        case 0x266048u: goto label_266048;
        case 0x26604cu: goto label_26604c;
        case 0x266050u: goto label_266050;
        case 0x266054u: goto label_266054;
        default: break;
    }

    ctx->pc = 0x265df0u;

label_265df0:
    // 0x265df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x265df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_265df4:
    // 0x265df4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x265df4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_265df8:
    // 0x265df8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x265df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_265dfc:
    // 0x265dfc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x265dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265e00:
    // 0x265e00: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x265e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_265e04:
    // 0x265e04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x265e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265e08:
    // 0x265e08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x265e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_265e0c:
    // 0x265e0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x265e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_265e10:
    // 0x265e10: 0xc099932  jal         func_2664C8
label_265e14:
    if (ctx->pc == 0x265E14u) {
        ctx->pc = 0x265E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E10u;
        // 0x265e14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E18u;
        goto label_265e18;
    }
    ctx->pc = 0x265E10u;
    SET_GPR_U32(ctx, 31, 0x265E18u);
    ctx->pc = 0x265E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E10u;
    // 0x265e14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x265E10u, 0x265E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E18u;
label_265e18:
    // 0x265e18: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x265e18u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_265e1c:
    // 0x265e1c: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
label_265e20:
    if (ctx->pc == 0x265E20u) {
        ctx->pc = 0x265E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E1Cu;
        // 0x265e20: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E24u;
        goto label_265e24;
    }
    ctx->pc = 0x265E1Cu;
    {
        const bool branch_taken_0x265e1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x265E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E1Cu;
        // 0x265e20: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e1c) {
            ctx->pc = 0x265E6Cu;
            goto label_265e6c;
        }
    }
    ctx->pc = 0x265E24u;
label_265e24:
    // 0x265e24: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x265e24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265e28:
    // 0x265e28: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x265e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_265e2c:
    // 0x265e2c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x265e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_265e30:
    // 0x265e30: 0x8de400c0  lw          $a0, 0xC0($t7)
    ctx->pc = 0x265e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_265e34:
    // 0x265e34: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
label_265e38:
    if (ctx->pc == 0x265E38u) {
        ctx->pc = 0x265E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E34u;
        // 0x265e38: 0x8dc4fff4  lw          $a0, -0xC($t6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E3Cu;
        goto label_265e3c;
    }
    ctx->pc = 0x265E34u;
    {
        const bool branch_taken_0x265e34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x265e34) {
            ctx->pc = 0x265E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265E34u;
            // 0x265e38: 0x8dc4fff4  lw          $a0, -0xC($t6) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265E5Cu;
            goto label_265e5c;
        }
    }
    ctx->pc = 0x265E3Cu;
label_265e3c:
    // 0x265e3c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x265e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_265e40:
    // 0x265e40: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x265e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_265e44:
    // 0x265e44: 0x40f809  jalr        $v0
label_265e48:
    if (ctx->pc == 0x265E48u) {
        ctx->pc = 0x265E4Cu;
        goto label_265e4c;
    }
    ctx->pc = 0x265E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265E4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265E44u, 0x265E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265E4Cu;
label_265e4c:
    // 0x265e4c: 0x54510007  bnel        $v0, $s1, . + 4 + (0x7 << 2)
label_265e50:
    if (ctx->pc == 0x265E50u) {
        ctx->pc = 0x265E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E4Cu;
        // 0x265e50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E54u;
        goto label_265e54;
    }
    ctx->pc = 0x265E4Cu;
    {
        const bool branch_taken_0x265e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x265e4c) {
            ctx->pc = 0x265E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265E4Cu;
            // 0x265e50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265E6Cu;
            goto label_265e6c;
        }
    }
    ctx->pc = 0x265E54u;
label_265e54:
    // 0x265e54: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x265e54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265e58:
    // 0x265e58: 0x8dc4fff4  lw          $a0, -0xC($t6)
    ctx->pc = 0x265e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_265e5c:
    // 0x265e5c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265e60:
    // 0x265e60: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265e64:
    // 0x265e64: 0xc098b96  jal         func_262E58
label_265e68:
    if (ctx->pc == 0x265E68u) {
        ctx->pc = 0x265E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E64u;
        // 0x265e68: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E6Cu;
        goto label_265e6c;
    }
    ctx->pc = 0x265E64u;
    SET_GPR_U32(ctx, 31, 0x265E6Cu);
    ctx->pc = 0x265E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E64u;
    // 0x265e68: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265E64u, 0x265E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E6Cu;
label_265e6c:
    // 0x265e6c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x265e6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265e70:
    // 0x265e70: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x265e70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_265e74:
    // 0x265e74: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x265e74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_265e78:
    // 0x265e78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x265e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_265e7c:
    // 0x265e7c: 0x3e00008  jr          $ra
label_265e80:
    if (ctx->pc == 0x265E80u) {
        ctx->pc = 0x265E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E7Cu;
        // 0x265e80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E84u;
        goto label_265e84;
    }
    ctx->pc = 0x265E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E7Cu;
        // 0x265e80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265E84u;
label_265e84:
    // 0x265e84: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x265e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265e88:
    // 0x265e88: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_265e8c:
    if (ctx->pc == 0x265E8Cu) {
        ctx->pc = 0x265E90u;
        goto label_265e90;
    }
    ctx->pc = 0x265E88u;
    {
        const bool branch_taken_0x265e88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x265e88) {
            ctx->pc = 0x265EF4u;
            goto label_265ef4;
        }
    }
    ctx->pc = 0x265E90u;
label_265e90:
    // 0x265e90: 0xc07c63c  jal         func_1F18F0
label_265e94:
    if (ctx->pc == 0x265E94u) {
        ctx->pc = 0x265E98u;
        goto label_265e98;
    }
    ctx->pc = 0x265E90u;
    SET_GPR_U32(ctx, 31, 0x265E98u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x265E90u, 0x265E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E98u;
label_265e98:
    // 0x265e98: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265e98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265e9c:
    // 0x265e9c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265ea0:
    // 0x265ea0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265ea4:
    // 0x265ea4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265ea8:
    // 0x265ea8: 0xc098b96  jal         func_262E58
label_265eac:
    if (ctx->pc == 0x265EACu) {
        ctx->pc = 0x265EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EA8u;
        // 0x265eac: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265EB0u;
        goto label_265eb0;
    }
    ctx->pc = 0x265EA8u;
    SET_GPR_U32(ctx, 31, 0x265EB0u);
    ctx->pc = 0x265EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265EA8u;
    // 0x265eac: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265EA8u, 0x265EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265EB0u;
label_265eb0:
    // 0x265eb0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265eb4:
    // 0x265eb4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x265eb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265eb8:
    // 0x265eb8: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x265eb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_265ebc:
    // 0x265ebc: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x265ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_265ec0:
    // 0x265ec0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x265ec0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_265ec4:
    // 0x265ec4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_265ec8:
    if (ctx->pc == 0x265EC8u) {
        ctx->pc = 0x265ECCu;
        goto label_265ecc;
    }
    ctx->pc = 0x265EC4u;
    {
        const bool branch_taken_0x265ec4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x265ec4) {
            ctx->pc = 0x265ED8u;
            goto label_265ed8;
        }
    }
    ctx->pc = 0x265ECCu;
label_265ecc:
    // 0x265ecc: 0xc07aed2  jal         func_1EBB48
label_265ed0:
    if (ctx->pc == 0x265ED0u) {
        ctx->pc = 0x265ED4u;
        goto label_265ed4;
    }
    ctx->pc = 0x265ECCu;
    SET_GPR_U32(ctx, 31, 0x265ED4u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x265ECCu, 0x265ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265ED4u;
label_265ed4:
    // 0x265ed4: 0x0  nop
    ctx->pc = 0x265ed4u;
    // NOP
label_265ed8:
    // 0x265ed8: 0xc07c654  jal         func_1F1950
label_265edc:
    if (ctx->pc == 0x265EDCu) {
        ctx->pc = 0x265EE0u;
        goto label_265ee0;
    }
    ctx->pc = 0x265ED8u;
    SET_GPR_U32(ctx, 31, 0x265EE0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265ED8u, 0x265EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265EE0u;
label_265ee0:
    // 0x265ee0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_265ee4:
    if (ctx->pc == 0x265EE4u) {
        ctx->pc = 0x265EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EE0u;
        // 0x265ee4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265EE8u;
        goto label_265ee8;
    }
    ctx->pc = 0x265EE0u;
    {
        const bool branch_taken_0x265ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EE0u;
        // 0x265ee4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265ee0) {
            ctx->pc = 0x265E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265e70;
        }
    }
    ctx->pc = 0x265EE8u;
label_265ee8:
    // 0x265ee8: 0xc07c654  jal         func_1F1950
label_265eec:
    if (ctx->pc == 0x265EECu) {
        ctx->pc = 0x265EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EE8u;
        // 0x265eec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265EF0u;
        goto label_265ef0;
    }
    ctx->pc = 0x265EE8u;
    SET_GPR_U32(ctx, 31, 0x265EF0u);
    ctx->pc = 0x265EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265EE8u;
    // 0x265eec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265EE8u, 0x265EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265EF0u;
label_265ef0:
    // 0x265ef0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265ef4:
    // 0x265ef4: 0xc07e820  jal         func_1FA080
label_265ef8:
    if (ctx->pc == 0x265EF8u) {
        ctx->pc = 0x265EFCu;
        goto label_265efc;
    }
    ctx->pc = 0x265EF4u;
    SET_GPR_U32(ctx, 31, 0x265EFCu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x265EF4u, 0x265EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265EFCu;
label_265efc:
    // 0x265efc: 0x0  nop
    ctx->pc = 0x265efcu;
    // NOP
label_265f00:
    // 0x265f00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x265f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_265f04:
    // 0x265f04: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x265f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_265f08:
    // 0x265f08: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x265f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_265f0c:
    // 0x265f0c: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x265f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_265f10:
    // 0x265f10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x265f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265f14:
    // 0x265f14: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x265f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_265f18:
    // 0x265f18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x265f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265f1c:
    // 0x265f1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x265f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_265f20:
    // 0x265f20: 0xc07ffb0  jal         func_1FFEC0
label_265f24:
    if (ctx->pc == 0x265F24u) {
        ctx->pc = 0x265F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F20u;
        // 0x265f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265F28u;
        goto label_265f28;
    }
    ctx->pc = 0x265F20u;
    SET_GPR_U32(ctx, 31, 0x265F28u);
    ctx->pc = 0x265F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265F20u;
    // 0x265f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x265F20u, 0x265F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265F28u;
label_265f28:
    // 0x265f28: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x265f28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_265f2c:
    // 0x265f2c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x265f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_265f30:
    // 0x265f30: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x265f30u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_265f34:
    // 0x265f34: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x265f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_265f38:
    // 0x265f38: 0x8fad000c  lw          $t5, 0xC($sp)
    ctx->pc = 0x265f38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_265f3c:
    // 0x265f3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265f40:
    // 0x265f40: 0x8fac0010  lw          $t4, 0x10($sp)
    ctx->pc = 0x265f40u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_265f44:
    // 0x265f44: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x265f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265f48:
    // 0x265f48: 0x8fab0014  lw          $t3, 0x14($sp)
    ctx->pc = 0x265f48u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_265f4c:
    // 0x265f4c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x265f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_265f50:
    // 0x265f50: 0xfe0f0000  sd          $t7, 0x0($s0)
    ctx->pc = 0x265f50u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 15));
label_265f54:
    // 0x265f54: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x265f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
label_265f58:
    // 0x265f58: 0xae09000c  sw          $t1, 0xC($s0)
    ctx->pc = 0x265f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 9));
label_265f5c:
    // 0x265f5c: 0xae0a0010  sw          $t2, 0x10($s0)
    ctx->pc = 0x265f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 10));
label_265f60:
    // 0x265f60: 0xae0d0014  sw          $t5, 0x14($s0)
    ctx->pc = 0x265f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 13));
label_265f64:
    // 0x265f64: 0xae0c0018  sw          $t4, 0x18($s0)
    ctx->pc = 0x265f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 12));
label_265f68:
    // 0x265f68: 0xae0b001c  sw          $t3, 0x1C($s0)
    ctx->pc = 0x265f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 11));
label_265f6c:
    // 0x265f6c: 0xc099932  jal         func_2664C8
label_265f70:
    if (ctx->pc == 0x265F70u) {
        ctx->pc = 0x265F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F6Cu;
        // 0x265f70: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265F74u;
        goto label_265f74;
    }
    ctx->pc = 0x265F6Cu;
    SET_GPR_U32(ctx, 31, 0x265F74u);
    ctx->pc = 0x265F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265F6Cu;
    // 0x265f70: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x265F6Cu, 0x265F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265F74u;
label_265f74:
    // 0x265f74: 0x93af0040  lbu         $t7, 0x40($sp)
    ctx->pc = 0x265f74u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_265f78:
    // 0x265f78: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
label_265f7c:
    if (ctx->pc == 0x265F7Cu) {
        ctx->pc = 0x265F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F78u;
        // 0x265f7c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265F80u;
        goto label_265f80;
    }
    ctx->pc = 0x265F78u;
    {
        const bool branch_taken_0x265f78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x265F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F78u;
        // 0x265f7c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265f78) {
            ctx->pc = 0x265FC8u;
            goto label_265fc8;
        }
    }
    ctx->pc = 0x265F80u;
label_265f80:
    // 0x265f80: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x265f80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_265f84:
    // 0x265f84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x265f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_265f88:
    // 0x265f88: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x265f88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265f8c:
    // 0x265f8c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x265f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_265f90:
    // 0x265f90: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x265f90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_265f94:
    // 0x265f94: 0x8de500c0  lw          $a1, 0xC0($t7)
    ctx->pc = 0x265f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_265f98:
    // 0x265f98: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x265f98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_265f9c:
    // 0x265f9c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x265f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_265fa0:
    // 0x265fa0: 0x1e0f809  jalr        $t7
label_265fa4:
    if (ctx->pc == 0x265FA4u) {
        ctx->pc = 0x265FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FA0u;
        // 0x265fa4: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265FA8u;
        goto label_265fa8;
    }
    ctx->pc = 0x265FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x265FA8u);
        ctx->pc = 0x265FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FA0u;
        // 0x265fa4: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265FA0u, 0x265FA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265FA8u;
label_265fa8:
    // 0x265fa8: 0xdfae0028  ld          $t6, 0x28($sp)
    ctx->pc = 0x265fa8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_265fac:
    // 0x265fac: 0xdfad0030  ld          $t5, 0x30($sp)
    ctx->pc = 0x265facu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_265fb0:
    // 0x265fb0: 0xdfac0038  ld          $t4, 0x38($sp)
    ctx->pc = 0x265fb0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_265fb4:
    // 0x265fb4: 0xdfaf0020  ld          $t7, 0x20($sp)
    ctx->pc = 0x265fb4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_265fb8:
    // 0x265fb8: 0xfe0e0008  sd          $t6, 0x8($s0)
    ctx->pc = 0x265fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 14));
label_265fbc:
    // 0x265fbc: 0xfe0f0000  sd          $t7, 0x0($s0)
    ctx->pc = 0x265fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 15));
label_265fc0:
    // 0x265fc0: 0xfe0d0010  sd          $t5, 0x10($s0)
    ctx->pc = 0x265fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 13));
label_265fc4:
    // 0x265fc4: 0xfe0c0018  sd          $t4, 0x18($s0)
    ctx->pc = 0x265fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 12));
label_265fc8:
    // 0x265fc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x265fc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265fcc:
    // 0x265fcc: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x265fccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_265fd0:
    // 0x265fd0: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x265fd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_265fd4:
    // 0x265fd4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x265fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_265fd8:
    // 0x265fd8: 0x3e00008  jr          $ra
label_265fdc:
    if (ctx->pc == 0x265FDCu) {
        ctx->pc = 0x265FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FD8u;
        // 0x265fdc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265FE0u;
        goto label_265fe0;
    }
    ctx->pc = 0x265FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FD8u;
        // 0x265fdc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265FE0u;
label_265fe0:
    // 0x265fe0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x265fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265fe4:
    // 0x265fe4: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
label_265fe8:
    if (ctx->pc == 0x265FE8u) {
        ctx->pc = 0x265FECu;
        goto label_265fec;
    }
    ctx->pc = 0x265FE4u;
    {
        const bool branch_taken_0x265fe4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x265fe4) {
            ctx->pc = 0x26604Cu;
            goto label_26604c;
        }
    }
    ctx->pc = 0x265FECu;
label_265fec:
    // 0x265fec: 0xc07c63c  jal         func_1F18F0
label_265ff0:
    if (ctx->pc == 0x265FF0u) {
        ctx->pc = 0x265FF4u;
        goto label_265ff4;
    }
    ctx->pc = 0x265FECu;
    SET_GPR_U32(ctx, 31, 0x265FF4u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x265FECu, 0x265FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265FF4u;
label_265ff4:
    // 0x265ff4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x265ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_265ff8:
    // 0x265ff8: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265ffc:
    // 0x265ffc: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x265ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_266000:
    // 0x266000: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_266004:
    // 0x266004: 0xc098b96  jal         func_262E58
label_266008:
    if (ctx->pc == 0x266008u) {
        ctx->pc = 0x266008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266004u;
        // 0x266008: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26600Cu;
        goto label_26600c;
    }
    ctx->pc = 0x266004u;
    SET_GPR_U32(ctx, 31, 0x26600Cu);
    ctx->pc = 0x266008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266004u;
    // 0x266008: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x266004u, 0x26600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26600Cu;
label_26600c:
    // 0x26600c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26600cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_266010:
    // 0x266010: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266010u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266014:
    // 0x266014: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x266014u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_266018:
    // 0x266018: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x266018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_26601c:
    // 0x26601c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x26601cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_266020:
    // 0x266020: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_266024:
    if (ctx->pc == 0x266024u) {
        ctx->pc = 0x266028u;
        goto label_266028;
    }
    ctx->pc = 0x266020u;
    {
        const bool branch_taken_0x266020 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x266020) {
            ctx->pc = 0x266030u;
            goto label_266030;
        }
    }
    ctx->pc = 0x266028u;
label_266028:
    // 0x266028: 0xc07aed2  jal         func_1EBB48
label_26602c:
    if (ctx->pc == 0x26602Cu) {
        ctx->pc = 0x266030u;
        goto label_266030;
    }
    ctx->pc = 0x266028u;
    SET_GPR_U32(ctx, 31, 0x266030u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x266028u, 0x266030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266030u;
label_266030:
    // 0x266030: 0xc07c654  jal         func_1F1950
label_266034:
    if (ctx->pc == 0x266034u) {
        ctx->pc = 0x266038u;
        goto label_266038;
    }
    ctx->pc = 0x266030u;
    SET_GPR_U32(ctx, 31, 0x266038u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x266030u, 0x266038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266038u;
label_266038:
    // 0x266038: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_26603c:
    if (ctx->pc == 0x26603Cu) {
        ctx->pc = 0x26603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266038u;
        // 0x26603c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266040u;
        goto label_266040;
    }
    ctx->pc = 0x266038u;
    {
        const bool branch_taken_0x266038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266038u;
        // 0x26603c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266038) {
            ctx->pc = 0x265FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265fcc;
        }
    }
    ctx->pc = 0x266040u;
label_266040:
    // 0x266040: 0xc07c654  jal         func_1F1950
label_266044:
    if (ctx->pc == 0x266044u) {
        ctx->pc = 0x266044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266040u;
        // 0x266044: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266048u;
        goto label_266048;
    }
    ctx->pc = 0x266040u;
    SET_GPR_U32(ctx, 31, 0x266048u);
    ctx->pc = 0x266044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266040u;
    // 0x266044: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x266040u, 0x266048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266048u;
label_266048:
    // 0x266048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x266048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26604c:
    // 0x26604c: 0xc07e820  jal         func_1FA080
label_266050:
    if (ctx->pc == 0x266050u) {
        ctx->pc = 0x266054u;
        goto label_266054;
    }
    ctx->pc = 0x26604Cu;
    SET_GPR_U32(ctx, 31, 0x266054u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26604Cu, 0x266054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266054u;
label_266054:
    // 0x266054: 0x0  nop
    ctx->pc = 0x266054u;
    // NOP
    ctx->pc = 0x266058u;
}
