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

// Function: sub_001D9E10
// Address: 0x1d9e10 - 0x1d9f80
void sub_001D9E10_0x1d9e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9E10_0x1d9e10");
#endif

    switch (ctx->pc) {
        case 0x1d9e10u: goto label_1d9e10;
        case 0x1d9e14u: goto label_1d9e14;
        case 0x1d9e18u: goto label_1d9e18;
        case 0x1d9e1cu: goto label_1d9e1c;
        case 0x1d9e20u: goto label_1d9e20;
        case 0x1d9e24u: goto label_1d9e24;
        case 0x1d9e28u: goto label_1d9e28;
        case 0x1d9e2cu: goto label_1d9e2c;
        case 0x1d9e30u: goto label_1d9e30;
        case 0x1d9e34u: goto label_1d9e34;
        case 0x1d9e38u: goto label_1d9e38;
        case 0x1d9e3cu: goto label_1d9e3c;
        case 0x1d9e40u: goto label_1d9e40;
        case 0x1d9e44u: goto label_1d9e44;
        case 0x1d9e48u: goto label_1d9e48;
        case 0x1d9e4cu: goto label_1d9e4c;
        case 0x1d9e50u: goto label_1d9e50;
        case 0x1d9e54u: goto label_1d9e54;
        case 0x1d9e58u: goto label_1d9e58;
        case 0x1d9e5cu: goto label_1d9e5c;
        case 0x1d9e60u: goto label_1d9e60;
        case 0x1d9e64u: goto label_1d9e64;
        case 0x1d9e68u: goto label_1d9e68;
        case 0x1d9e6cu: goto label_1d9e6c;
        case 0x1d9e70u: goto label_1d9e70;
        case 0x1d9e74u: goto label_1d9e74;
        case 0x1d9e78u: goto label_1d9e78;
        case 0x1d9e7cu: goto label_1d9e7c;
        case 0x1d9e80u: goto label_1d9e80;
        case 0x1d9e84u: goto label_1d9e84;
        case 0x1d9e88u: goto label_1d9e88;
        case 0x1d9e8cu: goto label_1d9e8c;
        case 0x1d9e90u: goto label_1d9e90;
        case 0x1d9e94u: goto label_1d9e94;
        case 0x1d9e98u: goto label_1d9e98;
        case 0x1d9e9cu: goto label_1d9e9c;
        case 0x1d9ea0u: goto label_1d9ea0;
        case 0x1d9ea4u: goto label_1d9ea4;
        case 0x1d9ea8u: goto label_1d9ea8;
        case 0x1d9eacu: goto label_1d9eac;
        case 0x1d9eb0u: goto label_1d9eb0;
        case 0x1d9eb4u: goto label_1d9eb4;
        case 0x1d9eb8u: goto label_1d9eb8;
        case 0x1d9ebcu: goto label_1d9ebc;
        case 0x1d9ec0u: goto label_1d9ec0;
        case 0x1d9ec4u: goto label_1d9ec4;
        case 0x1d9ec8u: goto label_1d9ec8;
        case 0x1d9eccu: goto label_1d9ecc;
        case 0x1d9ed0u: goto label_1d9ed0;
        case 0x1d9ed4u: goto label_1d9ed4;
        case 0x1d9ed8u: goto label_1d9ed8;
        case 0x1d9edcu: goto label_1d9edc;
        case 0x1d9ee0u: goto label_1d9ee0;
        case 0x1d9ee4u: goto label_1d9ee4;
        case 0x1d9ee8u: goto label_1d9ee8;
        case 0x1d9eecu: goto label_1d9eec;
        case 0x1d9ef0u: goto label_1d9ef0;
        case 0x1d9ef4u: goto label_1d9ef4;
        case 0x1d9ef8u: goto label_1d9ef8;
        case 0x1d9efcu: goto label_1d9efc;
        case 0x1d9f00u: goto label_1d9f00;
        case 0x1d9f04u: goto label_1d9f04;
        case 0x1d9f08u: goto label_1d9f08;
        case 0x1d9f0cu: goto label_1d9f0c;
        case 0x1d9f10u: goto label_1d9f10;
        case 0x1d9f14u: goto label_1d9f14;
        case 0x1d9f18u: goto label_1d9f18;
        case 0x1d9f1cu: goto label_1d9f1c;
        case 0x1d9f20u: goto label_1d9f20;
        case 0x1d9f24u: goto label_1d9f24;
        case 0x1d9f28u: goto label_1d9f28;
        case 0x1d9f2cu: goto label_1d9f2c;
        case 0x1d9f30u: goto label_1d9f30;
        case 0x1d9f34u: goto label_1d9f34;
        case 0x1d9f38u: goto label_1d9f38;
        case 0x1d9f3cu: goto label_1d9f3c;
        case 0x1d9f40u: goto label_1d9f40;
        case 0x1d9f44u: goto label_1d9f44;
        case 0x1d9f48u: goto label_1d9f48;
        case 0x1d9f4cu: goto label_1d9f4c;
        case 0x1d9f50u: goto label_1d9f50;
        case 0x1d9f54u: goto label_1d9f54;
        case 0x1d9f58u: goto label_1d9f58;
        case 0x1d9f5cu: goto label_1d9f5c;
        case 0x1d9f60u: goto label_1d9f60;
        case 0x1d9f64u: goto label_1d9f64;
        case 0x1d9f68u: goto label_1d9f68;
        case 0x1d9f6cu: goto label_1d9f6c;
        case 0x1d9f70u: goto label_1d9f70;
        case 0x1d9f74u: goto label_1d9f74;
        case 0x1d9f78u: goto label_1d9f78;
        case 0x1d9f7cu: goto label_1d9f7c;
        default: break;
    }

    ctx->pc = 0x1d9e10u;

