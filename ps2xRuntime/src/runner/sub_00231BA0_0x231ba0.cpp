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

// Function: sub_00231BA0
// Address: 0x231ba0 - 0x231e08
void sub_00231BA0_0x231ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231BA0_0x231ba0");
#endif

    switch (ctx->pc) {
        case 0x231ba0u: goto label_231ba0;
        case 0x231ba4u: goto label_231ba4;
        case 0x231ba8u: goto label_231ba8;
        case 0x231bacu: goto label_231bac;
        case 0x231bb0u: goto label_231bb0;
        case 0x231bb4u: goto label_231bb4;
        case 0x231bb8u: goto label_231bb8;
        case 0x231bbcu: goto label_231bbc;
        case 0x231bc0u: goto label_231bc0;
        case 0x231bc4u: goto label_231bc4;
        case 0x231bc8u: goto label_231bc8;
        case 0x231bccu: goto label_231bcc;
        case 0x231bd0u: goto label_231bd0;
        case 0x231bd4u: goto label_231bd4;
        case 0x231bd8u: goto label_231bd8;
        case 0x231bdcu: goto label_231bdc;
        case 0x231be0u: goto label_231be0;
        case 0x231be4u: goto label_231be4;
        case 0x231be8u: goto label_231be8;
        case 0x231becu: goto label_231bec;
        case 0x231bf0u: goto label_231bf0;
        case 0x231bf4u: goto label_231bf4;
        case 0x231bf8u: goto label_231bf8;
        case 0x231bfcu: goto label_231bfc;
        case 0x231c00u: goto label_231c00;
        case 0x231c04u: goto label_231c04;
        case 0x231c08u: goto label_231c08;
        case 0x231c0cu: goto label_231c0c;
        case 0x231c10u: goto label_231c10;
        case 0x231c14u: goto label_231c14;
        case 0x231c18u: goto label_231c18;
        case 0x231c1cu: goto label_231c1c;
        case 0x231c20u: goto label_231c20;
        case 0x231c24u: goto label_231c24;
        case 0x231c28u: goto label_231c28;
        case 0x231c2cu: goto label_231c2c;
        case 0x231c30u: goto label_231c30;
        case 0x231c34u: goto label_231c34;
        case 0x231c38u: goto label_231c38;
        case 0x231c3cu: goto label_231c3c;
        case 0x231c40u: goto label_231c40;
        case 0x231c44u: goto label_231c44;
        case 0x231c48u: goto label_231c48;
        case 0x231c4cu: goto label_231c4c;
        case 0x231c50u: goto label_231c50;
        case 0x231c54u: goto label_231c54;
        case 0x231c58u: goto label_231c58;
        case 0x231c5cu: goto label_231c5c;
        case 0x231c60u: goto label_231c60;
        case 0x231c64u: goto label_231c64;
        case 0x231c68u: goto label_231c68;
        case 0x231c6cu: goto label_231c6c;
        case 0x231c70u: goto label_231c70;
        case 0x231c74u: goto label_231c74;
        case 0x231c78u: goto label_231c78;
        case 0x231c7cu: goto label_231c7c;
        case 0x231c80u: goto label_231c80;
        case 0x231c84u: goto label_231c84;
        case 0x231c88u: goto label_231c88;
        case 0x231c8cu: goto label_231c8c;
        case 0x231c90u: goto label_231c90;
        case 0x231c94u: goto label_231c94;
        case 0x231c98u: goto label_231c98;
        case 0x231c9cu: goto label_231c9c;
        case 0x231ca0u: goto label_231ca0;
        case 0x231ca4u: goto label_231ca4;
        case 0x231ca8u: goto label_231ca8;
        case 0x231cacu: goto label_231cac;
        case 0x231cb0u: goto label_231cb0;
        case 0x231cb4u: goto label_231cb4;
        case 0x231cb8u: goto label_231cb8;
        case 0x231cbcu: goto label_231cbc;
        case 0x231cc0u: goto label_231cc0;
        case 0x231cc4u: goto label_231cc4;
        case 0x231cc8u: goto label_231cc8;
        case 0x231cccu: goto label_231ccc;
        case 0x231cd0u: goto label_231cd0;
        case 0x231cd4u: goto label_231cd4;
        case 0x231cd8u: goto label_231cd8;
        case 0x231cdcu: goto label_231cdc;
        case 0x231ce0u: goto label_231ce0;
        case 0x231ce4u: goto label_231ce4;
        case 0x231ce8u: goto label_231ce8;
        case 0x231cecu: goto label_231cec;
        case 0x231cf0u: goto label_231cf0;
        case 0x231cf4u: goto label_231cf4;
        case 0x231cf8u: goto label_231cf8;
        case 0x231cfcu: goto label_231cfc;
        case 0x231d00u: goto label_231d00;
        case 0x231d04u: goto label_231d04;
        case 0x231d08u: goto label_231d08;
        case 0x231d0cu: goto label_231d0c;
        case 0x231d10u: goto label_231d10;
        case 0x231d14u: goto label_231d14;
        case 0x231d18u: goto label_231d18;
        case 0x231d1cu: goto label_231d1c;
        case 0x231d20u: goto label_231d20;
        case 0x231d24u: goto label_231d24;
        case 0x231d28u: goto label_231d28;
        case 0x231d2cu: goto label_231d2c;
        case 0x231d30u: goto label_231d30;
        case 0x231d34u: goto label_231d34;
        case 0x231d38u: goto label_231d38;
        case 0x231d3cu: goto label_231d3c;
        case 0x231d40u: goto label_231d40;
        case 0x231d44u: goto label_231d44;
        case 0x231d48u: goto label_231d48;
        case 0x231d4cu: goto label_231d4c;
        case 0x231d50u: goto label_231d50;
        case 0x231d54u: goto label_231d54;
        case 0x231d58u: goto label_231d58;
        case 0x231d5cu: goto label_231d5c;
        case 0x231d60u: goto label_231d60;
        case 0x231d64u: goto label_231d64;
        case 0x231d68u: goto label_231d68;
        case 0x231d6cu: goto label_231d6c;
        case 0x231d70u: goto label_231d70;
        case 0x231d74u: goto label_231d74;
        case 0x231d78u: goto label_231d78;
        case 0x231d7cu: goto label_231d7c;
        case 0x231d80u: goto label_231d80;
        case 0x231d84u: goto label_231d84;
        case 0x231d88u: goto label_231d88;
        case 0x231d8cu: goto label_231d8c;
        case 0x231d90u: goto label_231d90;
        case 0x231d94u: goto label_231d94;
        case 0x231d98u: goto label_231d98;
        case 0x231d9cu: goto label_231d9c;
        case 0x231da0u: goto label_231da0;
        case 0x231da4u: goto label_231da4;
        case 0x231da8u: goto label_231da8;
        case 0x231dacu: goto label_231dac;
        case 0x231db0u: goto label_231db0;
        case 0x231db4u: goto label_231db4;
        case 0x231db8u: goto label_231db8;
        case 0x231dbcu: goto label_231dbc;
        case 0x231dc0u: goto label_231dc0;
        case 0x231dc4u: goto label_231dc4;
        case 0x231dc8u: goto label_231dc8;
        case 0x231dccu: goto label_231dcc;
        case 0x231dd0u: goto label_231dd0;
        case 0x231dd4u: goto label_231dd4;
        case 0x231dd8u: goto label_231dd8;
        case 0x231ddcu: goto label_231ddc;
        case 0x231de0u: goto label_231de0;
        case 0x231de4u: goto label_231de4;
        case 0x231de8u: goto label_231de8;
        case 0x231decu: goto label_231dec;
        case 0x231df0u: goto label_231df0;
        case 0x231df4u: goto label_231df4;
        case 0x231df8u: goto label_231df8;
        case 0x231dfcu: goto label_231dfc;
        case 0x231e00u: goto label_231e00;
        case 0x231e04u: goto label_231e04;
        default: break;
    }

    ctx->pc = 0x231ba0u;

