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

// Function: sub_00200B88
// Address: 0x200b88 - 0x200dd8
void sub_00200B88_0x200b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200B88_0x200b88");
#endif

    switch (ctx->pc) {
        case 0x200b88u: goto label_200b88;
        case 0x200b8cu: goto label_200b8c;
        case 0x200b90u: goto label_200b90;
        case 0x200b94u: goto label_200b94;
        case 0x200b98u: goto label_200b98;
        case 0x200b9cu: goto label_200b9c;
        case 0x200ba0u: goto label_200ba0;
        case 0x200ba4u: goto label_200ba4;
        case 0x200ba8u: goto label_200ba8;
        case 0x200bacu: goto label_200bac;
        case 0x200bb0u: goto label_200bb0;
        case 0x200bb4u: goto label_200bb4;
        case 0x200bb8u: goto label_200bb8;
        case 0x200bbcu: goto label_200bbc;
        case 0x200bc0u: goto label_200bc0;
        case 0x200bc4u: goto label_200bc4;
        case 0x200bc8u: goto label_200bc8;
        case 0x200bccu: goto label_200bcc;
        case 0x200bd0u: goto label_200bd0;
        case 0x200bd4u: goto label_200bd4;
        case 0x200bd8u: goto label_200bd8;
        case 0x200bdcu: goto label_200bdc;
        case 0x200be0u: goto label_200be0;
        case 0x200be4u: goto label_200be4;
        case 0x200be8u: goto label_200be8;
        case 0x200becu: goto label_200bec;
        case 0x200bf0u: goto label_200bf0;
        case 0x200bf4u: goto label_200bf4;
        case 0x200bf8u: goto label_200bf8;
        case 0x200bfcu: goto label_200bfc;
        case 0x200c00u: goto label_200c00;
        case 0x200c04u: goto label_200c04;
        case 0x200c08u: goto label_200c08;
        case 0x200c0cu: goto label_200c0c;
        case 0x200c10u: goto label_200c10;
        case 0x200c14u: goto label_200c14;
        case 0x200c18u: goto label_200c18;
        case 0x200c1cu: goto label_200c1c;
        case 0x200c20u: goto label_200c20;
        case 0x200c24u: goto label_200c24;
        case 0x200c28u: goto label_200c28;
        case 0x200c2cu: goto label_200c2c;
        case 0x200c30u: goto label_200c30;
        case 0x200c34u: goto label_200c34;
        case 0x200c38u: goto label_200c38;
        case 0x200c3cu: goto label_200c3c;
        case 0x200c40u: goto label_200c40;
        case 0x200c44u: goto label_200c44;
        case 0x200c48u: goto label_200c48;
        case 0x200c4cu: goto label_200c4c;
        case 0x200c50u: goto label_200c50;
        case 0x200c54u: goto label_200c54;
        case 0x200c58u: goto label_200c58;
        case 0x200c5cu: goto label_200c5c;
        case 0x200c60u: goto label_200c60;
        case 0x200c64u: goto label_200c64;
        case 0x200c68u: goto label_200c68;
        case 0x200c6cu: goto label_200c6c;
        case 0x200c70u: goto label_200c70;
        case 0x200c74u: goto label_200c74;
        case 0x200c78u: goto label_200c78;
        case 0x200c7cu: goto label_200c7c;
        case 0x200c80u: goto label_200c80;
        case 0x200c84u: goto label_200c84;
        case 0x200c88u: goto label_200c88;
        case 0x200c8cu: goto label_200c8c;
        case 0x200c90u: goto label_200c90;
        case 0x200c94u: goto label_200c94;
        case 0x200c98u: goto label_200c98;
        case 0x200c9cu: goto label_200c9c;
        case 0x200ca0u: goto label_200ca0;
        case 0x200ca4u: goto label_200ca4;
        case 0x200ca8u: goto label_200ca8;
        case 0x200cacu: goto label_200cac;
        case 0x200cb0u: goto label_200cb0;
        case 0x200cb4u: goto label_200cb4;
        case 0x200cb8u: goto label_200cb8;
        case 0x200cbcu: goto label_200cbc;
        case 0x200cc0u: goto label_200cc0;
        case 0x200cc4u: goto label_200cc4;
        case 0x200cc8u: goto label_200cc8;
        case 0x200cccu: goto label_200ccc;
        case 0x200cd0u: goto label_200cd0;
        case 0x200cd4u: goto label_200cd4;
        case 0x200cd8u: goto label_200cd8;
        case 0x200cdcu: goto label_200cdc;
        case 0x200ce0u: goto label_200ce0;
        case 0x200ce4u: goto label_200ce4;
        case 0x200ce8u: goto label_200ce8;
        case 0x200cecu: goto label_200cec;
        case 0x200cf0u: goto label_200cf0;
        case 0x200cf4u: goto label_200cf4;
        case 0x200cf8u: goto label_200cf8;
        case 0x200cfcu: goto label_200cfc;
        case 0x200d00u: goto label_200d00;
        case 0x200d04u: goto label_200d04;
        case 0x200d08u: goto label_200d08;
        case 0x200d0cu: goto label_200d0c;
        case 0x200d10u: goto label_200d10;
        case 0x200d14u: goto label_200d14;
        case 0x200d18u: goto label_200d18;
        case 0x200d1cu: goto label_200d1c;
        case 0x200d20u: goto label_200d20;
        case 0x200d24u: goto label_200d24;
        case 0x200d28u: goto label_200d28;
        case 0x200d2cu: goto label_200d2c;
        case 0x200d30u: goto label_200d30;
        case 0x200d34u: goto label_200d34;
        case 0x200d38u: goto label_200d38;
        case 0x200d3cu: goto label_200d3c;
        case 0x200d40u: goto label_200d40;
        case 0x200d44u: goto label_200d44;
        case 0x200d48u: goto label_200d48;
        case 0x200d4cu: goto label_200d4c;
        case 0x200d50u: goto label_200d50;
        case 0x200d54u: goto label_200d54;
        case 0x200d58u: goto label_200d58;
        case 0x200d5cu: goto label_200d5c;
        case 0x200d60u: goto label_200d60;
        case 0x200d64u: goto label_200d64;
        case 0x200d68u: goto label_200d68;
        case 0x200d6cu: goto label_200d6c;
        case 0x200d70u: goto label_200d70;
        case 0x200d74u: goto label_200d74;
        case 0x200d78u: goto label_200d78;
        case 0x200d7cu: goto label_200d7c;
        case 0x200d80u: goto label_200d80;
        case 0x200d84u: goto label_200d84;
        case 0x200d88u: goto label_200d88;
        case 0x200d8cu: goto label_200d8c;
        case 0x200d90u: goto label_200d90;
        case 0x200d94u: goto label_200d94;
        case 0x200d98u: goto label_200d98;
        case 0x200d9cu: goto label_200d9c;
        case 0x200da0u: goto label_200da0;
        case 0x200da4u: goto label_200da4;
        case 0x200da8u: goto label_200da8;
        case 0x200dacu: goto label_200dac;
        case 0x200db0u: goto label_200db0;
        case 0x200db4u: goto label_200db4;
        case 0x200db8u: goto label_200db8;
        case 0x200dbcu: goto label_200dbc;
        case 0x200dc0u: goto label_200dc0;
        case 0x200dc4u: goto label_200dc4;
        case 0x200dc8u: goto label_200dc8;
        case 0x200dccu: goto label_200dcc;
        case 0x200dd0u: goto label_200dd0;
        case 0x200dd4u: goto label_200dd4;
        default: break;
    }

    ctx->pc = 0x200b88u;

