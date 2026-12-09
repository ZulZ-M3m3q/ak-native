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

// Function: sub_00151B58
// Address: 0x151b58 - 0x151db8
void sub_00151B58_0x151b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151B58_0x151b58");
#endif

    switch (ctx->pc) {
        case 0x151b58u: goto label_151b58;
        case 0x151b5cu: goto label_151b5c;
        case 0x151b60u: goto label_151b60;
        case 0x151b64u: goto label_151b64;
        case 0x151b68u: goto label_151b68;
        case 0x151b6cu: goto label_151b6c;
        case 0x151b70u: goto label_151b70;
        case 0x151b74u: goto label_151b74;
        case 0x151b78u: goto label_151b78;
        case 0x151b7cu: goto label_151b7c;
        case 0x151b80u: goto label_151b80;
        case 0x151b84u: goto label_151b84;
        case 0x151b88u: goto label_151b88;
        case 0x151b8cu: goto label_151b8c;
        case 0x151b90u: goto label_151b90;
        case 0x151b94u: goto label_151b94;
        case 0x151b98u: goto label_151b98;
        case 0x151b9cu: goto label_151b9c;
        case 0x151ba0u: goto label_151ba0;
        case 0x151ba4u: goto label_151ba4;
        case 0x151ba8u: goto label_151ba8;
        case 0x151bacu: goto label_151bac;
        case 0x151bb0u: goto label_151bb0;
        case 0x151bb4u: goto label_151bb4;
        case 0x151bb8u: goto label_151bb8;
        case 0x151bbcu: goto label_151bbc;
        case 0x151bc0u: goto label_151bc0;
        case 0x151bc4u: goto label_151bc4;
        case 0x151bc8u: goto label_151bc8;
        case 0x151bccu: goto label_151bcc;
        case 0x151bd0u: goto label_151bd0;
        case 0x151bd4u: goto label_151bd4;
        case 0x151bd8u: goto label_151bd8;
        case 0x151bdcu: goto label_151bdc;
        case 0x151be0u: goto label_151be0;
        case 0x151be4u: goto label_151be4;
        case 0x151be8u: goto label_151be8;
        case 0x151becu: goto label_151bec;
        case 0x151bf0u: goto label_151bf0;
        case 0x151bf4u: goto label_151bf4;
        case 0x151bf8u: goto label_151bf8;
        case 0x151bfcu: goto label_151bfc;
        case 0x151c00u: goto label_151c00;
        case 0x151c04u: goto label_151c04;
        case 0x151c08u: goto label_151c08;
        case 0x151c0cu: goto label_151c0c;
        case 0x151c10u: goto label_151c10;
        case 0x151c14u: goto label_151c14;
        case 0x151c18u: goto label_151c18;
        case 0x151c1cu: goto label_151c1c;
        case 0x151c20u: goto label_151c20;
        case 0x151c24u: goto label_151c24;
        case 0x151c28u: goto label_151c28;
        case 0x151c2cu: goto label_151c2c;
        case 0x151c30u: goto label_151c30;
        case 0x151c34u: goto label_151c34;
        case 0x151c38u: goto label_151c38;
        case 0x151c3cu: goto label_151c3c;
        case 0x151c40u: goto label_151c40;
        case 0x151c44u: goto label_151c44;
        case 0x151c48u: goto label_151c48;
        case 0x151c4cu: goto label_151c4c;
        case 0x151c50u: goto label_151c50;
        case 0x151c54u: goto label_151c54;
        case 0x151c58u: goto label_151c58;
        case 0x151c5cu: goto label_151c5c;
        case 0x151c60u: goto label_151c60;
        case 0x151c64u: goto label_151c64;
        case 0x151c68u: goto label_151c68;
        case 0x151c6cu: goto label_151c6c;
        case 0x151c70u: goto label_151c70;
        case 0x151c74u: goto label_151c74;
        case 0x151c78u: goto label_151c78;
        case 0x151c7cu: goto label_151c7c;
        case 0x151c80u: goto label_151c80;
        case 0x151c84u: goto label_151c84;
        case 0x151c88u: goto label_151c88;
        case 0x151c8cu: goto label_151c8c;
        case 0x151c90u: goto label_151c90;
        case 0x151c94u: goto label_151c94;
        case 0x151c98u: goto label_151c98;
        case 0x151c9cu: goto label_151c9c;
        case 0x151ca0u: goto label_151ca0;
        case 0x151ca4u: goto label_151ca4;
        case 0x151ca8u: goto label_151ca8;
        case 0x151cacu: goto label_151cac;
        case 0x151cb0u: goto label_151cb0;
        case 0x151cb4u: goto label_151cb4;
        case 0x151cb8u: goto label_151cb8;
        case 0x151cbcu: goto label_151cbc;
        case 0x151cc0u: goto label_151cc0;
        case 0x151cc4u: goto label_151cc4;
        case 0x151cc8u: goto label_151cc8;
        case 0x151cccu: goto label_151ccc;
        case 0x151cd0u: goto label_151cd0;
        case 0x151cd4u: goto label_151cd4;
        case 0x151cd8u: goto label_151cd8;
        case 0x151cdcu: goto label_151cdc;
        case 0x151ce0u: goto label_151ce0;
        case 0x151ce4u: goto label_151ce4;
        case 0x151ce8u: goto label_151ce8;
        case 0x151cecu: goto label_151cec;
        case 0x151cf0u: goto label_151cf0;
        case 0x151cf4u: goto label_151cf4;
        case 0x151cf8u: goto label_151cf8;
        case 0x151cfcu: goto label_151cfc;
        case 0x151d00u: goto label_151d00;
        case 0x151d04u: goto label_151d04;
        case 0x151d08u: goto label_151d08;
        case 0x151d0cu: goto label_151d0c;
        case 0x151d10u: goto label_151d10;
        case 0x151d14u: goto label_151d14;
        case 0x151d18u: goto label_151d18;
        case 0x151d1cu: goto label_151d1c;
        case 0x151d20u: goto label_151d20;
        case 0x151d24u: goto label_151d24;
        case 0x151d28u: goto label_151d28;
        case 0x151d2cu: goto label_151d2c;
        case 0x151d30u: goto label_151d30;
        case 0x151d34u: goto label_151d34;
        case 0x151d38u: goto label_151d38;
        case 0x151d3cu: goto label_151d3c;
        case 0x151d40u: goto label_151d40;
        case 0x151d44u: goto label_151d44;
        case 0x151d48u: goto label_151d48;
        case 0x151d4cu: goto label_151d4c;
        case 0x151d50u: goto label_151d50;
        case 0x151d54u: goto label_151d54;
        case 0x151d58u: goto label_151d58;
        case 0x151d5cu: goto label_151d5c;
        case 0x151d60u: goto label_151d60;
        case 0x151d64u: goto label_151d64;
        case 0x151d68u: goto label_151d68;
        case 0x151d6cu: goto label_151d6c;
        case 0x151d70u: goto label_151d70;
        case 0x151d74u: goto label_151d74;
        case 0x151d78u: goto label_151d78;
        case 0x151d7cu: goto label_151d7c;
        case 0x151d80u: goto label_151d80;
        case 0x151d84u: goto label_151d84;
        case 0x151d88u: goto label_151d88;
        case 0x151d8cu: goto label_151d8c;
        case 0x151d90u: goto label_151d90;
        case 0x151d94u: goto label_151d94;
        case 0x151d98u: goto label_151d98;
        case 0x151d9cu: goto label_151d9c;
        case 0x151da0u: goto label_151da0;
        case 0x151da4u: goto label_151da4;
        case 0x151da8u: goto label_151da8;
        case 0x151dacu: goto label_151dac;
        case 0x151db0u: goto label_151db0;
        case 0x151db4u: goto label_151db4;
        default: break;
    }

    ctx->pc = 0x151b58u;

