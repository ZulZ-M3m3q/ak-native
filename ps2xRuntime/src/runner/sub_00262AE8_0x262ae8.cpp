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

// Function: sub_00262AE8
// Address: 0x262ae8 - 0x262ba0
void sub_00262AE8_0x262ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262AE8_0x262ae8");
#endif

    switch (ctx->pc) {
        case 0x262ae8u: goto label_262ae8;
        case 0x262aecu: goto label_262aec;
        case 0x262af0u: goto label_262af0;
        case 0x262af4u: goto label_262af4;
        case 0x262af8u: goto label_262af8;
        case 0x262afcu: goto label_262afc;
        case 0x262b00u: goto label_262b00;
        case 0x262b04u: goto label_262b04;
        case 0x262b08u: goto label_262b08;
        case 0x262b0cu: goto label_262b0c;
        case 0x262b10u: goto label_262b10;
        case 0x262b14u: goto label_262b14;
        case 0x262b18u: goto label_262b18;
        case 0x262b1cu: goto label_262b1c;
        case 0x262b20u: goto label_262b20;
        case 0x262b24u: goto label_262b24;
        case 0x262b28u: goto label_262b28;
        case 0x262b2cu: goto label_262b2c;
        case 0x262b30u: goto label_262b30;
        case 0x262b34u: goto label_262b34;
        case 0x262b38u: goto label_262b38;
        case 0x262b3cu: goto label_262b3c;
        case 0x262b40u: goto label_262b40;
        case 0x262b44u: goto label_262b44;
        case 0x262b48u: goto label_262b48;
        case 0x262b4cu: goto label_262b4c;
        case 0x262b50u: goto label_262b50;
        case 0x262b54u: goto label_262b54;
        case 0x262b58u: goto label_262b58;
        case 0x262b5cu: goto label_262b5c;
        case 0x262b60u: goto label_262b60;
        case 0x262b64u: goto label_262b64;
        case 0x262b68u: goto label_262b68;
        case 0x262b6cu: goto label_262b6c;
        case 0x262b70u: goto label_262b70;
        case 0x262b74u: goto label_262b74;
        case 0x262b78u: goto label_262b78;
        case 0x262b7cu: goto label_262b7c;
        case 0x262b80u: goto label_262b80;
        case 0x262b84u: goto label_262b84;
        case 0x262b88u: goto label_262b88;
        case 0x262b8cu: goto label_262b8c;
        case 0x262b90u: goto label_262b90;
        case 0x262b94u: goto label_262b94;
        case 0x262b98u: goto label_262b98;
        case 0x262b9cu: goto label_262b9c;
        default: break;
    }

    ctx->pc = 0x262ae8u;

label_262ae8:
    // 0x262ae8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x262ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_262aec:
    // 0x262aec: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x262aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_262af0:
    // 0x262af0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x262af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_262af4:
    // 0x262af4: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x262af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_262af8:
    // 0x262af8: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x262af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_262afc:
    // 0x262afc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_262b00:
    // 0x262b00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x262b00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_262b04:
    // 0x262b04: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x262b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_262b08:
    // 0x262b08: 0xdccd0010  ld          $t5, 0x10($a2)
    ctx->pc = 0x262b08u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 6), 16)));
label_262b0c:
    // 0x262b0c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x262b0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_262b10:
    // 0x262b10: 0xdccc0018  ld          $t4, 0x18($a2)
    ctx->pc = 0x262b10u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 6), 24)));
label_262b14:
    // 0x262b14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x262b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262b18:
    // 0x262b18: 0xdcce0008  ld          $t6, 0x8($a2)
    ctx->pc = 0x262b18u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 6), 8)));
label_262b1c:
    // 0x262b1c: 0xdccf0000  ld          $t7, 0x0($a2)
    ctx->pc = 0x262b1cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_262b20:
    // 0x262b20: 0xffad0010  sd          $t5, 0x10($sp)
    ctx->pc = 0x262b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 13));
label_262b24:
    // 0x262b24: 0xffac0018  sd          $t4, 0x18($sp)
    ctx->pc = 0x262b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 12));