label_200b88:
    // 0x200b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x200b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_200b8c:
    // 0x200b8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_200b90:
    // 0x200b90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x200b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_200b94:
    // 0x200b94: 0x8c8f01d4  lw          $t7, 0x1D4($a0)
    ctx->pc = 0x200b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 468)));
label_200b98:
    // 0x200b98: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
label_200b9c:
    if (ctx->pc == 0x200B9Cu) {
        ctx->pc = 0x200B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B98u;
        // 0x200b9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200BA0u;
        goto label_200ba0;
    }
    ctx->pc = 0x200B98u;
    {
        const bool branch_taken_0x200b98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x200B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B98u;
        // 0x200b9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200b98) {
            ctx->pc = 0x200BD4u;
            goto label_200bd4;
        }
    }
    ctx->pc = 0x200BA0u;
label_200ba0:
    // 0x200ba0: 0xc07fd2c  jal         func_1FF4B0
label_200ba4:
    if (ctx->pc == 0x200BA4u) {
        ctx->pc = 0x200BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BA0u;
        // 0x200ba4: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200BA8u;
        goto label_200ba8;
    }
    ctx->pc = 0x200BA0u;
    SET_GPR_U32(ctx, 31, 0x200BA8u);
    ctx->pc = 0x200BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200BA0u;
    // 0x200ba4: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4B0u, 0x200BA0u, 0x200BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200BA8u;