label_231ba0:
    // 0x231ba0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x231ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_231ba4:
    // 0x231ba4: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x231ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_231ba8:
    // 0x231ba8: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x231ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_231bac:
    // 0x231bac: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x231bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_231bb0:
    // 0x231bb0: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x231bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_231bb4:
    // 0x231bb4: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x231bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_231bb8:
    // 0x231bb8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x231bb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_231bbc:
    // 0x231bbc: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x231bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_231bc0:
    // 0x231bc0: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x231bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_231bc4:
    // 0x231bc4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_231bc8:
    if (ctx->pc == 0x231BC8u) {
        ctx->pc = 0x231BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BC4u;
        // 0x231bc8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231BCCu;
        goto label_231bcc;
    }
    ctx->pc = 0x231BC4u;
    {
        const bool branch_taken_0x231bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BC4u;
        // 0x231bc8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231bc4) {
            ctx->pc = 0x231BDCu;
            goto label_231bdc;
        }
    }
    ctx->pc = 0x231BCCu;
label_231bcc:
    // 0x231bcc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231bccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231bd0:
    // 0x231bd0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x231bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_231bd4:
    // 0x231bd4: 0x1e0f809  jalr        $t7
label_231bd8:
    if (ctx->pc == 0x231BD8u) {
        ctx->pc = 0x231BDCu;
        goto label_231bdc;
    }
    ctx->pc = 0x231BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231BDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231BD4u, 0x231BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231BDCu;
