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

// Function: sub_001B6EB8
// Address: 0x1b6eb8 - 0x1b6f80
void sub_001B6EB8_0x1b6eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6EB8_0x1b6eb8");
#endif

    switch (ctx->pc) {
        case 0x1b6eb8u: goto label_1b6eb8;
        case 0x1b6ebcu: goto label_1b6ebc;
        case 0x1b6ec0u: goto label_1b6ec0;
        case 0x1b6ec4u: goto label_1b6ec4;
        case 0x1b6ec8u: goto label_1b6ec8;
        case 0x1b6eccu: goto label_1b6ecc;
        case 0x1b6ed0u: goto label_1b6ed0;
        case 0x1b6ed4u: goto label_1b6ed4;
        case 0x1b6ed8u: goto label_1b6ed8;
        case 0x1b6edcu: goto label_1b6edc;
        case 0x1b6ee0u: goto label_1b6ee0;
        case 0x1b6ee4u: goto label_1b6ee4;
        case 0x1b6ee8u: goto label_1b6ee8;
        case 0x1b6eecu: goto label_1b6eec;
        case 0x1b6ef0u: goto label_1b6ef0;
        case 0x1b6ef4u: goto label_1b6ef4;
        case 0x1b6ef8u: goto label_1b6ef8;
        case 0x1b6efcu: goto label_1b6efc;
        case 0x1b6f00u: goto label_1b6f00;
        case 0x1b6f04u: goto label_1b6f04;
        case 0x1b6f08u: goto label_1b6f08;
        case 0x1b6f0cu: goto label_1b6f0c;
        case 0x1b6f10u: goto label_1b6f10;
        case 0x1b6f14u: goto label_1b6f14;
        case 0x1b6f18u: goto label_1b6f18;
        case 0x1b6f1cu: goto label_1b6f1c;
        case 0x1b6f20u: goto label_1b6f20;
        case 0x1b6f24u: goto label_1b6f24;
        case 0x1b6f28u: goto label_1b6f28;
        case 0x1b6f2cu: goto label_1b6f2c;
        case 0x1b6f30u: goto label_1b6f30;
        case 0x1b6f34u: goto label_1b6f34;
        case 0x1b6f38u: goto label_1b6f38;
        case 0x1b6f3cu: goto label_1b6f3c;
        case 0x1b6f40u: goto label_1b6f40;
        case 0x1b6f44u: goto label_1b6f44;
        case 0x1b6f48u: goto label_1b6f48;
        case 0x1b6f4cu: goto label_1b6f4c;
        case 0x1b6f50u: goto label_1b6f50;
        case 0x1b6f54u: goto label_1b6f54;
        case 0x1b6f58u: goto label_1b6f58;
        case 0x1b6f5cu: goto label_1b6f5c;
        case 0x1b6f60u: goto label_1b6f60;
        case 0x1b6f64u: goto label_1b6f64;
        case 0x1b6f68u: goto label_1b6f68;
        case 0x1b6f6cu: goto label_1b6f6c;
        case 0x1b6f70u: goto label_1b6f70;
        case 0x1b6f74u: goto label_1b6f74;
        case 0x1b6f78u: goto label_1b6f78;
        case 0x1b6f7cu: goto label_1b6f7c;
        default: break;
    }

    ctx->pc = 0x1b6eb8u;

label_1b6eb8:
    // 0x1b6eb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b6eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1b6ebc:
    // 0x1b6ebc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b6ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b6ec0:
    // 0x1b6ec0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b6ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b6ec4:
    // 0x1b6ec4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b6ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b6ec8:
    // 0x1b6ec8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b6ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b6ecc:
    // 0x1b6ecc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b6eccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b6ed0:
    // 0x1b6ed0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b6ed4:
    // 0x1b6ed4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1b6ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b6ed8:
    // 0x1b6ed8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b6ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1b6edc:
    // 0x1b6edc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1b6edcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b6ee0:
    // 0x1b6ee0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1b6ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b6ee4:
    // 0x1b6ee4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1b6ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1b6ee8:
    // 0x1b6ee8: 0xc06dc1a  jal         func_1B7068
label_1b6eec:
    if (ctx->pc == 0x1B6EECu) {
        ctx->pc = 0x1B6EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EE8u;
        // 0x1b6eec: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6EF0u;
        goto label_1b6ef0;
    }
    ctx->pc = 0x1B6EE8u;
    SET_GPR_U32(ctx, 31, 0x1B6EF0u);
    ctx->pc = 0x1B6EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6EE8u;
    // 0x1b6eec: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7068u, 0x1B6EE8u, 0x1B6EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6EF0u;
label_1b6ef0:
    // 0x1b6ef0: 0xa6220016  sh          $v0, 0x16($s1)
    ctx->pc = 0x1b6ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 2));
label_1b6ef4:
    // 0x1b6ef4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b6ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b6ef8:
    // 0x1b6ef8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b6ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b6efc:
    // 0x1b6efc: 0xc06dc00  jal         func_1B7000