label_151b58:
    // 0x151b58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x151b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_151b5c:
    // 0x151b5c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x151b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151b60:
    // 0x151b60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x151b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_151b64:
    // 0x151b64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_151b68:
    // 0x151b68: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x151b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_151b6c:
    // 0x151b6c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x151b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_151b70:
    // 0x151b70: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x151b70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_151b74:
    // 0x151b74: 0x11cf0035  beq         $t6, $t7, . + 4 + (0x35 << 2)
label_151b78:
    if (ctx->pc == 0x151B78u) {
        ctx->pc = 0x151B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151B74u;
        // 0x151b78: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151B7Cu;
        goto label_151b7c;
    }
    ctx->pc = 0x151B74u;
    {
        const bool branch_taken_0x151b74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x151B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151B74u;
        // 0x151b78: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151b74) {
            ctx->pc = 0x151C4Cu;
            goto label_151c4c;
        }
    }
    ctx->pc = 0x151B7Cu;
label_151b7c:
    // 0x151b7c: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x151b7cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
label_151b80:
    // 0x151b80: 0x51e00075  beql        $t7, $zero, . + 4 + (0x75 << 2)
label_151b84:
    if (ctx->pc == 0x151B84u) {
        ctx->pc = 0x151B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151B80u;
        // 0x151b84: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151B88u;
        goto label_151b88;
    }
    ctx->pc = 0x151B80u;
    {
        const bool branch_taken_0x151b80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x151b80) {
            ctx->pc = 0x151B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151B80u;
            // 0x151b84: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151D58u;
            goto label_151d58;
        }
    }
    ctx->pc = 0x151B88u;