label_231bdc:
    // 0x231bdc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x231bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_231be0:
    // 0x231be0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231be4:
    // 0x231be4: 0xc08eed0  jal         func_23BB40
label_231be8:
    if (ctx->pc == 0x231BE8u) {
        ctx->pc = 0x231BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BE4u;
        // 0x231be8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231BECu;
        goto label_231bec;
    }
    ctx->pc = 0x231BE4u;
    SET_GPR_U32(ctx, 31, 0x231BECu);
    ctx->pc = 0x231BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231BE4u;
    // 0x231be8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231BE4u, 0x231BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231BECu;
label_231bec:
    // 0x231bec: 0x8e2f0140  lw          $t7, 0x140($s1)
    ctx->pc = 0x231becu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_231bf0:
    // 0x231bf0: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x231bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_231bf4:
    // 0x231bf4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_231bf8:
    if (ctx->pc == 0x231BF8u) {
        ctx->pc = 0x231BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BF4u;
        // 0x231bf8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231BFCu;
        goto label_231bfc;
    }
    ctx->pc = 0x231BF4u;
    {
        const bool branch_taken_0x231bf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BF4u;
        // 0x231bf8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231bf4) {
            ctx->pc = 0x231C0Cu;
            goto label_231c0c;
        }
    }
    ctx->pc = 0x231BFCu;
label_231bfc:
    // 0x231bfc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231bfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231c00:
    // 0x231c00: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x231c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_231c04:
    // 0x231c04: 0x1e0f809  jalr        $t7
label_231c08:
    if (ctx->pc == 0x231C08u) {
        ctx->pc = 0x231C0Cu;
        goto label_231c0c;
    }
    ctx->pc = 0x231C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231C0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231C04u, 0x231C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231C0Cu;
label_231c0c:
    // 0x231c0c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x231c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_231c10:
    // 0x231c10: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231c14:
    // 0x231c14: 0xc08eed0  jal         func_23BB40
label_231c18:
    if (ctx->pc == 0x231C18u) {
        ctx->pc = 0x231C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C14u;
        // 0x231c18: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C1Cu;
        goto label_231c1c;
    }
    ctx->pc = 0x231C14u;
    SET_GPR_U32(ctx, 31, 0x231C1Cu);
    ctx->pc = 0x231C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231C14u;
    // 0x231c18: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231C14u, 0x231C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C1Cu;
label_231c1c:
    // 0x231c1c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231c20:
    // 0x231c20: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231c24:
    // 0x231c24: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x231c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_231c28:
    // 0x231c28: 0x40f809  jalr        $v0
