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

// Function: sub_00230C18
// Address: 0x230c18 - 0x230df8
void sub_00230C18_0x230c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230C18_0x230c18");
#endif

    switch (ctx->pc) {
        case 0x230c18u: goto label_230c18;
        case 0x230c1cu: goto label_230c1c;
        case 0x230c20u: goto label_230c20;
        case 0x230c24u: goto label_230c24;
        case 0x230c28u: goto label_230c28;
        case 0x230c2cu: goto label_230c2c;
        case 0x230c30u: goto label_230c30;
        case 0x230c34u: goto label_230c34;
        case 0x230c38u: goto label_230c38;
        case 0x230c3cu: goto label_230c3c;
        case 0x230c40u: goto label_230c40;
        case 0x230c44u: goto label_230c44;
        case 0x230c48u: goto label_230c48;
        case 0x230c4cu: goto label_230c4c;
        case 0x230c50u: goto label_230c50;
        case 0x230c54u: goto label_230c54;
        case 0x230c58u: goto label_230c58;
        case 0x230c5cu: goto label_230c5c;
        case 0x230c60u: goto label_230c60;
        case 0x230c64u: goto label_230c64;
        case 0x230c68u: goto label_230c68;
        case 0x230c6cu: goto label_230c6c;
        case 0x230c70u: goto label_230c70;
        case 0x230c74u: goto label_230c74;
        case 0x230c78u: goto label_230c78;
        case 0x230c7cu: goto label_230c7c;
        case 0x230c80u: goto label_230c80;
        case 0x230c84u: goto label_230c84;
        case 0x230c88u: goto label_230c88;
        case 0x230c8cu: goto label_230c8c;
        case 0x230c90u: goto label_230c90;
        case 0x230c94u: goto label_230c94;
        case 0x230c98u: goto label_230c98;
        case 0x230c9cu: goto label_230c9c;
        case 0x230ca0u: goto label_230ca0;
        case 0x230ca4u: goto label_230ca4;
        case 0x230ca8u: goto label_230ca8;
        case 0x230cacu: goto label_230cac;
        case 0x230cb0u: goto label_230cb0;
        case 0x230cb4u: goto label_230cb4;
        case 0x230cb8u: goto label_230cb8;
        case 0x230cbcu: goto label_230cbc;
        case 0x230cc0u: goto label_230cc0;
        case 0x230cc4u: goto label_230cc4;
        case 0x230cc8u: goto label_230cc8;
        case 0x230cccu: goto label_230ccc;
        case 0x230cd0u: goto label_230cd0;
        case 0x230cd4u: goto label_230cd4;
        case 0x230cd8u: goto label_230cd8;
        case 0x230cdcu: goto label_230cdc;
        case 0x230ce0u: goto label_230ce0;
        case 0x230ce4u: goto label_230ce4;
        case 0x230ce8u: goto label_230ce8;
        case 0x230cecu: goto label_230cec;
        case 0x230cf0u: goto label_230cf0;
        case 0x230cf4u: goto label_230cf4;
        case 0x230cf8u: goto label_230cf8;
        case 0x230cfcu: goto label_230cfc;
        case 0x230d00u: goto label_230d00;
        case 0x230d04u: goto label_230d04;
        case 0x230d08u: goto label_230d08;
        case 0x230d0cu: goto label_230d0c;
        case 0x230d10u: goto label_230d10;
        case 0x230d14u: goto label_230d14;
        case 0x230d18u: goto label_230d18;
        case 0x230d1cu: goto label_230d1c;
        case 0x230d20u: goto label_230d20;
        case 0x230d24u: goto label_230d24;
        case 0x230d28u: goto label_230d28;
        case 0x230d2cu: goto label_230d2c;
        case 0x230d30u: goto label_230d30;
        case 0x230d34u: goto label_230d34;
        case 0x230d38u: goto label_230d38;
        case 0x230d3cu: goto label_230d3c;
        case 0x230d40u: goto label_230d40;
        case 0x230d44u: goto label_230d44;
        case 0x230d48u: goto label_230d48;
        case 0x230d4cu: goto label_230d4c;
        case 0x230d50u: goto label_230d50;
        case 0x230d54u: goto label_230d54;
        case 0x230d58u: goto label_230d58;
        case 0x230d5cu: goto label_230d5c;
        case 0x230d60u: goto label_230d60;
        case 0x230d64u: goto label_230d64;
        case 0x230d68u: goto label_230d68;
        case 0x230d6cu: goto label_230d6c;
        case 0x230d70u: goto label_230d70;
        case 0x230d74u: goto label_230d74;
        case 0x230d78u: goto label_230d78;
        case 0x230d7cu: goto label_230d7c;
        case 0x230d80u: goto label_230d80;
        case 0x230d84u: goto label_230d84;
        case 0x230d88u: goto label_230d88;
        case 0x230d8cu: goto label_230d8c;
        case 0x230d90u: goto label_230d90;
        case 0x230d94u: goto label_230d94;
        case 0x230d98u: goto label_230d98;
        case 0x230d9cu: goto label_230d9c;
        case 0x230da0u: goto label_230da0;
        case 0x230da4u: goto label_230da4;
        case 0x230da8u: goto label_230da8;
        case 0x230dacu: goto label_230dac;
        case 0x230db0u: goto label_230db0;
        case 0x230db4u: goto label_230db4;
        case 0x230db8u: goto label_230db8;
        case 0x230dbcu: goto label_230dbc;
        case 0x230dc0u: goto label_230dc0;
        case 0x230dc4u: goto label_230dc4;
        case 0x230dc8u: goto label_230dc8;
        case 0x230dccu: goto label_230dcc;
        case 0x230dd0u: goto label_230dd0;
        case 0x230dd4u: goto label_230dd4;
        case 0x230dd8u: goto label_230dd8;
        case 0x230ddcu: goto label_230ddc;
        case 0x230de0u: goto label_230de0;
        case 0x230de4u: goto label_230de4;
        case 0x230de8u: goto label_230de8;
        case 0x230decu: goto label_230dec;
        case 0x230df0u: goto label_230df0;
        case 0x230df4u: goto label_230df4;
        default: break;
    }

    ctx->pc = 0x230c18u;