label_151b88:
    // 0x151b88: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
label_151b8c:
    if (ctx->pc == 0x151B8Cu) {
        ctx->pc = 0x151B90u;
        goto label_151b90;
    }
    ctx->pc = 0x151B88u;
    {
        const bool branch_taken_0x151b88 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x151b88) {
            ctx->pc = 0x151BA8u;
            goto label_151ba8;
        }
    }
    ctx->pc = 0x151B90u;
label_151b90:
    // 0x151b90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151b90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151b94:
    // 0x151b94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151b94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_151b98:
    // 0x151b98: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x151b98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151b9c:
    // 0x151b9c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x151b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_151ba0:
    // 0x151ba0: 0x3e00008  jr          $ra
label_151ba4:
    if (ctx->pc == 0x151BA4u) {
        ctx->pc = 0x151BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BA0u;
        // 0x151ba4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151BA8u;
        goto label_151ba8;
    }
    ctx->pc = 0x151BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BA0u;
        // 0x151ba4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151BA8u;
label_151ba8:
    // 0x151ba8: 0xc054690  jal         func_151A40
label_151bac:
    if (ctx->pc == 0x151BACu) {
        ctx->pc = 0x151BB0u;
        goto label_151bb0;
    }
    ctx->pc = 0x151BA8u;
    SET_GPR_U32(ctx, 31, 0x151BB0u);
    ctx->pc = 0x151A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151A40u, 0x151BA8u, 0x151BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151BB0u;
label_151bb0:
    // 0x151bb0: 0x8e2f0044  lw          $t7, 0x44($s1)
    ctx->pc = 0x151bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_151bb4:
    // 0x151bb4: 0x11e00055  beqz        $t7, . + 4 + (0x55 << 2)
label_151bb8:
    if (ctx->pc == 0x151BB8u) {
        ctx->pc = 0x151BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BB4u;
        // 0x151bb8: 0x3c120038  lui         $s2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151BBCu;
        goto label_151bbc;
    }
    ctx->pc = 0x151BB4u;
    {
        const bool branch_taken_0x151bb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x151BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BB4u;
        // 0x151bb8: 0x3c120038  lui         $s2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151bb4) {
            ctx->pc = 0x151D0Cu;
            goto label_151d0c;
        }
    }
    ctx->pc = 0x151BBCu;
label_151bbc:
    // 0x151bbc: 0x8e449ef8  lw          $a0, -0x6108($s2)
    ctx->pc = 0x151bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
label_151bc0:
    // 0x151bc0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x151bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151bc4:
    // 0x151bc4: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x151bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_151bc8:
    // 0x151bc8: 0x40f809  jalr        $v0
label_151bcc:
    if (ctx->pc == 0x151BCCu) {
        ctx->pc = 0x151BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BC8u;
        // 0x151bcc: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151BD0u;
        goto label_151bd0;
    }
    ctx->pc = 0x151BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151BD0u);
        ctx->pc = 0x151BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BC8u;
        // 0x151bcc: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151BC8u, 0x151BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151BD0u;
label_151bd0:
    // 0x151bd0: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
label_151bd4:
    if (ctx->pc == 0x151BD4u) {
        ctx->pc = 0x151BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BD0u;
        // 0x151bd4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151BD8u;
        goto label_151bd8;
    }
    ctx->pc = 0x151BD0u;
    {
        const bool branch_taken_0x151bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BD0u;
        // 0x151bd4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151bd0) {
            ctx->pc = 0x151B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b94;
        }
    }
    ctx->pc = 0x151BD8u;
label_151bd8:
    // 0x151bd8: 0x8e449ef8  lw          $a0, -0x6108($s2)
    ctx->pc = 0x151bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