label_231c2c:
    if (ctx->pc == 0x231C2Cu) {
        ctx->pc = 0x231C30u;
        goto label_231c30;
    }
    ctx->pc = 0x231C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231C30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231C28u, 0x231C30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231C30u;
label_231c30:
    // 0x231c30: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x231c30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_231c34:
    // 0x231c34: 0x144f004c  bne         $v0, $t7, . + 4 + (0x4C << 2)
label_231c38:
    if (ctx->pc == 0x231C38u) {
        ctx->pc = 0x231C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C34u;
        // 0x231c38: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C3Cu;
        goto label_231c3c;
    }
    ctx->pc = 0x231C34u;
    {
        const bool branch_taken_0x231c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x231C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C34u;
        // 0x231c38: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231c34) {
            ctx->pc = 0x231D68u;
            goto label_231d68;
        }
    }
    ctx->pc = 0x231C3Cu;
label_231c3c:
    // 0x231c3c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231c40:
    // 0x231c40: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231c40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231c44:
    // 0x231c44: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x231c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_231c48:
    // 0x231c48: 0x40f809  jalr        $v0
label_231c4c:
    if (ctx->pc == 0x231C4Cu) {
        ctx->pc = 0x231C50u;
        goto label_231c50;
    }
    ctx->pc = 0x231C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231C50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231C48u, 0x231C50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231C50u;
label_231c50:
    // 0x231c50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x231c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_231c54:
    // 0x231c54: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_231c58:
    if (ctx->pc == 0x231C58u) {
        ctx->pc = 0x231C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C54u;
        // 0x231c58: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C5Cu;
        goto label_231c5c;
    }
    ctx->pc = 0x231C54u;
    {
        const bool branch_taken_0x231c54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x231C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C54u;
        // 0x231c58: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231c54) {
            ctx->pc = 0x231CA0u;
            goto label_231ca0;
        }
    }
    ctx->pc = 0x231C5Cu;
label_231c5c:
    // 0x231c5c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x231c5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_231c60:
    // 0x231c60: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x231c60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_231c64:
    // 0x231c64: 0x1e0f809  jalr        $t7
label_231c68:
    if (ctx->pc == 0x231C68u) {
        ctx->pc = 0x231C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C64u;
        // 0x231c68: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C6Cu;
        goto label_231c6c;
    }
    ctx->pc = 0x231C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231C6Cu);
        ctx->pc = 0x231C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C64u;
        // 0x231c68: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231C64u, 0x231C6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231C6Cu;
label_231c6c:
    // 0x231c6c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x231c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_231c70:
    // 0x231c70: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x231c70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231c74:
    // 0x231c74: 0x91edbdb4  lbu         $t5, -0x424C($t7)
    ctx->pc = 0x231c74u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_231c78:
    // 0x231c78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x231c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231c7c:
    // 0x231c7c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x231c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_231c80:
    // 0x231c80: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x231c80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_231c84:
    // 0x231c84: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x231c84u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_231c88:
    // 0x231c88: 0xc05baec  jal         func_16EBB0
label_231c8c:
    if (ctx->pc == 0x231C8Cu) {
        ctx->pc = 0x231C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C88u;
        // 0x231c8c: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C90u;
        goto label_231c90;
    }
    ctx->pc = 0x231C88u;
    SET_GPR_U32(ctx, 31, 0x231C90u);
    ctx->pc = 0x231C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231C88u;
    // 0x231c8c: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EBB0u, 0x231C88u, 0x231C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231C90u;
label_231c90:
    // 0x231c90: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231c94:
    // 0x231c94: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x231c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_231c98:
    // 0x231c98: 0xc089f48  jal         func_227D20
label_231c9c:
    if (ctx->pc == 0x231C9Cu) {
        ctx->pc = 0x231C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C98u;
        // 0x231c9c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231CA0u;
        goto label_231ca0;
    }
    ctx->pc = 0x231C98u;
    SET_GPR_U32(ctx, 31, 0x231CA0u);
    ctx->pc = 0x231C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231C98u;
    // 0x231c9c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x231C98u, 0x231CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231CA0u;