label_230c18:
    // 0x230c18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x230c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_230c1c:
    // 0x230c1c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x230c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_230c20:
    // 0x230c20: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x230c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_230c24:
    // 0x230c24: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x230c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_230c28:
    // 0x230c28: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x230c28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_230c2c:
    // 0x230c2c: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x230c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_230c30:
    // 0x230c30: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x230c30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_230c34:
    // 0x230c34: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x230c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_230c38:
    // 0x230c38: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x230c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_230c3c:
    // 0x230c3c: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x230c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_230c40:
    // 0x230c40: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x230c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_230c44:
    // 0x230c44: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230c48:
    if (ctx->pc == 0x230C48u) {
        ctx->pc = 0x230C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C44u;
        // 0x230c48: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C4Cu;
        goto label_230c4c;
    }
    ctx->pc = 0x230C44u;
    {
        const bool branch_taken_0x230c44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C44u;
        // 0x230c48: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c44) {
            ctx->pc = 0x230C5Cu;
            goto label_230c5c;
        }
    }
    ctx->pc = 0x230C4Cu;
label_230c4c:
    // 0x230c4c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230c4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230c50:
    // 0x230c50: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230c50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230c54:
    // 0x230c54: 0x1e0f809  jalr        $t7
label_230c58:
    if (ctx->pc == 0x230C58u) {
        ctx->pc = 0x230C5Cu;
        goto label_230c5c;
    }
    ctx->pc = 0x230C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230C5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230C54u, 0x230C5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230C5Cu;
label_230c5c:
    // 0x230c5c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x230c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_230c60:
    // 0x230c60: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x230c60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_230c64:
    // 0x230c64: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x230c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_230c68:
    // 0x230c68: 0xc08eed0  jal         func_23BB40
label_230c6c:
    if (ctx->pc == 0x230C6Cu) {
        ctx->pc = 0x230C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C68u;
        // 0x230c6c: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C70u;
        goto label_230c70;
    }
    ctx->pc = 0x230C68u;
    SET_GPR_U32(ctx, 31, 0x230C70u);
    ctx->pc = 0x230C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230C68u;
    // 0x230c6c: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x230C68u, 0x230C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C70u;
label_230c70:
    // 0x230c70: 0xc089a4c  jal         func_226930
