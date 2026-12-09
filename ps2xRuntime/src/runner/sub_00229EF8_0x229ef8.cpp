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

// Function: sub_00229EF8
// Address: 0x229ef8 - 0x22a070
void sub_00229EF8_0x229ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229EF8_0x229ef8");
#endif

    switch (ctx->pc) {
        case 0x229ef8u: goto label_229ef8;
        case 0x229efcu: goto label_229efc;
        case 0x229f00u: goto label_229f00;
        case 0x229f04u: goto label_229f04;
        case 0x229f08u: goto label_229f08;
        case 0x229f0cu: goto label_229f0c;
        case 0x229f10u: goto label_229f10;
        case 0x229f14u: goto label_229f14;
        case 0x229f18u: goto label_229f18;
        case 0x229f1cu: goto label_229f1c;
        case 0x229f20u: goto label_229f20;
        case 0x229f24u: goto label_229f24;
        case 0x229f28u: goto label_229f28;
        case 0x229f2cu: goto label_229f2c;
        case 0x229f30u: goto label_229f30;
        case 0x229f34u: goto label_229f34;
        case 0x229f38u: goto label_229f38;
        case 0x229f3cu: goto label_229f3c;
        case 0x229f40u: goto label_229f40;
        case 0x229f44u: goto label_229f44;
        case 0x229f48u: goto label_229f48;
        case 0x229f4cu: goto label_229f4c;
        case 0x229f50u: goto label_229f50;
        case 0x229f54u: goto label_229f54;
        case 0x229f58u: goto label_229f58;
        case 0x229f5cu: goto label_229f5c;
        case 0x229f60u: goto label_229f60;
        case 0x229f64u: goto label_229f64;
        case 0x229f68u: goto label_229f68;
        case 0x229f6cu: goto label_229f6c;
        case 0x229f70u: goto label_229f70;
        case 0x229f74u: goto label_229f74;
        case 0x229f78u: goto label_229f78;
        case 0x229f7cu: goto label_229f7c;
        case 0x229f80u: goto label_229f80;
        case 0x229f84u: goto label_229f84;
        case 0x229f88u: goto label_229f88;
        case 0x229f8cu: goto label_229f8c;
        case 0x229f90u: goto label_229f90;
        case 0x229f94u: goto label_229f94;
        case 0x229f98u: goto label_229f98;
        case 0x229f9cu: goto label_229f9c;
        case 0x229fa0u: goto label_229fa0;
        case 0x229fa4u: goto label_229fa4;
        case 0x229fa8u: goto label_229fa8;
        case 0x229facu: goto label_229fac;
        case 0x229fb0u: goto label_229fb0;
        case 0x229fb4u: goto label_229fb4;
        case 0x229fb8u: goto label_229fb8;
        case 0x229fbcu: goto label_229fbc;
        case 0x229fc0u: goto label_229fc0;
        case 0x229fc4u: goto label_229fc4;
        case 0x229fc8u: goto label_229fc8;
        case 0x229fccu: goto label_229fcc;
        case 0x229fd0u: goto label_229fd0;
        case 0x229fd4u: goto label_229fd4;
        case 0x229fd8u: goto label_229fd8;
        case 0x229fdcu: goto label_229fdc;
        case 0x229fe0u: goto label_229fe0;
        case 0x229fe4u: goto label_229fe4;
        case 0x229fe8u: goto label_229fe8;
        case 0x229fecu: goto label_229fec;
        case 0x229ff0u: goto label_229ff0;
        case 0x229ff4u: goto label_229ff4;
        case 0x229ff8u: goto label_229ff8;
        case 0x229ffcu: goto label_229ffc;
        case 0x22a000u: goto label_22a000;
        case 0x22a004u: goto label_22a004;
        case 0x22a008u: goto label_22a008;
        case 0x22a00cu: goto label_22a00c;
        case 0x22a010u: goto label_22a010;
        case 0x22a014u: goto label_22a014;
        case 0x22a018u: goto label_22a018;
        case 0x22a01cu: goto label_22a01c;
        case 0x22a020u: goto label_22a020;
        case 0x22a024u: goto label_22a024;
        case 0x22a028u: goto label_22a028;
        case 0x22a02cu: goto label_22a02c;
        case 0x22a030u: goto label_22a030;
        case 0x22a034u: goto label_22a034;
        case 0x22a038u: goto label_22a038;
        case 0x22a03cu: goto label_22a03c;
        case 0x22a040u: goto label_22a040;
        case 0x22a044u: goto label_22a044;
        case 0x22a048u: goto label_22a048;
        case 0x22a04cu: goto label_22a04c;
        case 0x22a050u: goto label_22a050;
        case 0x22a054u: goto label_22a054;
        case 0x22a058u: goto label_22a058;
        case 0x22a05cu: goto label_22a05c;
        case 0x22a060u: goto label_22a060;
        case 0x22a064u: goto label_22a064;
        case 0x22a068u: goto label_22a068;
        case 0x22a06cu: goto label_22a06c;
        default: break;
    }

    ctx->pc = 0x229ef8u;