label_231ca0:
    // 0x231ca0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x231ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231ca4:
    // 0x231ca4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_231ca8:
    if (ctx->pc == 0x231CA8u) {
        ctx->pc = 0x231CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CA4u;
        // 0x231ca8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231CACu;
        goto label_231cac;
    }
    ctx->pc = 0x231CA4u;
    {
        const bool branch_taken_0x231ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231ca4) {
            ctx->pc = 0x231CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231CA4u;
            // 0x231ca8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231CFCu;
            goto label_231cfc;
        }
    }
    ctx->pc = 0x231CACu;
label_231cac:
    // 0x231cac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231cacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231cb0:
    // 0x231cb0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_231cb4:
    // 0x231cb4: 0x1e0f809  jalr        $t7
label_231cb8:
    if (ctx->pc == 0x231CB8u) {
        ctx->pc = 0x231CBCu;
        goto label_231cbc;
    }
    ctx->pc = 0x231CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231CBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231CB4u, 0x231CBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231CBCu;
label_231cbc:
    // 0x231cbc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x231cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231cc0:
    // 0x231cc0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231cc4:
    // 0x231cc4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x231cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231cc8:
    // 0x231cc8: 0x40f809  jalr        $v0
label_231ccc:
    if (ctx->pc == 0x231CCCu) {
        ctx->pc = 0x231CD0u;
        goto label_231cd0;
    }
    ctx->pc = 0x231CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231CD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231CC8u, 0x231CD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231CD0u;
label_231cd0:
    // 0x231cd0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_231cd4:
    if (ctx->pc == 0x231CD4u) {
        ctx->pc = 0x231CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CD0u;
        // 0x231cd4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231CD8u;
        goto label_231cd8;
    }
    ctx->pc = 0x231CD0u;
    {
        const bool branch_taken_0x231cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231cd0) {
            ctx->pc = 0x231CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231CD0u;
            // 0x231cd4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231CF8u;
            goto label_231cf8;
        }
    }
    ctx->pc = 0x231CD8u;
label_231cd8:
    // 0x231cd8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x231cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231cdc:
    // 0x231cdc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_231ce0:
    if (ctx->pc == 0x231CE0u) {
        ctx->pc = 0x231CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CDCu;
        // 0x231ce0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231CE4u;
        goto label_231ce4;
    }
    ctx->pc = 0x231CDCu;
    {
        const bool branch_taken_0x231cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231cdc) {
            ctx->pc = 0x231CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231CDCu;
            // 0x231ce0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231CF8u;
            goto label_231cf8;
        }
    }
    ctx->pc = 0x231CE4u;
label_231ce4:
    // 0x231ce4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231ce8:
    // 0x231ce8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x231ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231cec:
    // 0x231cec: 0x1e0f809  jalr        $t7
label_231cf0:
    if (ctx->pc == 0x231CF0u) {
        ctx->pc = 0x231CF4u;
        goto label_231cf4;
    }
    ctx->pc = 0x231CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231CF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231CECu, 0x231CF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231CF4u;
label_231cf4:
    // 0x231cf4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x231cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_231cf8:
    // 0x231cf8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231cfc:
    // 0x231cfc: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_231d00:
    if (ctx->pc == 0x231D00u) {
        ctx->pc = 0x231D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CFCu;
        // 0x231d00: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D04u;
        goto label_231d04;
    }
    ctx->pc = 0x231CFCu;
    {
        const bool branch_taken_0x231cfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CFCu;
        // 0x231d00: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231cfc) {
            ctx->pc = 0x231D54u;
            goto label_231d54;
        }
    }
    ctx->pc = 0x231D04u;
label_231d04:
    // 0x231d04: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231d04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231d08:
    // 0x231d08: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231d08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_231d0c:
    // 0x231d0c: 0x1e0f809  jalr        $t7
label_231d10:
    if (ctx->pc == 0x231D10u) {
        ctx->pc = 0x231D14u;
        goto label_231d14;
    }
    ctx->pc = 0x231D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231D14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231D0Cu, 0x231D14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231D14u;