label_230c74:
    if (ctx->pc == 0x230C74u) {
        ctx->pc = 0x230C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C70u;
        // 0x230c74: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C78u;
        goto label_230c78;
    }
    ctx->pc = 0x230C70u;
    SET_GPR_U32(ctx, 31, 0x230C78u);
    ctx->pc = 0x230C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230C70u;
    // 0x230c74: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x230C70u, 0x230C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C78u;
label_230c78:
    // 0x230c78: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x230c78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_230c7c:
    // 0x230c7c: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x230c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_230c80:
    // 0x230c80: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x230c80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_230c84:
    // 0x230c84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x230c84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_230c88:
    // 0x230c88: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x230c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230c8c:
    // 0x230c8c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x230c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_230c90:
    // 0x230c90: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x230c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_230c94:
    // 0x230c94: 0x1e0f809  jalr        $t7
label_230c98:
    if (ctx->pc == 0x230C98u) {
        ctx->pc = 0x230C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C94u;
        // 0x230c98: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C9Cu;
        goto label_230c9c;
    }
    ctx->pc = 0x230C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230C9Cu);
        ctx->pc = 0x230C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C94u;
        // 0x230c98: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230C94u, 0x230C9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230C9Cu;
label_230c9c:
    // 0x230c9c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x230c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_230ca0:
    // 0x230ca0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x230ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_230ca4:
    // 0x230ca4: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x230ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_230ca8:
    // 0x230ca8: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x230ca8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_230cac:
    // 0x230cac: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x230cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_230cb0:
    // 0x230cb0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x230cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_230cb4:
    // 0x230cb4: 0xae0d000c  sw          $t5, 0xC($s0)
    ctx->pc = 0x230cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 13));
label_230cb8:
    // 0x230cb8: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x230cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_230cbc:
    // 0x230cbc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_230cc0:
    if (ctx->pc == 0x230CC0u) {
        ctx->pc = 0x230CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CBCu;
        // 0x230cc0: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230CC4u;
        goto label_230cc4;
    }
    ctx->pc = 0x230CBCu;
    {
        const bool branch_taken_0x230cbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x230CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CBCu;
        // 0x230cc0: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230cbc) {
            ctx->pc = 0x230CD4u;
            goto label_230cd4;
        }
    }
    ctx->pc = 0x230CC4u;
label_230cc4:
    // 0x230cc4: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x230cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_230cc8:
    // 0x230cc8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230ccc:
    // 0x230ccc: 0x1e0f809  jalr        $t7
label_230cd0:
    if (ctx->pc == 0x230CD0u) {
        ctx->pc = 0x230CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CCCu;
        // 0x230cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230CD4u;
        goto label_230cd4;
    }
    ctx->pc = 0x230CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230CD4u);
        ctx->pc = 0x230CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CCCu;
        // 0x230cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230CCCu, 0x230CD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230CD4u;
label_230cd4:
    // 0x230cd4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x230cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_230cd8:
    // 0x230cd8: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x230cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_230cdc:
    // 0x230cdc: 0x508f0040  beql        $a0, $t7, . + 4 + (0x40 << 2)
label_230ce0:
    if (ctx->pc == 0x230CE0u) {
        ctx->pc = 0x230CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CDCu;
        // 0x230ce0: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230CE4u;
        goto label_230ce4;
    }
    ctx->pc = 0x230CDCu;
    {
        const bool branch_taken_0x230cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x230cdc) {
            ctx->pc = 0x230CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230CDCu;
            // 0x230ce0: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230DE0u;
            goto label_230de0;
        }
    }
    ctx->pc = 0x230CE4u;
label_230ce4:
    // 0x230ce4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230ce8:
    if (ctx->pc == 0x230CE8u) {
        ctx->pc = 0x230CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CE4u;
        // 0x230ce8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230CECu;
        goto label_230cec;
    }
    ctx->pc = 0x230CE4u;
    {
        const bool branch_taken_0x230ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CE4u;
        // 0x230ce8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230ce4) {
            ctx->pc = 0x230CFCu;
            goto label_230cfc;
        }
    }
    ctx->pc = 0x230CECu;
label_230cec:
    // 0x230cec: 0xc089e34  jal         func_2278D0
label_230cf0:
    if (ctx->pc == 0x230CF0u) {
        ctx->pc = 0x230CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230CECu;
        // 0x230cf0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230CF4u;
        goto label_230cf4;
    }
    ctx->pc = 0x230CECu;
    SET_GPR_U32(ctx, 31, 0x230CF4u);
    ctx->pc = 0x230CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230CECu;
    // 0x230cf0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x230CECu, 0x230CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230CF4u;