label_229ef8:
    // 0x229ef8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x229ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_229efc:
    // 0x229efc: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x229efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_229f00:
    // 0x229f00: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x229f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_229f04:
    // 0x229f04: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x229f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_229f08:
    // 0x229f08: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x229f08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_229f0c:
    // 0x229f0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x229f0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_229f10:
    // 0x229f10: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x229f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_229f14:
    // 0x229f14: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x229f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_229f18:
    // 0x229f18: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_229f1c:
    if (ctx->pc == 0x229F1Cu) {
        ctx->pc = 0x229F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F18u;
        // 0x229f1c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229F20u;
        goto label_229f20;
    }
    ctx->pc = 0x229F18u;
    {
        const bool branch_taken_0x229f18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F18u;
        // 0x229f1c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229f18) {
            ctx->pc = 0x229F30u;
            goto label_229f30;
        }
    }
    ctx->pc = 0x229F20u;
label_229f20:
    // 0x229f20: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229f20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229f24:
    // 0x229f24: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x229f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_229f28:
    // 0x229f28: 0x1e0f809  jalr        $t7
label_229f2c:
    if (ctx->pc == 0x229F2Cu) {
        ctx->pc = 0x229F30u;
        goto label_229f30;
    }
    ctx->pc = 0x229F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229F30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229F28u, 0x229F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229F30u;
label_229f30:
    // 0x229f30: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x229f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_229f34:
    // 0x229f34: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x229f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_229f38:
    // 0x229f38: 0xc08eed0  jal         func_23BB40
label_229f3c:
    if (ctx->pc == 0x229F3Cu) {
        ctx->pc = 0x229F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F38u;
        // 0x229f3c: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229F40u;
        goto label_229f40;
    }
    ctx->pc = 0x229F38u;
    SET_GPR_U32(ctx, 31, 0x229F40u);
    ctx->pc = 0x229F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229F38u;
    // 0x229f3c: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x229F38u, 0x229F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229F40u;
label_229f40:
    // 0x229f40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229f44:
    // 0x229f44: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_229f48:
    if (ctx->pc == 0x229F48u) {
        ctx->pc = 0x229F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F44u;
        // 0x229f48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229F4Cu;
        goto label_229f4c;
    }
    ctx->pc = 0x229F44u;
    {
        const bool branch_taken_0x229f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F44u;
        // 0x229f48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229f44) {
            ctx->pc = 0x229F64u;
            goto label_229f64;
        }
    }
    ctx->pc = 0x229F4Cu;
label_229f4c:
    // 0x229f4c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x229f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_229f50:
    // 0x229f50: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x229f50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_229f54:
    // 0x229f54: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x229f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_229f58:
    // 0x229f58: 0x24c681e0  addiu       $a2, $a2, -0x7E20
    ctx->pc = 0x229f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935008));
label_229f5c:
    // 0x229f5c: 0xc07b2c6  jal         func_1ECB18
label_229f60:
    if (ctx->pc == 0x229F60u) {
        ctx->pc = 0x229F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F5Cu;
        // 0x229f60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229F64u;
        goto label_229f64;
    }
    ctx->pc = 0x229F5Cu;
    SET_GPR_U32(ctx, 31, 0x229F64u);
    ctx->pc = 0x229F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229F5Cu;
    // 0x229f60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x229F5Cu, 0x229F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229F64u;