label_231d14:
    // 0x231d14: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231d18:
    // 0x231d18: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231d1c:
    // 0x231d1c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x231d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231d20:
    // 0x231d20: 0x40f809  jalr        $v0
label_231d24:
    if (ctx->pc == 0x231D24u) {
        ctx->pc = 0x231D28u;
        goto label_231d28;
    }
    ctx->pc = 0x231D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231D28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231D20u, 0x231D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231D28u;
label_231d28:
    // 0x231d28: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_231d2c:
    if (ctx->pc == 0x231D2Cu) {
        ctx->pc = 0x231D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D28u;
        // 0x231d2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D30u;
        goto label_231d30;
    }
    ctx->pc = 0x231D28u;
    {
        const bool branch_taken_0x231d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231d28) {
            ctx->pc = 0x231D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231D28u;
            // 0x231d2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231D50u;
            goto label_231d50;
        }
    }
    ctx->pc = 0x231D30u;
label_231d30:
    // 0x231d30: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231d34:
    // 0x231d34: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_231d38:
    if (ctx->pc == 0x231D38u) {
        ctx->pc = 0x231D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D34u;
        // 0x231d38: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D3Cu;
        goto label_231d3c;
    }
    ctx->pc = 0x231D34u;
    {
        const bool branch_taken_0x231d34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231d34) {
            ctx->pc = 0x231D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231D34u;
            // 0x231d38: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231D50u;
            goto label_231d50;
        }
    }
    ctx->pc = 0x231D3Cu;
label_231d3c:
    // 0x231d3c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231d40:
    // 0x231d40: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x231d40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231d44:
    // 0x231d44: 0x1e0f809  jalr        $t7
label_231d48:
    if (ctx->pc == 0x231D48u) {
        ctx->pc = 0x231D4Cu;
        goto label_231d4c;
    }
    ctx->pc = 0x231D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231D4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231D44u, 0x231D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231D4Cu;
label_231d4c:
    // 0x231d4c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x231d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_231d50:
    // 0x231d50: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x231d50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_231d54:
    // 0x231d54: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x231d54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_231d58:
    // 0x231d58: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x231d58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_231d5c:
    // 0x231d5c: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x231d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_231d60:
    // 0x231d60: 0x3e00008  jr          $ra
label_231d64:
    if (ctx->pc == 0x231D64u) {
        ctx->pc = 0x231D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D60u;
        // 0x231d64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D68u;
        goto label_231d68;
    }
    ctx->pc = 0x231D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D60u;
        // 0x231d64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231D68u;
label_231d68:
    // 0x231d68: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x231d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_231d6c:
    // 0x231d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x231d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231d70:
    // 0x231d70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x231d70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_231d74:
    // 0x231d74: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x231d74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_231d78:
    // 0x231d78: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x231d78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_231d7c:
    // 0x231d7c: 0x1e0f809  jalr        $t7
label_231d80:
    if (ctx->pc == 0x231D80u) {
        ctx->pc = 0x231D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D7Cu;
        // 0x231d80: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D84u;
        goto label_231d84;
    }
    ctx->pc = 0x231D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231D84u);
        ctx->pc = 0x231D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D7Cu;
        // 0x231d80: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231D7Cu, 0x231D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231D84u;
label_231d84:
    // 0x231d84: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x231d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231d88:
    // 0x231d88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x231d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_231d8c:
    // 0x231d8c: 0xc08d5c4  jal         func_235710
label_231d90:
    if (ctx->pc == 0x231D90u) {
        ctx->pc = 0x231D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D8Cu;
        // 0x231d90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D94u;
        goto label_231d94;
    }
    ctx->pc = 0x231D8Cu;
    SET_GPR_U32(ctx, 31, 0x231D94u);
    ctx->pc = 0x231D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231D8Cu;
    // 0x231d90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235710u, 0x231D8Cu, 0x231D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231D94u;
label_231d94:
    // 0x231d94: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231d98:
    // 0x231d98: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231d9c:
    // 0x231d9c: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x231d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_231da0:
    // 0x231da0: 0x40f809  jalr        $v0