label_230cf4:
    // 0x230cf4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x230cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_230cf8:
    // 0x230cf8: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x230cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_230cfc:
    // 0x230cfc: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x230cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_230d00:
    // 0x230d00: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230d04:
    // 0x230d04: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230d08:
    if (ctx->pc == 0x230D08u) {
        ctx->pc = 0x230D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D04u;
        // 0x230d08: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D0Cu;
        goto label_230d0c;
    }
    ctx->pc = 0x230D04u;
    {
        const bool branch_taken_0x230d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230d04) {
            ctx->pc = 0x230D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230D04u;
            // 0x230d08: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230D0Cu;
label_230d0c:
    // 0x230d0c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230d0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230d10:
    // 0x230d10: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230d10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230d14:
    // 0x230d14: 0x1e0f809  jalr        $t7
label_230d18:
    if (ctx->pc == 0x230D18u) {
        ctx->pc = 0x230D1Cu;
        goto label_230d1c;
    }
    ctx->pc = 0x230D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230D1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D14u, 0x230D1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230D1Cu;
label_230d1c:
    // 0x230d1c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230d20:
    // 0x230d20: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230d20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230d24:
    // 0x230d24: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230d28:
    // 0x230d28: 0x40f809  jalr        $v0
label_230d2c:
    if (ctx->pc == 0x230D2Cu) {
        ctx->pc = 0x230D30u;
        goto label_230d30;
    }
    ctx->pc = 0x230D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230D30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D28u, 0x230D30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230D30u;
label_230d30:
    // 0x230d30: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230d34:
    if (ctx->pc == 0x230D34u) {
        ctx->pc = 0x230D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D30u;
        // 0x230d34: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D38u;
        goto label_230d38;
    }
    ctx->pc = 0x230D30u;
    {
        const bool branch_taken_0x230d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230d30) {
            ctx->pc = 0x230D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230D30u;
            // 0x230d34: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230D58u;
            goto label_230d58;
        }
    }
    ctx->pc = 0x230D38u;
label_230d38:
    // 0x230d38: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230d3c:
    // 0x230d3c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230d40:
    if (ctx->pc == 0x230D40u) {
        ctx->pc = 0x230D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D3Cu;
        // 0x230d40: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D44u;
        goto label_230d44;
    }
    ctx->pc = 0x230D3Cu;
    {
        const bool branch_taken_0x230d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230d3c) {
            ctx->pc = 0x230D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230D3Cu;
            // 0x230d40: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230D58u;
            goto label_230d58;
        }
    }
    ctx->pc = 0x230D44u;
label_230d44:
    // 0x230d44: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230d44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230d48:
    // 0x230d48: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x230d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230d4c:
    // 0x230d4c: 0x1e0f809  jalr        $t7
label_230d50:
    if (ctx->pc == 0x230D50u) {
        ctx->pc = 0x230D54u;
        goto label_230d54;
    }
    ctx->pc = 0x230D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230D54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D4Cu, 0x230D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230D54u;
label_230d54:
    // 0x230d54: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x230d54u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_230d58:
    // 0x230d58: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x230d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_230d5c:
    // 0x230d5c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x230d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_230d60:
    // 0x230d60: 0xc089f48  jal         func_227D20
label_230d64:
    if (ctx->pc == 0x230D64u) {
        ctx->pc = 0x230D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D60u;
        // 0x230d64: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D68u;
        goto label_230d68;
    }
    ctx->pc = 0x230D60u;
    SET_GPR_U32(ctx, 31, 0x230D68u);
    ctx->pc = 0x230D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230D60u;
    // 0x230d64: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x230D60u, 0x230D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D68u;
label_230d68:
    // 0x230d68: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230d6c:
    // 0x230d6c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230d70:
    if (ctx->pc == 0x230D70u) {
        ctx->pc = 0x230D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D6Cu;
        // 0x230d70: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230D74u;
        goto label_230d74;
    }
    ctx->pc = 0x230D6Cu;
    {
        const bool branch_taken_0x230d6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230d6c) {
            ctx->pc = 0x230D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230D6Cu;
            // 0x230d70: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230DC4u;
            goto label_230dc4;
        }
    }
    ctx->pc = 0x230D74u;