label_229f64:
    // 0x229f64: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
label_229f68:
    if (ctx->pc == 0x229F68u) {
        ctx->pc = 0x229F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F64u;
        // 0x229f68: 0x2624014c  addiu       $a0, $s1, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229F6Cu;
        goto label_229f6c;
    }
    ctx->pc = 0x229F64u;
    {
        const bool branch_taken_0x229f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F64u;
        // 0x229f68: 0x2624014c  addiu       $a0, $s1, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229f64) {
            ctx->pc = 0x22A038u;
            goto label_22a038;
        }
    }
    ctx->pc = 0x229F6Cu;
label_229f6c:
    // 0x229f6c: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x229f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_229f70:
    // 0x229f70: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x229f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_229f74:
    // 0x229f74: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x229f74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_229f78:
    // 0x229f78: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x229f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_229f7c:
    // 0x229f7c: 0x25c50008  addiu       $a1, $t6, 0x8
    ctx->pc = 0x229f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
label_229f80:
    // 0x229f80: 0xc08f30c  jal         func_23CC30
label_229f84:
    if (ctx->pc == 0x229F84u) {
        ctx->pc = 0x229F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F80u;
        // 0x229f84: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229F88u;
        goto label_229f88;
    }
    ctx->pc = 0x229F80u;
    SET_GPR_U32(ctx, 31, 0x229F88u);
    ctx->pc = 0x229F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229F80u;
    // 0x229f84: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC30u, 0x229F80u, 0x229F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229F88u;
label_229f88:
    // 0x229f88: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x229f88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_229f8c:
    // 0x229f8c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x229f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_229f90:
    // 0x229f90: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x229f90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_229f94:
    // 0x229f94: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x229f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_229f98:
    // 0x229f98: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x229f98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_229f9c:
    // 0x229f9c: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x229f9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_229fa0:
    // 0x229fa0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x229fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_229fa4:
    // 0x229fa4: 0xade20000  sw          $v0, 0x0($t7)
    ctx->pc = 0x229fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
label_229fa8:
    // 0x229fa8: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x229fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_229fac:
    // 0x229fac: 0xadc20004  sw          $v0, 0x4($t6)
    ctx->pc = 0x229facu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 2));
label_229fb0:
    // 0x229fb0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x229fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_229fb4:
    // 0x229fb4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229fb8:
    // 0x229fb8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x229fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229fbc:
    // 0x229fbc: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x229fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_229fc0:
    // 0x229fc0: 0x40f809  jalr        $v0
label_229fc4:
    if (ctx->pc == 0x229FC4u) {
        ctx->pc = 0x229FC8u;
        goto label_229fc8;
    }
    ctx->pc = 0x229FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229FC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229FC0u, 0x229FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229FC8u;
label_229fc8:
    // 0x229fc8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229fcc:
    // 0x229fcc: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_229fd0:
    if (ctx->pc == 0x229FD0u) {
        ctx->pc = 0x229FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229FCCu;
        // 0x229fd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229FD4u;
        goto label_229fd4;
    }
    ctx->pc = 0x229FCCu;
    {
        const bool branch_taken_0x229fcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229FCCu;
        // 0x229fd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229fcc) {
            ctx->pc = 0x22A020u;
            goto label_22a020;
        }
    }
    ctx->pc = 0x229FD4u;
label_229fd4:
    // 0x229fd4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229fd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229fd8:
    // 0x229fd8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x229fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_229fdc:
    // 0x229fdc: 0x1e0f809  jalr        $t7
label_229fe0:
    if (ctx->pc == 0x229FE0u) {
        ctx->pc = 0x229FE4u;
        goto label_229fe4;
    }
    ctx->pc = 0x229FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229FE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229FDCu, 0x229FE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229FE4u;
label_229fe4:
    // 0x229fe4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229fe8:
    // 0x229fe8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x229fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229fec:
    // 0x229fec: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x229fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_229ff0:
    // 0x229ff0: 0x40f809  jalr        $v0