label_200ba8:
    // 0x200ba8: 0xae0201d4  sw          $v0, 0x1D4($s0)
    ctx->pc = 0x200ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 468), GPR_U32(ctx, 2));
label_200bac:
    // 0x200bac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_200bb0:
    if (ctx->pc == 0x200BB0u) {
        ctx->pc = 0x200BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BACu;
        // 0x200bb0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200BB4u;
        goto label_200bb4;
    }
    ctx->pc = 0x200BACu;
    {
        const bool branch_taken_0x200bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BACu;
        // 0x200bb0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200bac) {
            ctx->pc = 0x200BD8u;
            goto label_200bd8;
        }
    }
    ctx->pc = 0x200BB4u;
label_200bb4:
    // 0x200bb4: 0x240f001f  addiu       $t7, $zero, 0x1F
    ctx->pc = 0x200bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_200bb8:
    // 0x200bb8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x200bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_200bbc:
    // 0x200bbc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x200bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_200bc0:
    // 0x200bc0: 0x0  nop
    ctx->pc = 0x200bc0u;
    // NOP
label_200bc4:
    // 0x200bc4: 0x0  nop
    ctx->pc = 0x200bc4u;
    // NOP
label_200bc8:
    // 0x200bc8: 0x0  nop
    ctx->pc = 0x200bc8u;
    // NOP
label_200bcc:
    // 0x200bcc: 0x5e1fffa  bgez        $t7, . + 4 + (-0x6 << 2)
label_200bd0:
    if (ctx->pc == 0x200BD0u) {
        ctx->pc = 0x200BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BCCu;
        // 0x200bd0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200BD4u;
        goto label_200bd4;
    }
    ctx->pc = 0x200BCCu;
    {
        const bool branch_taken_0x200bcc = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x200BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BCCu;
        // 0x200bd0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200bcc) {
            ctx->pc = 0x200BB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200bb8;
        }
    }
    ctx->pc = 0x200BD4u;
label_200bd4:
    // 0x200bd4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x200bd4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200bd8:
    // 0x200bd8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200bd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200bdc:
    // 0x200bdc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x200bdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_200be0:
    // 0x200be0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x200be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_200be4:
    // 0x200be4: 0x3e00008  jr          $ra
label_200be8:
    if (ctx->pc == 0x200BE8u) {
        ctx->pc = 0x200BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BE4u;
        // 0x200be8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200BECu;
        goto label_200bec;
    }
    ctx->pc = 0x200BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BE4u;
        // 0x200be8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200BECu;
label_200bec:
    // 0x200bec: 0x0  nop
    ctx->pc = 0x200becu;
    // NOP
label_200bf0:
    // 0x200bf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x200bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_200bf4:
    // 0x200bf4: 0x2caf0020  sltiu       $t7, $a1, 0x20
    ctx->pc = 0x200bf4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_200bf8:
    // 0x200bf8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_200bfc:
    // 0x200bfc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x200bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_200c00:
    // 0x200c00: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x200c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_200c04:
    // 0x200c04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x200c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_200c08:
    // 0x200c08: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x200c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_200c0c:
    // 0x200c0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x200c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_200c10:
    // 0x200c10: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
label_200c14:
    if (ctx->pc == 0x200C14u) {
        ctx->pc = 0x200C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C10u;
        // 0x200c14: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200C18u;
        goto label_200c18;
    }
    ctx->pc = 0x200C10u;
    {
        const bool branch_taken_0x200c10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x200C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C10u;
        // 0x200c14: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c10) {
            ctx->pc = 0x200C40u;
            goto label_200c40;
        }
    }
    ctx->pc = 0x200C18u;
label_200c18:
    // 0x200c18: 0x240f0016  addiu       $t7, $zero, 0x16
    ctx->pc = 0x200c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_200c1c:
    // 0x200c1c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x200c1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_200c20:
    // 0x200c20: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x200c20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_200c24:
    // 0x200c24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200c24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200c28:
    // 0x200c28: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x200c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_200c2c:
    // 0x200c2c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200c2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_200c30:
    // 0x200c30: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x200c30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_200c34:
    // 0x200c34: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x200c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_200c38:
    // 0x200c38: 0x3e00008  jr          $ra