label_1d9e10:
    // 0x1d9e10: 0x3c020044  lui         $v0, 0x44
    ctx->pc = 0x1d9e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
label_1d9e14:
    // 0x1d9e14: 0x3e00008  jr          $ra
label_1d9e18:
    if (ctx->pc == 0x1D9E18u) {
        ctx->pc = 0x1D9E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E14u;
        // 0x1d9e18: 0x24420fc0  addiu       $v0, $v0, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9E1Cu;
        goto label_1d9e1c;
    }
    ctx->pc = 0x1D9E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E14u;
        // 0x1d9e18: 0x24420fc0  addiu       $v0, $v0, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4032));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9E1Cu;
label_1d9e1c:
    // 0x1d9e1c: 0x0  nop
    ctx->pc = 0x1d9e1cu;
    // NOP
label_1d9e20:
    // 0x1d9e20: 0x3c020044  lui         $v0, 0x44
    ctx->pc = 0x1d9e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
label_1d9e24:
    // 0x1d9e24: 0x3e00008  jr          $ra
label_1d9e28:
    if (ctx->pc == 0x1D9E28u) {
        ctx->pc = 0x1D9E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E24u;
        // 0x1d9e28: 0x244217c0  addiu       $v0, $v0, 0x17C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9E2Cu;
        goto label_1d9e2c;
    }
    ctx->pc = 0x1D9E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E24u;
        // 0x1d9e28: 0x244217c0  addiu       $v0, $v0, 0x17C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6080));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9E2Cu;
label_1d9e2c:
    // 0x1d9e2c: 0x0  nop
    ctx->pc = 0x1d9e2cu;
    // NOP
label_1d9e30:
    // 0x1d9e30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d9e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1d9e34:
    // 0x1d9e34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1d9e38:
    // 0x1d9e38: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d9e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1d9e3c:
    // 0x1d9e3c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1d9e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1d9e40:
    // 0x1d9e40: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d9e40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_1d9e44:
    // 0x1d9e44: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1d9e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1d9e48:
    // 0x1d9e48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d9e48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d9e4c:
    // 0x1d9e4c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1d9e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1d9e50:
    // 0x1d9e50: 0x26101080  addiu       $s0, $s0, 0x1080
    ctx->pc = 0x1d9e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4224));