label_151bdc:
    // 0x151bdc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x151bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151be0:
    // 0x151be0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x151be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_151be4:
    // 0x151be4: 0x40f809  jalr        $v0
label_151be8:
    if (ctx->pc == 0x151BE8u) {
        ctx->pc = 0x151BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BE4u;
        // 0x151be8: 0x8e250044  lw          $a1, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151BECu;
        goto label_151bec;
    }
    ctx->pc = 0x151BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151BECu);
        ctx->pc = 0x151BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BE4u;
        // 0x151be8: 0x8e250044  lw          $a1, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151BE4u, 0x151BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151BECu;
label_151bec:
    // 0x151bec: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
label_151bf0:
    if (ctx->pc == 0x151BF0u) {
        ctx->pc = 0x151BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BECu;
        // 0x151bf0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151BF4u;
        goto label_151bf4;
    }
    ctx->pc = 0x151BECu;
    {
        const bool branch_taken_0x151bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151BECu;
        // 0x151bf0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151bec) {
            ctx->pc = 0x151B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b94;
        }
    }
    ctx->pc = 0x151BF4u;
label_151bf4:
    // 0x151bf4: 0x8e449ef8  lw          $a0, -0x6108($s2)
    ctx->pc = 0x151bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
label_151bf8:
    // 0x151bf8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x151bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151bfc:
    // 0x151bfc: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x151bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_151c00:
    // 0x151c00: 0x40f809  jalr        $v0
label_151c04:
    if (ctx->pc == 0x151C04u) {
        ctx->pc = 0x151C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C00u;
        // 0x151c04: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C08u;
        goto label_151c08;
    }
    ctx->pc = 0x151C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151C08u);
        ctx->pc = 0x151C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C00u;
        // 0x151c04: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151C00u, 0x151C08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151C08u;
label_151c08:
    // 0x151c08: 0x8e449ef8  lw          $a0, -0x6108($s2)
    ctx->pc = 0x151c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
label_151c0c:
    // 0x151c0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x151c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_151c10:
    // 0x151c10: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x151c10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151c14:
    // 0x151c14: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x151c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_151c18:
    // 0x151c18: 0x40f809  jalr        $v0
label_151c1c:
    if (ctx->pc == 0x151C1Cu) {
        ctx->pc = 0x151C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C18u;
        // 0x151c1c: 0x8e250044  lw          $a1, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C20u;
        goto label_151c20;
    }
    ctx->pc = 0x151C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151C20u);
        ctx->pc = 0x151C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C18u;
        // 0x151c1c: 0x8e250044  lw          $a1, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151C18u, 0x151C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151C20u;
label_151c20:
    // 0x151c20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x151c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_151c24:
    // 0x151c24: 0x26260080  addiu       $a2, $s1, 0x80
    ctx->pc = 0x151c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_151c28:
    // 0x151c28: 0xc04f8ce  jal         func_13E338
label_151c2c:
    if (ctx->pc == 0x151C2Cu) {
        ctx->pc = 0x151C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C28u;
        // 0x151c2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C30u;
        goto label_151c30;
    }
    ctx->pc = 0x151C28u;
    SET_GPR_U32(ctx, 31, 0x151C30u);
    ctx->pc = 0x151C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C28u;
    // 0x151c2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E338u, 0x151C28u, 0x151C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C30u;
label_151c30:
    // 0x151c30: 0x962f0006  lhu         $t7, 0x6($s1)
    ctx->pc = 0x151c30u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_151c34:
    // 0x151c34: 0x8e2e0030  lw          $t6, 0x30($s1)
    ctx->pc = 0x151c34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_151c38:
    // 0x151c38: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x151c38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_151c3c:
    // 0x151c3c: 0xae220050  sw          $v0, 0x50($s1)
    ctx->pc = 0x151c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
label_151c40:
    // 0x151c40: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x151c40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_151c44:
    // 0x151c44: 0xa62f0006  sh          $t7, 0x6($s1)
    ctx->pc = 0x151c44u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 15));
label_151c48:
    // 0x151c48: 0xae2e0030  sw          $t6, 0x30($s1)
    ctx->pc = 0x151c48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 14));
label_151c4c:
    // 0x151c4c: 0xc054690  jal         func_151A40
label_151c50:
    if (ctx->pc == 0x151C50u) {
        ctx->pc = 0x151C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C4Cu;
        // 0x151c50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C54u;
        goto label_151c54;
    }
    ctx->pc = 0x151C4Cu;
    SET_GPR_U32(ctx, 31, 0x151C54u);
    ctx->pc = 0x151C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C4Cu;
    // 0x151c50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151A40u, 0x151C4Cu, 0x151C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C54u;