label_200c3c:
    if (ctx->pc == 0x200C3Cu) {
        ctx->pc = 0x200C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C38u;
        // 0x200c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200C40u;
        goto label_200c40;
    }
    ctx->pc = 0x200C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C38u;
        // 0x200c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200C40u;
label_200c40:
    // 0x200c40: 0x8c8501d4  lw          $a1, 0x1D4($a0)
    ctx->pc = 0x200c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 468)));
label_200c44:
    // 0x200c44: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_200c48:
    if (ctx->pc == 0x200C48u) {
        ctx->pc = 0x200C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C44u;
        // 0x200c48: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200C4Cu;
        goto label_200c4c;
    }
    ctx->pc = 0x200C44u;
    {
        const bool branch_taken_0x200c44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x200C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C44u;
        // 0x200c48: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c44) {
            ctx->pc = 0x200C64u;
            goto label_200c64;
        }
    }
    ctx->pc = 0x200C4Cu;
label_200c4c:
    // 0x200c4c: 0xc0802e2  jal         func_200B88
label_200c50:
    if (ctx->pc == 0x200C50u) {
        ctx->pc = 0x200C54u;
        goto label_200c54;
    }
    ctx->pc = 0x200C4Cu;
    SET_GPR_U32(ctx, 31, 0x200C54u);
    ctx->pc = 0x200B88u;
    goto label_200b88;
    ctx->pc = 0x200C54u;
label_200c54:
    // 0x200c54: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_200c58:
    if (ctx->pc == 0x200C58u) {
        ctx->pc = 0x200C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C54u;
        // 0x200c58: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200C5Cu;
        goto label_200c5c;
    }
    ctx->pc = 0x200C54u;
    {
        const bool branch_taken_0x200c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C54u;
        // 0x200c58: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c54) {
            ctx->pc = 0x200C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200c24;
        }
    }
    ctx->pc = 0x200C5Cu;
label_200c5c:
    // 0x200c5c: 0x8e0501d4  lw          $a1, 0x1D4($s0)
    ctx->pc = 0x200c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
label_200c60:
    // 0x200c60: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x200c60u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_200c64:
    // 0x200c64: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x200c64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
label_200c68:
    // 0x200c68: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x200c68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_200c6c:
    // 0x200c6c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_200c70:
    if (ctx->pc == 0x200C70u) {
        ctx->pc = 0x200C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C6Cu;
        // 0x200c70: 0xadf20000  sw          $s2, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200C74u;
        goto label_200c74;
    }
    ctx->pc = 0x200C6Cu;
    {
        const bool branch_taken_0x200c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C6Cu;
        // 0x200c70: 0xadf20000  sw          $s2, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c6c) {
            ctx->pc = 0x200C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200c24;
        }
    }
    ctx->pc = 0x200C74u;
label_200c74:
    // 0x200c74: 0x0  nop
    ctx->pc = 0x200c74u;
    // NOP
label_200c78:
    // 0x200c78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x200c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_200c7c:
    // 0x200c7c: 0x2caf0020  sltiu       $t7, $a1, 0x20
    ctx->pc = 0x200c7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_200c80:
    // 0x200c80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_200c84:
    // 0x200c84: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x200c84u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_200c88:
    // 0x200c88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x200c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_200c8c:
    // 0x200c8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x200c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_200c90:
    // 0x200c90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x200c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_200c94:
    // 0x200c94: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
label_200c98:
    if (ctx->pc == 0x200C98u) {
        ctx->pc = 0x200C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C94u;
        // 0x200c98: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200C9Cu;
        goto label_200c9c;
    }
    ctx->pc = 0x200C94u;
    {
        const bool branch_taken_0x200c94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C94u;
        // 0x200c98: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c94) {
            ctx->pc = 0x200D10u;
            goto label_200d10;
        }
    }
    ctx->pc = 0x200C9Cu;
label_200c9c:
    // 0x200c9c: 0x8c8e01d4  lw          $t6, 0x1D4($a0)
    ctx->pc = 0x200c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 468)));
label_200ca0:
    // 0x200ca0: 0x15c00007  bnez        $t6, . + 4 + (0x7 << 2)