label_262b28:
    // 0x262b28: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x262b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_262b2c:
    // 0x262b2c: 0xffaf0000  sd          $t7, 0x0($sp)
    ctx->pc = 0x262b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 15));
label_262b30:
    // 0x262b30: 0xffae0008  sd          $t6, 0x8($sp)
    ctx->pc = 0x262b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 14));
label_262b34:
    // 0x262b34: 0xc07ffb0  jal         func_1FFEC0
label_262b38:
    if (ctx->pc == 0x262B38u) {
        ctx->pc = 0x262B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B34u;
        // 0x262b38: 0xfe000000  sd          $zero, 0x0($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262B3Cu;
        goto label_262b3c;
    }
    ctx->pc = 0x262B34u;
    SET_GPR_U32(ctx, 31, 0x262B3Cu);
    ctx->pc = 0x262B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262B34u;
    // 0x262b38: 0xfe000000  sd          $zero, 0x0($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x262B34u, 0x262B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262B3Cu;
label_262b3c:
    // 0x262b3c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x262b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_262b40:
    // 0x262b40: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x262b40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_262b44:
    // 0x262b44: 0xdfa60000  ld          $a2, 0x0($sp)
    ctx->pc = 0x262b44u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_262b48:
    // 0x262b48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x262b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_262b4c:
    // 0x262b4c: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x262b4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_262b50:
    // 0x262b50: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x262b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_262b54:
    // 0x262b54: 0x1c0f809  jalr        $t6
label_262b58:
    if (ctx->pc == 0x262B58u) {
        ctx->pc = 0x262B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B54u;
        // 0x262b58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262B5Cu;
        goto label_262b5c;
    }
    ctx->pc = 0x262B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x262B5Cu);
        ctx->pc = 0x262B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B54u;
        // 0x262b58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262B54u, 0x262B5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262B5Cu;
label_262b5c:
    // 0x262b5c: 0xdfae0028  ld          $t6, 0x28($sp)
    ctx->pc = 0x262b5cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_262b60:
    // 0x262b60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x262b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_262b64:
    // 0x262b64: 0xdfad0030  ld          $t5, 0x30($sp)
    ctx->pc = 0x262b64u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_262b68:
    // 0x262b68: 0xdfac0038  ld          $t4, 0x38($sp)
    ctx->pc = 0x262b68u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_262b6c:
    // 0x262b6c: 0xdfaf0020  ld          $t7, 0x20($sp)
    ctx->pc = 0x262b6cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_262b70:
    // 0x262b70: 0xa2200085  sb          $zero, 0x85($s1)
    ctx->pc = 0x262b70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 133), (uint8_t)GPR_U32(ctx, 0));
label_262b74:
    // 0x262b74: 0xfe0f0000  sd          $t7, 0x0($s0)
    ctx->pc = 0x262b74u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 15));
label_262b78:
    // 0x262b78: 0xfe0e0008  sd          $t6, 0x8($s0)
    ctx->pc = 0x262b78u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 14));
label_262b7c:
    // 0x262b7c: 0xfe0d0010  sd          $t5, 0x10($s0)
    ctx->pc = 0x262b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 13));
label_262b80:
    // 0x262b80: 0xfe0c0018  sd          $t4, 0x18($s0)
    ctx->pc = 0x262b80u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 12));
label_262b84:
    // 0x262b84: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x262b84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_262b88:
    // 0x262b88: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x262b88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_262b8c:
    // 0x262b8c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x262b8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_262b90:
    // 0x262b90: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x262b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_262b94:
    // 0x262b94: 0x3e00008  jr          $ra
label_262b98:
    if (ctx->pc == 0x262B98u) {
        ctx->pc = 0x262B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B94u;
        // 0x262b98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262B9Cu;
        goto label_262b9c;
    }
    ctx->pc = 0x262B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262B94u;
        // 0x262b98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262B9Cu;
label_262b9c:
    // 0x262b9c: 0x0  nop
    ctx->pc = 0x262b9cu;
    // NOP
    ctx->pc = 0x262ba0u;
}