label_151c54:
    // 0x151c54: 0xc04f8dc  jal         func_13E370
label_151c58:
    if (ctx->pc == 0x151C58u) {
        ctx->pc = 0x151C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C54u;
        // 0x151c58: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C5Cu;
        goto label_151c5c;
    }
    ctx->pc = 0x151C54u;
    SET_GPR_U32(ctx, 31, 0x151C5Cu);
    ctx->pc = 0x151C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C54u;
    // 0x151c58: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E370u, 0x151C54u, 0x151C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C5Cu;
label_151c5c:
    // 0x151c5c: 0x440ffcc  bltz        $v0, . + 4 + (-0x34 << 2)
label_151c60:
    if (ctx->pc == 0x151C60u) {
        ctx->pc = 0x151C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C5Cu;
        // 0x151c60: 0x284f0004  slti        $t7, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C64u;
        goto label_151c64;
    }
    ctx->pc = 0x151C5Cu;
    {
        const bool branch_taken_0x151c5c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x151C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C5Cu;
        // 0x151c60: 0x284f0004  slti        $t7, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x151c5c) {
            ctx->pc = 0x151B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b90;
        }
    }
    ctx->pc = 0x151C64u;
label_151c64:
    // 0x151c64: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
label_151c68:
    if (ctx->pc == 0x151C68u) {
        ctx->pc = 0x151C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C64u;
        // 0x151c68: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C6Cu;
        goto label_151c6c;
    }
    ctx->pc = 0x151C64u;
    {
        const bool branch_taken_0x151c64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x151c64) {
            ctx->pc = 0x151C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151C64u;
            // 0x151c68: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151C88u;
            goto label_151c88;
        }
    }
    ctx->pc = 0x151C6Cu;
label_151c6c:
    // 0x151c6c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x151c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_151c70:
    // 0x151c70: 0x144fffc8  bne         $v0, $t7, . + 4 + (-0x38 << 2)
label_151c74:
    if (ctx->pc == 0x151C74u) {
        ctx->pc = 0x151C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C70u;
        // 0x151c74: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C78u;
        goto label_151c78;
    }
    ctx->pc = 0x151C70u;
    {
        const bool branch_taken_0x151c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x151C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C70u;
        // 0x151c74: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151c70) {
            ctx->pc = 0x151B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b94;
        }
    }
    ctx->pc = 0x151C78u;
label_151c78:
    // 0x151c78: 0x8e2f0030  lw          $t7, 0x30($s1)
    ctx->pc = 0x151c78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_151c7c:
    // 0x151c7c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x151c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_151c80:
    // 0x151c80: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_151c84:
    if (ctx->pc == 0x151C84u) {
        ctx->pc = 0x151C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C80u;
        // 0x151c84: 0xae2f0030  sw          $t7, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C88u;
        goto label_151c88;
    }
    ctx->pc = 0x151C80u;
    {
        const bool branch_taken_0x151c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C80u;
        // 0x151c84: 0xae2f0030  sw          $t7, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151c80) {
            ctx->pc = 0x151B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b90;
        }
    }
    ctx->pc = 0x151C88u;
label_151c88:
    // 0x151c88: 0xc62c005c  lwc1        $f12, 0x5C($s1)
    ctx->pc = 0x151c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_151c8c:
    // 0x151c8c: 0xc62d0060  lwc1        $f13, 0x60($s1)
    ctx->pc = 0x151c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_151c90:
    // 0x151c90: 0xc04f8ea  jal         func_13E3A8
label_151c94:
    if (ctx->pc == 0x151C94u) {
        ctx->pc = 0x151C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C90u;
        // 0x151c94: 0xc62e0064  lwc1        $f14, 0x64($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x151C98u;
        goto label_151c98;
    }
    ctx->pc = 0x151C90u;
    SET_GPR_U32(ctx, 31, 0x151C98u);
    ctx->pc = 0x151C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C90u;
    // 0x151c94: 0xc62e0064  lwc1        $f14, 0x64($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E3A8u, 0x151C90u, 0x151C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C98u;
label_151c98:
    // 0x151c98: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x151c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_151c9c:
    // 0x151c9c: 0xc62c0068  lwc1        $f12, 0x68($s1)
    ctx->pc = 0x151c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_151ca0:
    // 0x151ca0: 0xc62d006c  lwc1        $f13, 0x6C($s1)
    ctx->pc = 0x151ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_151ca4:
    // 0x151ca4: 0xc04f8f8  jal         func_13E3E0