label_200ca4:
    if (ctx->pc == 0x200CA4u) {
        ctx->pc = 0x200CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CA0u;
        // 0x200ca4: 0x107880  sll         $t7, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200CA8u;
        goto label_200ca8;
    }
    ctx->pc = 0x200CA0u;
    {
        const bool branch_taken_0x200ca0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x200CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CA0u;
        // 0x200ca4: 0x107880  sll         $t7, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200ca0) {
            ctx->pc = 0x200CC0u;
            goto label_200cc0;
        }
    }
    ctx->pc = 0x200CA8u;
label_200ca8:
    // 0x200ca8: 0xc0802e2  jal         func_200B88
label_200cac:
    if (ctx->pc == 0x200CACu) {
        ctx->pc = 0x200CB0u;
        goto label_200cb0;
    }
    ctx->pc = 0x200CA8u;
    SET_GPR_U32(ctx, 31, 0x200CB0u);
    ctx->pc = 0x200B88u;
    goto label_200b88;
    ctx->pc = 0x200CB0u;
label_200cb0:
    // 0x200cb0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_200cb4:
    if (ctx->pc == 0x200CB4u) {
        ctx->pc = 0x200CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CB0u;
        // 0x200cb4: 0x240cffff  addiu       $t4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200CB8u;
        goto label_200cb8;
    }
    ctx->pc = 0x200CB0u;
    {
        const bool branch_taken_0x200cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CB0u;
        // 0x200cb4: 0x240cffff  addiu       $t4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cb0) {
            ctx->pc = 0x200D18u;
            goto label_200d18;
        }
    }
    ctx->pc = 0x200CB8u;
label_200cb8:
    // 0x200cb8: 0x8e2e01d4  lw          $t6, 0x1D4($s1)
    ctx->pc = 0x200cb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 468)));
label_200cbc:
    // 0x200cbc: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x200cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_200cc0:
    // 0x200cc0: 0x1ee6821  addu        $t5, $t7, $t6
    ctx->pc = 0x200cc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_200cc4:
    // 0x200cc4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x200cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_200cc8:
    // 0x200cc8: 0x15c0000b  bnez        $t6, . + 4 + (0xB << 2)
label_200ccc:
    if (ctx->pc == 0x200CCCu) {
        ctx->pc = 0x200CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CC8u;
        // 0x200ccc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200CD0u;
        goto label_200cd0;
    }
    ctx->pc = 0x200CC8u;
    {
        const bool branch_taken_0x200cc8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x200CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CC8u;
        // 0x200ccc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cc8) {
            ctx->pc = 0x200CF8u;
            goto label_200cf8;
        }
    }
    ctx->pc = 0x200CD0u;
label_200cd0:
    // 0x200cd0: 0xc0803ae  jal         func_200EB8
label_200cd4:
    if (ctx->pc == 0x200CD4u) {
        ctx->pc = 0x200CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CD0u;
        // 0x200cd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200CD8u;
        goto label_200cd8;
    }
    ctx->pc = 0x200CD0u;
    SET_GPR_U32(ctx, 31, 0x200CD8u);
    ctx->pc = 0x200CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200CD0u;
    // 0x200cd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200EB8u, 0x200CD0u, 0x200CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200CD8u;
label_200cd8:
    // 0x200cd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_200cdc:
    // 0x200cdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x200cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_200ce0:
    // 0x200ce0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x200ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_200ce4:
    // 0x200ce4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200ce4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_200ce8:
    // 0x200ce8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200ce8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200cec:
    // 0x200cec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x200cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_200cf0:
    // 0x200cf0: 0x8080398  j           func_200E60
label_200cf4:
    if (ctx->pc == 0x200CF4u) {
        ctx->pc = 0x200CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CF0u;
        // 0x200cf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200CF8u;
        goto label_200cf8;
    }
    ctx->pc = 0x200CF0u;
    ctx->pc = 0x200CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200CF0u;
    // 0x200cf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200E60u, 0x200CF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x200CF8u;
label_200cf8:
    // 0x200cf8: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
label_200cfc:
    if (ctx->pc == 0x200CFCu) {
        ctx->pc = 0x200CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CF8u;
        // 0x200cfc: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200D00u;
        goto label_200d00;
    }
    ctx->pc = 0x200CF8u;
    {
        const bool branch_taken_0x200cf8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x200CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CF8u;
        // 0x200cfc: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cf8) {
            ctx->pc = 0x200D18u;
            goto label_200d18;
        }
    }
    ctx->pc = 0x200D00u;