label_1d9e54:
    // 0x1d9e54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d9e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1d9e58:
    // 0x1d9e58: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1d9e58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1d9e5c:
    // 0x1d9e5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d9e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1d9e60:
    // 0x1d9e60: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1d9e60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1d9e64:
    // 0x1d9e64: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1d9e64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d9e68:
    // 0x1d9e68: 0xc0833b4  jal         func_20CED0
label_1d9e6c:
    if (ctx->pc == 0x1D9E6Cu) {
        ctx->pc = 0x1D9E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E68u;
        // 0x1d9e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9E70u;
        goto label_1d9e70;
    }
    ctx->pc = 0x1D9E68u;
    SET_GPR_U32(ctx, 31, 0x1D9E70u);
    ctx->pc = 0x1D9E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9E68u;
    // 0x1d9e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9E68u, 0x1D9E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E70u;
label_1d9e70:
    // 0x1d9e70: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x1d9e70u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
label_1d9e74:
    // 0x1d9e74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d9e78:
    // 0x1d9e78: 0xc0833d4  jal         func_20CF50
label_1d9e7c:
    if (ctx->pc == 0x1D9E7Cu) {
        ctx->pc = 0x1D9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E78u;
        // 0x1d9e7c: 0x26310f78  addiu       $s1, $s1, 0xF78 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9E80u;
        goto label_1d9e80;
    }
    ctx->pc = 0x1D9E78u;
    SET_GPR_U32(ctx, 31, 0x1D9E80u);
    ctx->pc = 0x1D9E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9E78u;
    // 0x1d9e7c: 0x26310f78  addiu       $s1, $s1, 0xF78 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9E78u, 0x1D9E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E80u;
label_1d9e80:
    // 0x1d9e80: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d9e80u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_1d9e84:
    // 0x1d9e84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d9e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d9e88:
    // 0x1d9e88: 0xc0833b4  jal         func_20CED0
label_1d9e8c:
    if (ctx->pc == 0x1D9E8Cu) {
        ctx->pc = 0x1D9E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E88u;
        // 0x1d9e8c: 0x26101168  addiu       $s0, $s0, 0x1168 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9E90u;
        goto label_1d9e90;
    }
    ctx->pc = 0x1D9E88u;
    SET_GPR_U32(ctx, 31, 0x1D9E90u);
    ctx->pc = 0x1D9E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9E88u;
    // 0x1d9e8c: 0x26101168  addiu       $s0, $s0, 0x1168 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9E88u, 0x1D9E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E90u;
label_1d9e90:
    // 0x1d9e90: 0xc0833d4  jal         func_20CF50
label_1d9e94:
    if (ctx->pc == 0x1D9E94u) {
        ctx->pc = 0x1D9E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E90u;
        // 0x1d9e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9E98u;
        goto label_1d9e98;
    }
    ctx->pc = 0x1D9E90u;
    SET_GPR_U32(ctx, 31, 0x1D9E98u);
    ctx->pc = 0x1D9E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9E90u;
    // 0x1d9e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9E90u, 0x1D9E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E98u;
label_1d9e98:
    // 0x1d9e98: 0xc0833b4  jal         func_20CED0
label_1d9e9c:
    if (ctx->pc == 0x1D9E9Cu) {
        ctx->pc = 0x1D9E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E98u;
        // 0x1d9e9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9EA0u;
        goto label_1d9ea0;
    }
    ctx->pc = 0x1D9E98u;
    SET_GPR_U32(ctx, 31, 0x1D9EA0u);
    ctx->pc = 0x1D9E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9E98u;
    // 0x1d9e9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9E98u, 0x1D9EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9EA0u;