label_151ca8:
    if (ctx->pc == 0x151CA8u) {
        ctx->pc = 0x151CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CA4u;
        // 0x151ca8: 0xc62e0070  lwc1        $f14, 0x70($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x151CACu;
        goto label_151cac;
    }
    ctx->pc = 0x151CA4u;
    SET_GPR_U32(ctx, 31, 0x151CACu);
    ctx->pc = 0x151CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151CA4u;
    // 0x151ca8: 0xc62e0070  lwc1        $f14, 0x70($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E3E0u, 0x151CA4u, 0x151CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CACu;
label_151cac:
    // 0x151cac: 0xc6200078  lwc1        $f0, 0x78($s1)
    ctx->pc = 0x151cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_151cb0:
    // 0x151cb0: 0xc62c0074  lwc1        $f12, 0x74($s1)
    ctx->pc = 0x151cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_151cb4:
    // 0x151cb4: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x151cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_151cb8:
    // 0x151cb8: 0xc04f906  jal         func_13E418
label_151cbc:
    if (ctx->pc == 0x151CBCu) {
        ctx->pc = 0x151CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CB8u;
        // 0x151cbc: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x151CC0u;
        goto label_151cc0;
    }
    ctx->pc = 0x151CB8u;
    SET_GPR_U32(ctx, 31, 0x151CC0u);
    ctx->pc = 0x151CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151CB8u;
    // 0x151cbc: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E418u, 0x151CB8u, 0x151CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CC0u;
label_151cc0:
    // 0x151cc0: 0xc6210054  lwc1        $f1, 0x54($s1)
    ctx->pc = 0x151cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_151cc4:
    // 0x151cc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x151cc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_151cc8:
    // 0x151cc8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x151cc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_151ccc:
    // 0x151ccc: 0x4500ffb1  bc1f        . + 4 + (-0x4F << 2)
label_151cd0:
    if (ctx->pc == 0x151CD0u) {
        ctx->pc = 0x151CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CCCu;
        // 0x151cd0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151CD4u;
        goto label_151cd4;
    }
    ctx->pc = 0x151CCCu;
    {
        const bool branch_taken_0x151ccc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x151CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CCCu;
        // 0x151cd0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151ccc) {
            ctx->pc = 0x151B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b94;
        }
    }
    ctx->pc = 0x151CD4u;
label_151cd4:
    // 0x151cd4: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x151cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_151cd8:
    // 0x151cd8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x151cd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_151cdc:
    // 0x151cdc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_151ce0:
    if (ctx->pc == 0x151CE0u) {
        ctx->pc = 0x151CE4u;
        goto label_151ce4;
    }
    ctx->pc = 0x151CDCu;
    {
        const bool branch_taken_0x151cdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x151cdc) {
            ctx->pc = 0x151CF4u;
            goto label_151cf4;
        }
    }
    ctx->pc = 0x151CE4u;
label_151ce4:
    // 0x151ce4: 0xc04f8b2  jal         func_13E2C8
label_151ce8:
    if (ctx->pc == 0x151CE8u) {
        ctx->pc = 0x151CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CE4u;
        // 0x151ce8: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151CECu;
        goto label_151cec;
    }
    ctx->pc = 0x151CE4u;
    SET_GPR_U32(ctx, 31, 0x151CECu);
    ctx->pc = 0x151CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151CE4u;
    // 0x151ce8: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2C8u, 0x151CE4u, 0x151CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CECu;
label_151cec:
    // 0x151cec: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_151cf0:
    if (ctx->pc == 0x151CF0u) {
        ctx->pc = 0x151CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CECu;
        // 0x151cf0: 0x8e2f0030  lw          $t7, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151CF4u;
        goto label_151cf4;
    }
    ctx->pc = 0x151CECu;
    {
        const bool branch_taken_0x151cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CECu;
        // 0x151cf0: 0x8e2f0030  lw          $t7, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151cec) {
            ctx->pc = 0x151C7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151c7c;
        }
    }
    ctx->pc = 0x151CF4u;
label_151cf4:
    // 0x151cf4: 0xc0532e8  jal         func_14CBA0