label_200d00:
    // 0x200d00: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x200d00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_200d04:
    // 0x200d04: 0x55cf000a  bnel        $t6, $t7, . + 4 + (0xA << 2)
label_200d08:
    if (ctx->pc == 0x200D08u) {
        ctx->pc = 0x200D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D04u;
        // 0x200d08: 0xada00000  sw          $zero, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200D0Cu;
        goto label_200d0c;
    }
    ctx->pc = 0x200D04u;
    {
        const bool branch_taken_0x200d04 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x200d04) {
            ctx->pc = 0x200D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200D04u;
            // 0x200d08: 0xada00000  sw          $zero, 0x0($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200D30u;
            goto label_200d30;
        }
    }
    ctx->pc = 0x200D0Cu;
label_200d0c:
    // 0x200d0c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x200d0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_200d10:
    // 0x200d10: 0x240f0016  addiu       $t7, $zero, 0x16
    ctx->pc = 0x200d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_200d14:
    // 0x200d14: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x200d14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_200d18:
    // 0x200d18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200d18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200d1c:
    // 0x200d1c: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x200d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_200d20:
    // 0x200d20: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200d20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_200d24:
    // 0x200d24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x200d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_200d28:
    // 0x200d28: 0x3e00008  jr          $ra
label_200d2c:
    if (ctx->pc == 0x200D2Cu) {
        ctx->pc = 0x200D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D28u;
        // 0x200d2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200D30u;
        goto label_200d30;
    }
    ctx->pc = 0x200D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D28u;
        // 0x200d2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200D30u;
label_200d30:
    // 0x200d30: 0x1c0f809  jalr        $t6
label_200d34:
    if (ctx->pc == 0x200D34u) {
        ctx->pc = 0x200D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D30u;
        // 0x200d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200D38u;
        goto label_200d38;
    }
    ctx->pc = 0x200D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x200D38u);
        ctx->pc = 0x200D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D30u;
        // 0x200d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200D30u, 0x200D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x200D38u;
label_200d38:
    // 0x200d38: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_200d3c:
    if (ctx->pc == 0x200D3Cu) {
        ctx->pc = 0x200D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D38u;
        // 0x200d3c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200D40u;
        goto label_200d40;
    }
    ctx->pc = 0x200D38u;
    {
        const bool branch_taken_0x200d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D38u;
        // 0x200d3c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d38) {
            ctx->pc = 0x200D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200d18;
        }
    }
    ctx->pc = 0x200D40u;
label_200d40:
    // 0x200d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x200d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_200d44:
    // 0x200d44: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x200d44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_200d48:
    // 0x200d48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_200d4c:
    // 0x200d4c: 0x2caf0020  sltiu       $t7, $a1, 0x20
    ctx->pc = 0x200d4cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_200d50:
    // 0x200d50: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x200d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_200d54:
    // 0x200d54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x200d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_200d58:
    // 0x200d58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x200d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_200d5c:
    // 0x200d5c: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
label_200d60:
    if (ctx->pc == 0x200D60u) {
        ctx->pc = 0x200D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D5Cu;
        // 0x200d60: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200D64u;
        goto label_200d64;
    }
    ctx->pc = 0x200D5Cu;
    {
        const bool branch_taken_0x200d5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x200D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D5Cu;
        // 0x200d60: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d5c) {
            ctx->pc = 0x200DC0u;
            goto label_200dc0;
        }
    }
    ctx->pc = 0x200D64u;
label_200d64:
    // 0x200d64: 0x8c8e01d4  lw          $t6, 0x1D4($a0)
    ctx->pc = 0x200d64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 468)));
label_200d68:
    // 0x200d68: 0x15c00007  bnez        $t6, . + 4 + (0x7 << 2)
label_200d6c:
    if (ctx->pc == 0x200D6Cu) {
        ctx->pc = 0x200D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D68u;
        // 0x200d6c: 0x107880  sll         $t7, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200D70u;
        goto label_200d70;
    }
    ctx->pc = 0x200D68u;
    {
        const bool branch_taken_0x200d68 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x200D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D68u;
        // 0x200d6c: 0x107880  sll         $t7, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d68) {
            ctx->pc = 0x200D88u;
            goto label_200d88;
        }
    }
    ctx->pc = 0x200D70u;
label_200d70:
    // 0x200d70: 0xc0802e2  jal         func_200B88