label_230d74:
    // 0x230d74: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230d74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230d78:
    // 0x230d78: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230d78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230d7c:
    // 0x230d7c: 0x1e0f809  jalr        $t7
label_230d80:
    if (ctx->pc == 0x230D80u) {
        ctx->pc = 0x230D84u;
        goto label_230d84;
    }
    ctx->pc = 0x230D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230D84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D7Cu, 0x230D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230D84u;
label_230d84:
    // 0x230d84: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230d88:
    // 0x230d88: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230d8c:
    // 0x230d8c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230d90:
    // 0x230d90: 0x40f809  jalr        $v0
label_230d94:
    if (ctx->pc == 0x230D94u) {
        ctx->pc = 0x230D98u;
        goto label_230d98;
    }
    ctx->pc = 0x230D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230D98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D90u, 0x230D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230D98u;
label_230d98:
    // 0x230d98: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230d9c:
    if (ctx->pc == 0x230D9Cu) {
        ctx->pc = 0x230D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D98u;
        // 0x230d9c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230DA0u;
        goto label_230da0;
    }
    ctx->pc = 0x230D98u;
    {
        const bool branch_taken_0x230d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230d98) {
            ctx->pc = 0x230D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230D98u;
            // 0x230d9c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230DC0u;
            goto label_230dc0;
        }
    }
    ctx->pc = 0x230DA0u;
label_230da0:
    // 0x230da0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230da4:
    // 0x230da4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230da8:
    if (ctx->pc == 0x230DA8u) {
        ctx->pc = 0x230DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DA4u;
        // 0x230da8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230DACu;
        goto label_230dac;
    }
    ctx->pc = 0x230DA4u;
    {
        const bool branch_taken_0x230da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230da4) {
            ctx->pc = 0x230DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230DA4u;
            // 0x230da8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230DC0u;
            goto label_230dc0;
        }
    }
    ctx->pc = 0x230DACu;
label_230dac:
    // 0x230dac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230dacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230db0:
    // 0x230db0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x230db0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230db4:
    // 0x230db4: 0x1e0f809  jalr        $t7
label_230db8:
    if (ctx->pc == 0x230DB8u) {
        ctx->pc = 0x230DBCu;
        goto label_230dbc;
    }
    ctx->pc = 0x230DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230DBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230DB4u, 0x230DBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230DBCu;
label_230dbc:
    // 0x230dbc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x230dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_230dc0:
    // 0x230dc0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x230dc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_230dc4:
    // 0x230dc4: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x230dc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_230dc8:
    // 0x230dc8: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x230dc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_230dcc:
    // 0x230dcc: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x230dccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_230dd0:
    // 0x230dd0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x230dd0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_230dd4:
    // 0x230dd4: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x230dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_230dd8:
    // 0x230dd8: 0x3e00008  jr          $ra
label_230ddc:
    if (ctx->pc == 0x230DDCu) {
        ctx->pc = 0x230DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DD8u;
        // 0x230ddc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230DE0u;
        goto label_230de0;
    }
    ctx->pc = 0x230DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DD8u;
        // 0x230ddc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230DE0u;
label_230de0:
    // 0x230de0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x230de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_230de4:
    // 0x230de4: 0xc08d52c  jal         func_2354B0
label_230de8:
    if (ctx->pc == 0x230DE8u) {
        ctx->pc = 0x230DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DE4u;
        // 0x230de8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230DECu;
        goto label_230dec;
    }
    ctx->pc = 0x230DE4u;
    SET_GPR_U32(ctx, 31, 0x230DECu);
    ctx->pc = 0x230DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230DE4u;
    // 0x230de8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x230DE4u, 0x230DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230DECu;
label_230dec:
    // 0x230dec: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
label_230df0:
    if (ctx->pc == 0x230DF0u) {
        ctx->pc = 0x230DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DECu;
        // 0x230df0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230DF4u;
        goto label_230df4;
    }
    ctx->pc = 0x230DECu;
    {
        const bool branch_taken_0x230dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DECu;
        // 0x230df0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230dec) {
            ctx->pc = 0x230D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230d04;
        }
    }
    ctx->pc = 0x230DF4u;
label_230df4:
    // 0x230df4: 0x0  nop
    ctx->pc = 0x230df4u;
    // NOP
    ctx->pc = 0x230df8u;
}