label_151cf8:
    if (ctx->pc == 0x151CF8u) {
        ctx->pc = 0x151CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CF4u;
        // 0x151cf8: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151CFCu;
        goto label_151cfc;
    }
    ctx->pc = 0x151CF4u;
    SET_GPR_U32(ctx, 31, 0x151CFCu);
    ctx->pc = 0x151CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151CF4u;
    // 0x151cf8: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBA0u, 0x151CF4u, 0x151CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CFCu;
label_151cfc:
    // 0x151cfc: 0xc6210058  lwc1        $f1, 0x58($s1)
    ctx->pc = 0x151cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_151d00:
    // 0x151d00: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x151d00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_151d04:
    // 0x151d04: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
label_151d08:
    if (ctx->pc == 0x151D08u) {
        ctx->pc = 0x151D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D04u;
        // 0x151d08: 0xe6210058  swc1        $f1, 0x58($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D0Cu;
        goto label_151d0c;
    }
    ctx->pc = 0x151D04u;
    {
        const bool branch_taken_0x151d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D04u;
        // 0x151d08: 0xe6210058  swc1        $f1, 0x58($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x151d04) {
            ctx->pc = 0x151B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b90;
        }
    }
    ctx->pc = 0x151D0Cu;
label_151d0c:
    // 0x151d0c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x151d0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_151d10:
    // 0x151d10: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x151d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_151d14:
    // 0x151d14: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x151d14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151d18:
    // 0x151d18: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x151d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_151d1c:
    // 0x151d1c: 0x40f809  jalr        $v0
label_151d20:
    if (ctx->pc == 0x151D20u) {
        ctx->pc = 0x151D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D1Cu;
        // 0x151d20: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D24u;
        goto label_151d24;
    }
    ctx->pc = 0x151D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151D24u);
        ctx->pc = 0x151D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D1Cu;
        // 0x151d20: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151D1Cu, 0x151D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151D24u;
label_151d24:
    // 0x151d24: 0x5040ff9b  beql        $v0, $zero, . + 4 + (-0x65 << 2)
label_151d28:
    if (ctx->pc == 0x151D28u) {
        ctx->pc = 0x151D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D24u;
        // 0x151d28: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D2Cu;
        goto label_151d2c;
    }
    ctx->pc = 0x151D24u;
    {
        const bool branch_taken_0x151d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x151d24) {
            ctx->pc = 0x151D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151D24u;
            // 0x151d28: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b94;
        }
    }
    ctx->pc = 0x151D2Cu;
label_151d2c:
    // 0x151d2c: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x151d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_151d30:
    // 0x151d30: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x151d30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151d34:
    // 0x151d34: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x151d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_151d38:
    // 0x151d38: 0x40f809  jalr        $v0
label_151d3c:
    if (ctx->pc == 0x151D3Cu) {
        ctx->pc = 0x151D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D38u;
        // 0x151d3c: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D40u;
        goto label_151d40;
    }
    ctx->pc = 0x151D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151D40u);
        ctx->pc = 0x151D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D38u;
        // 0x151d3c: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151D38u, 0x151D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151D40u;
label_151d40:
    // 0x151d40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x151d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_151d44:
    // 0x151d44: 0xc04f8c0  jal         func_13E300
label_151d48:
    if (ctx->pc == 0x151D48u) {
        ctx->pc = 0x151D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D44u;
        // 0x151d48: 0x26250080  addiu       $a1, $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D4Cu;
        goto label_151d4c;
    }
    ctx->pc = 0x151D44u;
    SET_GPR_U32(ctx, 31, 0x151D4Cu);
    ctx->pc = 0x151D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D44u;
    // 0x151d48: 0x26250080  addiu       $a1, $s1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E300u, 0x151D44u, 0x151D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151D4Cu;
label_151d4c:
    // 0x151d4c: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
label_151d50:
    if (ctx->pc == 0x151D50u) {
        ctx->pc = 0x151D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D4Cu;
        // 0x151d50: 0x962f0006  lhu         $t7, 0x6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D54u;
        goto label_151d54;
    }
    ctx->pc = 0x151D4Cu;
    {
        const bool branch_taken_0x151d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D4Cu;
        // 0x151d50: 0x962f0006  lhu         $t7, 0x6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151d4c) {
            ctx->pc = 0x151C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151c34;
        }
    }
    ctx->pc = 0x151D54u;
label_151d54:
    // 0x151d54: 0x0  nop
    ctx->pc = 0x151d54u;
    // NOP
label_151d58:
    // 0x151d58: 0x11cf000b  beq         $t6, $t7, . + 4 + (0xB << 2)