label_200d74:
    if (ctx->pc == 0x200D74u) {
        ctx->pc = 0x200D78u;
        goto label_200d78;
    }
    ctx->pc = 0x200D70u;
    SET_GPR_U32(ctx, 31, 0x200D78u);
    ctx->pc = 0x200B88u;
    goto label_200b88;
    ctx->pc = 0x200D78u;
label_200d78:
    // 0x200d78: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_200d7c:
    if (ctx->pc == 0x200D7Cu) {
        ctx->pc = 0x200D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D78u;
        // 0x200d7c: 0x240cffff  addiu       $t4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200D80u;
        goto label_200d80;
    }
    ctx->pc = 0x200D78u;
    {
        const bool branch_taken_0x200d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D78u;
        // 0x200d7c: 0x240cffff  addiu       $t4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d78) {
            ctx->pc = 0x200DC0u;
            goto label_200dc0;
        }
    }
    ctx->pc = 0x200D80u;
label_200d80:
    // 0x200d80: 0x8e2e01d4  lw          $t6, 0x1D4($s1)
    ctx->pc = 0x200d80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 468)));
label_200d84:
    // 0x200d84: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x200d84u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_200d88:
    // 0x200d88: 0x1ee6821  addu        $t5, $t7, $t6
    ctx->pc = 0x200d88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_200d8c:
    // 0x200d8c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x200d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_200d90:
    // 0x200d90: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
label_200d94:
    if (ctx->pc == 0x200D94u) {
        ctx->pc = 0x200D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D90u;
        // 0x200d94: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200D98u;
        goto label_200d98;
    }
    ctx->pc = 0x200D90u;
    {
        const bool branch_taken_0x200d90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x200D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D90u;
        // 0x200d94: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d90) {
            ctx->pc = 0x200DC0u;
            goto label_200dc0;
        }
    }
    ctx->pc = 0x200D98u;
label_200d98:
    // 0x200d98: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x200d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_200d9c:
    // 0x200d9c: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
label_200da0:
    if (ctx->pc == 0x200DA0u) {
        ctx->pc = 0x200DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D9Cu;
        // 0x200da0: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200DA4u;
        goto label_200da4;
    }
    ctx->pc = 0x200D9Cu;
    {
        const bool branch_taken_0x200d9c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x200DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D9Cu;
        // 0x200da0: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d9c) {
            ctx->pc = 0x200DC0u;
            goto label_200dc0;
        }
    }
    ctx->pc = 0x200DA4u;
label_200da4:
    // 0x200da4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x200da4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_200da8:
    // 0x200da8: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
label_200dac:
    if (ctx->pc == 0x200DACu) {
        ctx->pc = 0x200DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DA8u;
        // 0x200dac: 0x240c0003  addiu       $t4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200DB0u;
        goto label_200db0;
    }
    ctx->pc = 0x200DA8u;
    {
        const bool branch_taken_0x200da8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x200DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DA8u;
        // 0x200dac: 0x240c0003  addiu       $t4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200da8) {
            ctx->pc = 0x200DC0u;
            goto label_200dc0;
        }
    }
    ctx->pc = 0x200DB0u;
label_200db0:
    // 0x200db0: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x200db0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
label_200db4:
    // 0x200db4: 0x1c0f809  jalr        $t6
label_200db8:
    if (ctx->pc == 0x200DB8u) {
        ctx->pc = 0x200DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DB4u;
        // 0x200db8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200DBCu;
        goto label_200dbc;
    }
    ctx->pc = 0x200DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x200DBCu);
        ctx->pc = 0x200DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DB4u;
        // 0x200db8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200DB4u, 0x200DBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x200DBCu;
label_200dbc:
    // 0x200dbc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x200dbcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200dc0:
    // 0x200dc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200dc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200dc4:
    // 0x200dc4: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x200dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_200dc8:
    // 0x200dc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200dc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_200dcc:
    // 0x200dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x200dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_200dd0:
    // 0x200dd0: 0x3e00008  jr          $ra
label_200dd4:
    if (ctx->pc == 0x200DD4u) {
        ctx->pc = 0x200DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DD0u;
        // 0x200dd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200DD8u;
        goto label_fallthrough_0x200dd0;
    }
    ctx->pc = 0x200DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DD0u;
        // 0x200dd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x200dd0:
    ctx->pc = 0x200DD8u;
}