label_1d9ea0:
    // 0x1d9ea0: 0xc0833d4  jal         func_20CF50
label_1d9ea4:
    if (ctx->pc == 0x1D9EA4u) {
        ctx->pc = 0x1D9EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EA0u;
        // 0x1d9ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9EA8u;
        goto label_1d9ea8;
    }
    ctx->pc = 0x1D9EA0u;
    SET_GPR_U32(ctx, 31, 0x1D9EA8u);
    ctx->pc = 0x1D9EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9EA0u;
    // 0x1d9ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9EA0u, 0x1D9EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9EA8u;
label_1d9ea8:
    // 0x1d9ea8: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d9ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_1d9eac:
    // 0x1d9eac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d9eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d9eb0:
    // 0x1d9eb0: 0xc0833b4  jal         func_20CED0
label_1d9eb4:
    if (ctx->pc == 0x1D9EB4u) {
        ctx->pc = 0x1D9EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EB0u;
        // 0x1d9eb4: 0x26101190  addiu       $s0, $s0, 0x1190 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9EB8u;
        goto label_1d9eb8;
    }
    ctx->pc = 0x1D9EB0u;
    SET_GPR_U32(ctx, 31, 0x1D9EB8u);
    ctx->pc = 0x1D9EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9EB0u;
    // 0x1d9eb4: 0x26101190  addiu       $s0, $s0, 0x1190 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9EB0u, 0x1D9EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9EB8u;
label_1d9eb8:
    // 0x1d9eb8: 0xc0833d4  jal         func_20CF50
label_1d9ebc:
    if (ctx->pc == 0x1D9EBCu) {
        ctx->pc = 0x1D9EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EB8u;
        // 0x1d9ebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9EC0u;
        goto label_1d9ec0;
    }
    ctx->pc = 0x1D9EB8u;
    SET_GPR_U32(ctx, 31, 0x1D9EC0u);
    ctx->pc = 0x1D9EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9EB8u;
    // 0x1d9ebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9EB8u, 0x1D9EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9EC0u;
label_1d9ec0:
    // 0x1d9ec0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d9ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d9ec4:
    // 0x1d9ec4: 0xc0833b4  jal         func_20CED0
label_1d9ec8:
    if (ctx->pc == 0x1D9EC8u) {
        ctx->pc = 0x1D9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EC4u;
        // 0x1d9ec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9ECCu;
        goto label_1d9ecc;
    }
    ctx->pc = 0x1D9EC4u;
    SET_GPR_U32(ctx, 31, 0x1D9ECCu);
    ctx->pc = 0x1D9EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9EC4u;
    // 0x1d9ec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9EC4u, 0x1D9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9ECCu;
label_1d9ecc:
    // 0x1d9ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d9ed0:
    // 0x1d9ed0: 0xc0833d4  jal         func_20CF50
label_1d9ed4:
    if (ctx->pc == 0x1D9ED4u) {
        ctx->pc = 0x1D9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9ED0u;
        // 0x1d9ed4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9ED8u;
        goto label_1d9ed8;
    }
    ctx->pc = 0x1D9ED0u;
    SET_GPR_U32(ctx, 31, 0x1D9ED8u);
    ctx->pc = 0x1D9ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9ED0u;
    // 0x1d9ed4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9ED0u, 0x1D9ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9ED8u;
label_1d9ed8:
    // 0x1d9ed8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1d9ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1d9edc:
    // 0x1d9edc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d9edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d9ee0:
    // 0x1d9ee0: 0xc0767e0  jal         func_1D9F80
label_1d9ee4:
    if (ctx->pc == 0x1D9EE4u) {
        ctx->pc = 0x1D9EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EE0u;
        // 0x1d9ee4: 0x24a511a0  addiu       $a1, $a1, 0x11A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9EE8u;
        goto label_1d9ee8;
    }
    ctx->pc = 0x1D9EE0u;
    SET_GPR_U32(ctx, 31, 0x1D9EE8u);
    ctx->pc = 0x1D9EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9EE0u;
    // 0x1d9ee4: 0x24a511a0  addiu       $a1, $a1, 0x11A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9F80u, 0x1D9EE0u, 0x1D9EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9EE8u;