label_151d5c:
    if (ctx->pc == 0x151D5Cu) {
        ctx->pc = 0x151D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D58u;
        // 0x151d5c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D60u;
        goto label_151d60;
    }
    ctx->pc = 0x151D58u;
    {
        const bool branch_taken_0x151d58 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x151D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D58u;
        // 0x151d5c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151d58) {
            ctx->pc = 0x151D88u;
            goto label_151d88;
        }
    }
    ctx->pc = 0x151D60u;
label_151d60:
    // 0x151d60: 0x15cfff8c  bne         $t6, $t7, . + 4 + (-0x74 << 2)
label_151d64:
    if (ctx->pc == 0x151D64u) {
        ctx->pc = 0x151D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D60u;
        // 0x151d64: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D68u;
        goto label_151d68;
    }
    ctx->pc = 0x151D60u;
    {
        const bool branch_taken_0x151d60 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x151D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D60u;
        // 0x151d64: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151d60) {
            ctx->pc = 0x151B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b94;
        }
    }
    ctx->pc = 0x151D68u;
label_151d68:
    // 0x151d68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x151d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151d6c:
    // 0x151d6c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x151d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_151d70:
    // 0x151d70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151d70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_151d74:
    // 0x151d74: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x151d74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151d78:
    // 0x151d78: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x151d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
label_151d7c:
    // 0x151d7c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x151d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_151d80:
    // 0x151d80: 0x8059c1c  j           func_167070
label_151d84:
    if (ctx->pc == 0x151D84u) {
        ctx->pc = 0x151D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D80u;
        // 0x151d84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D88u;
        goto label_151d88;
    }
    ctx->pc = 0x151D80u;
    ctx->pc = 0x151D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D80u;
    // 0x151d84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x151D88u;
label_151d88:
    // 0x151d88: 0x8c840048  lw          $a0, 0x48($a0)
    ctx->pc = 0x151d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_151d8c:
    // 0x151d8c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_151d90:
    if (ctx->pc == 0x151D90u) {
        ctx->pc = 0x151D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D8Cu;
        // 0x151d90: 0x962f0006  lhu         $t7, 0x6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D94u;
        goto label_151d94;
    }
    ctx->pc = 0x151D8Cu;
    {
        const bool branch_taken_0x151d8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x151d8c) {
            ctx->pc = 0x151D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151D8Cu;
            // 0x151d90: 0x962f0006  lhu         $t7, 0x6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151DA4u;
            goto label_151da4;
        }
    }
    ctx->pc = 0x151D94u;
label_151d94:
    // 0x151d94: 0xc054598  jal         func_151660
label_151d98:
    if (ctx->pc == 0x151D98u) {
        ctx->pc = 0x151D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151D94u;
        // 0x151d98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151D9Cu;
        goto label_151d9c;
    }
    ctx->pc = 0x151D94u;
    SET_GPR_U32(ctx, 31, 0x151D9Cu);
    ctx->pc = 0x151D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D94u;
    // 0x151d98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151660u, 0x151D94u, 0x151D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151D9Cu;
label_151d9c:
    // 0x151d9c: 0x8e2e0030  lw          $t6, 0x30($s1)
    ctx->pc = 0x151d9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_151da0:
    // 0x151da0: 0x962f0006  lhu         $t7, 0x6($s1)
    ctx->pc = 0x151da0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_151da4:
    // 0x151da4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x151da4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_151da8:
    // 0x151da8: 0xae2e0030  sw          $t6, 0x30($s1)
    ctx->pc = 0x151da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 14));
label_151dac:
    // 0x151dac: 0x31effffe  andi        $t7, $t7, 0xFFFE
    ctx->pc = 0x151dacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65534);
label_151db0:
    // 0x151db0: 0x1000ff77  b           . + 4 + (-0x89 << 2)
label_151db4:
    if (ctx->pc == 0x151DB4u) {
        ctx->pc = 0x151DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DB0u;
        // 0x151db4: 0xa62f0006  sh          $t7, 0x6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151DB8u;
        goto label_fallthrough_0x151db0;
    }
    ctx->pc = 0x151DB0u;
    {
        const bool branch_taken_0x151db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DB0u;
        // 0x151db4: 0xa62f0006  sh          $t7, 0x6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151db0) {
            ctx->pc = 0x151B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b90;
        }
    }
label_fallthrough_0x151db0:
    ctx->pc = 0x151DB8u;
}