label_229ff4:
    if (ctx->pc == 0x229FF4u) {
        ctx->pc = 0x229FF8u;
        goto label_229ff8;
    }
    ctx->pc = 0x229FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229FF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229FF0u, 0x229FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229FF8u;
label_229ff8:
    // 0x229ff8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_229ffc:
    if (ctx->pc == 0x229FFCu) {
        ctx->pc = 0x229FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229FF8u;
        // 0x229ffc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A000u;
        goto label_22a000;
    }
    ctx->pc = 0x229FF8u;
    {
        const bool branch_taken_0x229ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229ff8) {
            ctx->pc = 0x229FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229FF8u;
            // 0x229ffc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A020u;
            goto label_22a020;
        }
    }
    ctx->pc = 0x22A000u;
label_22a000:
    // 0x22a000: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a004:
    // 0x22a004: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22a008:
    if (ctx->pc == 0x22A008u) {
        ctx->pc = 0x22A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A004u;
        // 0x22a008: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A00Cu;
        goto label_22a00c;
    }
    ctx->pc = 0x22A004u;
    {
        const bool branch_taken_0x22a004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a004) {
            ctx->pc = 0x22A008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A004u;
            // 0x22a008: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A020u;
            goto label_22a020;
        }
    }
    ctx->pc = 0x22A00Cu;
label_22a00c:
    // 0x22a00c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a00cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a010:
    // 0x22a010: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a014:
    // 0x22a014: 0x1e0f809  jalr        $t7
label_22a018:
    if (ctx->pc == 0x22A018u) {
        ctx->pc = 0x22A01Cu;
        goto label_22a01c;
    }
    ctx->pc = 0x22A014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A01Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A014u, 0x22A01Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A01Cu;
label_22a01c:
    // 0x22a01c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22a01cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22a020:
    // 0x22a020: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22a020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22a024:
    // 0x22a024: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22a024u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22a028:
    // 0x22a028: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22a028u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22a02c:
    // 0x22a02c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22a02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22a030:
    // 0x22a030: 0x3e00008  jr          $ra
label_22a034:
    if (ctx->pc == 0x22A034u) {
        ctx->pc = 0x22A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A030u;
        // 0x22a034: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A038u;
        goto label_22a038;
    }
    ctx->pc = 0x22A030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A030u;
        // 0x22a034: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A038u;
label_22a038:
    // 0x22a038: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x22a038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_22a03c:
    // 0x22a03c: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x22a03cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_22a040:
    // 0x22a040: 0xc08f30c  jal         func_23CC30
label_22a044:
    if (ctx->pc == 0x22A044u) {
        ctx->pc = 0x22A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A040u;
        // 0x22a044: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A048u;
        goto label_22a048;
    }
    ctx->pc = 0x22A040u;
    SET_GPR_U32(ctx, 31, 0x22A048u);
    ctx->pc = 0x22A044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A040u;
    // 0x22a044: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC30u, 0x22A040u, 0x22A048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A048u;
label_22a048:
    // 0x22a048: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x22a048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22a04c:
    // 0x22a04c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22a04cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22a050:
    // 0x22a050: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x22a050u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22a054:
    // 0x22a054: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a058:
    // 0x22a058: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x22a058u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_22a05c:
    // 0x22a05c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x22a05cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22a060:
    // 0x22a060: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a064:
    // 0x22a064: 0xade20000  sw          $v0, 0x0($t7)
    ctx->pc = 0x22a064u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
label_22a068:
    // 0x22a068: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_22a06c:
    if (ctx->pc == 0x22A06Cu) {
        ctx->pc = 0x22A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A068u;
        // 0x22a06c: 0x8fae0030  lw          $t6, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A070u;
        goto label_fallthrough_0x22a068;
    }
    ctx->pc = 0x22A068u;
    {
        const bool branch_taken_0x22a068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A068u;
        // 0x22a06c: 0x8fae0030  lw          $t6, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a068) {
            ctx->pc = 0x229FACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229fac;
        }
    }
label_fallthrough_0x22a068:
    ctx->pc = 0x22A070u;
}