label_1b6f00:
    if (ctx->pc == 0x1B6F00u) {
        ctx->pc = 0x1B6F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EFCu;
        // 0x1b6f00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6F04u;
        goto label_1b6f04;
    }
    ctx->pc = 0x1B6EFCu;
    SET_GPR_U32(ctx, 31, 0x1B6F04u);
    ctx->pc = 0x1B6F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6EFCu;
    // 0x1b6f00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7000u, 0x1B6EFCu, 0x1B6F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F04u;
label_1b6f04:
    // 0x1b6f04: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x1b6f04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_1b6f08:
    // 0x1b6f08: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b6f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b6f0c:
    // 0x1b6f0c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1b6f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1b6f10:
    // 0x1b6f10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6f14:
    // 0x1b6f14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b6f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b6f18:
    // 0x1b6f18: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x1b6f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1b6f1c:
    // 0x1b6f1c: 0x1e0f809  jalr        $t7
label_1b6f20:
    if (ctx->pc == 0x1B6F20u) {
        ctx->pc = 0x1B6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F1Cu;
        // 0x1b6f20: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6F24u;
        goto label_1b6f24;
    }
    ctx->pc = 0x1B6F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B6F24u);
        ctx->pc = 0x1B6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F1Cu;
        // 0x1b6f20: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6F1Cu, 0x1B6F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B6F24u;
label_1b6f24:
    // 0x1b6f24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6f28:
    // 0x1b6f28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b6f28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b6f2c:
    // 0x1b6f2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b6f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b6f30:
    // 0x1b6f30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6f30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b6f34:
    // 0x1b6f34: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1b6f34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b6f38:
    // 0x1b6f38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b6f38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6f3c:
    // 0x1b6f3c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b6f3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b6f40:
    // 0x1b6f40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b6f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b6f44:
    // 0x1b6f44: 0x806dbea  j           func_1B6FA8
label_1b6f48:
    if (ctx->pc == 0x1B6F48u) {
        ctx->pc = 0x1B6F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F44u;
        // 0x1b6f48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6F4Cu;
        goto label_1b6f4c;
    }
    ctx->pc = 0x1B6F44u;
    ctx->pc = 0x1B6F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6F44u;
    // 0x1b6f48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6FA8u;
    sub_001B6FA8_0x1b6fa8(rdram, ctx, runtime); return;
    ctx->pc = 0x1B6F4Cu;
label_1b6f4c:
    // 0x1b6f4c: 0x0  nop
    ctx->pc = 0x1b6f4cu;
    // NOP
label_1b6f50:
    // 0x1b6f50: 0x9082001a  lbu         $v0, 0x1A($a0)
    ctx->pc = 0x1b6f50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
label_1b6f54:
    // 0x1b6f54: 0x3e00008  jr          $ra
label_1b6f58:
    if (ctx->pc == 0x1B6F58u) {
        ctx->pc = 0x1B6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F54u;
        // 0x1b6f58: 0x213b8  dsll        $v0, $v0, 14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6F5Cu;
        goto label_1b6f5c;
    }
    ctx->pc = 0x1B6F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F54u;
        // 0x1b6f58: 0x213b8  dsll        $v0, $v0, 14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6F5Cu;
label_1b6f5c:
    // 0x1b6f5c: 0x0  nop
    ctx->pc = 0x1b6f5cu;
    // NOP
label_1b6f60:
    // 0x1b6f60: 0x9082001a  lbu         $v0, 0x1A($a0)
    ctx->pc = 0x1b6f60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
label_1b6f64:
    // 0x1b6f64: 0x3e00008  jr          $ra
label_1b6f68:
    if (ctx->pc == 0x1B6F68u) {
        ctx->pc = 0x1B6F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F64u;
        // 0x1b6f68: 0x210bc  dsll32      $v0, $v0, 2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6F6Cu;
        goto label_1b6f6c;
    }
    ctx->pc = 0x1B6F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F64u;
        // 0x1b6f68: 0x210bc  dsll32      $v0, $v0, 2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6F6Cu;
label_1b6f6c:
    // 0x1b6f6c: 0x0  nop
    ctx->pc = 0x1b6f6cu;
    // NOP
label_1b6f70:
    // 0x1b6f70: 0x9082001a  lbu         $v0, 0x1A($a0)
    ctx->pc = 0x1b6f70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
label_1b6f74:
    // 0x1b6f74: 0x3e00008  jr          $ra
label_1b6f78:
    if (ctx->pc == 0x1B6F78u) {
        ctx->pc = 0x1B6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F74u;
        // 0x1b6f78: 0x215bc  dsll32      $v0, $v0, 22 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6F7Cu;
        goto label_1b6f7c;
    }
    ctx->pc = 0x1B6F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F74u;
        // 0x1b6f78: 0x215bc  dsll32      $v0, $v0, 22 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 22));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6F7Cu;
label_1b6f7c:
    // 0x1b6f7c: 0x0  nop
    ctx->pc = 0x1b6f7cu;
    // NOP
    ctx->pc = 0x1b6f80u;
}