label_1d9ee8:
    // 0x1d9ee8: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
label_1d9eec:
    if (ctx->pc == 0x1D9EECu) {
        ctx->pc = 0x1D9EF0u;
        goto label_1d9ef0;
    }
    ctx->pc = 0x1D9EE8u;
    {
        const bool branch_taken_0x1d9ee8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9ee8) {
            ctx->pc = 0x1D9F70u;
            goto label_1d9f70;
        }
    }
    ctx->pc = 0x1D9EF0u;
label_1d9ef0:
    // 0x1d9ef0: 0x260f809  jalr        $s3
label_1d9ef4:
    if (ctx->pc == 0x1D9EF4u) {
        ctx->pc = 0x1D9EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EF0u;
        // 0x1d9ef4: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9EF8u;
        goto label_1d9ef8;
    }
    ctx->pc = 0x1D9EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x1D9EF8u);
        ctx->pc = 0x1D9EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EF0u;
        // 0x1d9ef4: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9EF0u, 0x1D9EF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D9EF8u;
label_1d9ef8:
    // 0x1d9ef8: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1d9ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
label_1d9efc:
    // 0x1d9efc: 0xc0833b4  jal         func_20CED0
label_1d9f00:
    if (ctx->pc == 0x1D9F00u) {
        ctx->pc = 0x1D9F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EFCu;
        // 0x1d9f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9F04u;
        goto label_1d9f04;
    }
    ctx->pc = 0x1D9EFCu;
    SET_GPR_U32(ctx, 31, 0x1D9F04u);
    ctx->pc = 0x1D9F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9EFCu;
    // 0x1d9f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9EFCu, 0x1D9F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F04u;
label_1d9f04:
    // 0x1d9f04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d9f08:
    // 0x1d9f08: 0xc0833d4  jal         func_20CF50
label_1d9f0c:
    if (ctx->pc == 0x1D9F0Cu) {
        ctx->pc = 0x1D9F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F08u;
        // 0x1d9f0c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9F10u;
        goto label_1d9f10;
    }
    ctx->pc = 0x1D9F08u;
    SET_GPR_U32(ctx, 31, 0x1D9F10u);
    ctx->pc = 0x1D9F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F08u;
    // 0x1d9f0c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9F08u, 0x1D9F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F10u;
label_1d9f10:
    // 0x1d9f10: 0x261011a8  addiu       $s0, $s0, 0x11A8
    ctx->pc = 0x1d9f10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4520));
label_1d9f14:
    // 0x1d9f14: 0xc0833b4  jal         func_20CED0
label_1d9f18:
    if (ctx->pc == 0x1D9F18u) {
        ctx->pc = 0x1D9F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F14u;
        // 0x1d9f18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9F1Cu;
        goto label_1d9f1c;
    }
    ctx->pc = 0x1D9F14u;
    SET_GPR_U32(ctx, 31, 0x1D9F1Cu);
    ctx->pc = 0x1D9F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F14u;
    // 0x1d9f18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9F14u, 0x1D9F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F1Cu;
label_1d9f1c:
    // 0x1d9f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d9f20:
    // 0x1d9f20: 0xc0833d4  jal         func_20CF50
label_1d9f24:
    if (ctx->pc == 0x1D9F24u) {
        ctx->pc = 0x1D9F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F20u;
        // 0x1d9f24: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9F28u;
        goto label_1d9f28;
    }
    ctx->pc = 0x1D9F20u;
    SET_GPR_U32(ctx, 31, 0x1D9F28u);
    ctx->pc = 0x1D9F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F20u;
    // 0x1d9f24: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9F20u, 0x1D9F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F28u;