label_231da4:
    if (ctx->pc == 0x231DA4u) {
        ctx->pc = 0x231DA8u;
        goto label_231da8;
    }
    ctx->pc = 0x231DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231DA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231DA0u, 0x231DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231DA8u;
label_231da8:
    // 0x231da8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231dac:
    // 0x231dac: 0x1080ffa9  beqz        $a0, . + 4 + (-0x57 << 2)
label_231db0:
    if (ctx->pc == 0x231DB0u) {
        ctx->pc = 0x231DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DACu;
        // 0x231db0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231DB4u;
        goto label_231db4;
    }
    ctx->pc = 0x231DACu;
    {
        const bool branch_taken_0x231dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DACu;
        // 0x231db0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231dac) {
            ctx->pc = 0x231C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231c54;
        }
    }
    ctx->pc = 0x231DB4u;
label_231db4:
    // 0x231db4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231db4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231db8:
    // 0x231db8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_231dbc:
    // 0x231dbc: 0x1e0f809  jalr        $t7
label_231dc0:
    if (ctx->pc == 0x231DC0u) {
        ctx->pc = 0x231DC4u;
        goto label_231dc4;
    }
    ctx->pc = 0x231DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231DC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231DBCu, 0x231DC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231DC4u;
label_231dc4:
    // 0x231dc4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231dc8:
    // 0x231dc8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231dcc:
    // 0x231dcc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x231dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231dd0:
    // 0x231dd0: 0x40f809  jalr        $v0
label_231dd4:
    if (ctx->pc == 0x231DD4u) {
        ctx->pc = 0x231DD8u;
        goto label_231dd8;
    }
    ctx->pc = 0x231DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231DD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231DD0u, 0x231DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231DD8u;
label_231dd8:
    // 0x231dd8: 0x5440ff9e  bnel        $v0, $zero, . + 4 + (-0x62 << 2)
label_231ddc:
    if (ctx->pc == 0x231DDCu) {
        ctx->pc = 0x231DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DD8u;
        // 0x231ddc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231DE0u;
        goto label_231de0;
    }
    ctx->pc = 0x231DD8u;
    {
        const bool branch_taken_0x231dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231dd8) {
            ctx->pc = 0x231DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231DD8u;
            // 0x231ddc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231c54;
        }
    }
    ctx->pc = 0x231DE0u;
label_231de0:
    // 0x231de0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231de4:
    // 0x231de4: 0x5080ff9b  beql        $a0, $zero, . + 4 + (-0x65 << 2)
label_231de8:
    if (ctx->pc == 0x231DE8u) {
        ctx->pc = 0x231DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DE4u;
        // 0x231de8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231DECu;
        goto label_231dec;
    }
    ctx->pc = 0x231DE4u;
    {
        const bool branch_taken_0x231de4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231de4) {
            ctx->pc = 0x231DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231DE4u;
            // 0x231de8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231c54;
        }
    }
    ctx->pc = 0x231DECu;
label_231dec:
    // 0x231dec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231decu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231df0:
    // 0x231df0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x231df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231df4:
    // 0x231df4: 0x1e0f809  jalr        $t7
label_231df8:
    if (ctx->pc == 0x231DF8u) {
        ctx->pc = 0x231DFCu;
        goto label_231dfc;
    }
    ctx->pc = 0x231DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231DFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231DF4u, 0x231DFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231DFCu;
label_231dfc:
    // 0x231dfc: 0x1000ff95  b           . + 4 + (-0x6B << 2)
label_231e00:
    if (ctx->pc == 0x231E00u) {
        ctx->pc = 0x231E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DFCu;
        // 0x231e00: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231E04u;
        goto label_231e04;
    }
    ctx->pc = 0x231DFCu;
    {
        const bool branch_taken_0x231dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DFCu;
        // 0x231e00: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231dfc) {
            ctx->pc = 0x231C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231c54;
        }
    }
    ctx->pc = 0x231E04u;
label_231e04:
    // 0x231e04: 0x0  nop
    ctx->pc = 0x231e04u;
    // NOP
    ctx->pc = 0x231e08u;
}