label_1d9f28:
    // 0x1d9f28: 0x26101080  addiu       $s0, $s0, 0x1080
    ctx->pc = 0x1d9f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4224));
label_1d9f2c:
    // 0x1d9f2c: 0xc0833b4  jal         func_20CED0
label_1d9f30:
    if (ctx->pc == 0x1D9F30u) {
        ctx->pc = 0x1D9F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F2Cu;
        // 0x1d9f30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9F34u;
        goto label_1d9f34;
    }
    ctx->pc = 0x1D9F2Cu;
    SET_GPR_U32(ctx, 31, 0x1D9F34u);
    ctx->pc = 0x1D9F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F2Cu;
    // 0x1d9f30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9F2Cu, 0x1D9F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F34u;
label_1d9f34:
    // 0x1d9f34: 0xc0833d4  jal         func_20CF50
label_1d9f38:
    if (ctx->pc == 0x1D9F38u) {
        ctx->pc = 0x1D9F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F34u;
        // 0x1d9f38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9F3Cu;
        goto label_1d9f3c;
    }
    ctx->pc = 0x1D9F34u;
    SET_GPR_U32(ctx, 31, 0x1D9F3Cu);
    ctx->pc = 0x1D9F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F34u;
    // 0x1d9f38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9F34u, 0x1D9F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F3Cu;
label_1d9f3c:
    // 0x1d9f3c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1d9f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1d9f40:
    // 0x1d9f40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d9f40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d9f44:
    // 0x1d9f44: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1d9f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1d9f48:
    // 0x1d9f48: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d9f48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1d9f4c:
    // 0x1d9f4c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d9f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1d9f50:
    // 0x1d9f50: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d9f50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d9f54:
    // 0x1d9f54: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1d9f54u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1d9f58:
    // 0x1d9f58: 0x248411c0  addiu       $a0, $a0, 0x11C0
    ctx->pc = 0x1d9f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4544));
label_1d9f5c:
    // 0x1d9f5c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1d9f5cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d9f60:
    // 0x1d9f60: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1d9f60u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1d9f64:
    // 0x1d9f64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d9f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d9f68:
    // 0x1d9f68: 0x8085026  j           func_214098
label_1d9f6c:
    if (ctx->pc == 0x1D9F6Cu) {
        ctx->pc = 0x1D9F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F68u;
        // 0x1d9f6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9F70u;
        goto label_1d9f70;
    }
    ctx->pc = 0x1D9F68u;
    ctx->pc = 0x1D9F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F68u;
    // 0x1d9f6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214098u, 0x1D9F68u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9F70u;
label_1d9f70:
    // 0x1d9f70: 0xc0768b6  jal         func_1DA2D8
label_1d9f74:
    if (ctx->pc == 0x1D9F74u) {
        ctx->pc = 0x1D9F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F70u;
        // 0x1d9f74: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9F78u;
        goto label_1d9f78;
    }
    ctx->pc = 0x1D9F70u;
    SET_GPR_U32(ctx, 31, 0x1D9F78u);
    ctx->pc = 0x1D9F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F70u;
    // 0x1d9f74: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA2D8u, 0x1D9F70u, 0x1D9F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F78u;
label_1d9f78:
    // 0x1d9f78: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_1d9f7c:
    if (ctx->pc == 0x1D9F7Cu) {
        ctx->pc = 0x1D9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F78u;
        // 0x1d9f7c: 0x26100f78  addiu       $s0, $s0, 0xF78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9F80u;
        goto label_fallthrough_0x1d9f78;
    }
    ctx->pc = 0x1D9F78u;
    {
        const bool branch_taken_0x1d9f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F78u;
        // 0x1d9f7c: 0x26100f78  addiu       $s0, $s0, 0xF78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9f78) {
            ctx->pc = 0x1D9EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9efc;
        }
    }
label_fallthrough_0x1d9f78:
    ctx->pc = 0x1D9F80u;
}
