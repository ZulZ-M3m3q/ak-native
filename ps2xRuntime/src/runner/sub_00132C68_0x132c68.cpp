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

// Function: sub_00132C68
// Address: 0x132c68 - 0x132e88
void sub_00132C68_0x132c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132C68_0x132c68");
#endif

    switch (ctx->pc) {
        case 0x132c68u: goto label_132c68;
        case 0x132c6cu: goto label_132c6c;
        case 0x132c70u: goto label_132c70;
        case 0x132c74u: goto label_132c74;
        case 0x132c78u: goto label_132c78;
        case 0x132c7cu: goto label_132c7c;
        case 0x132c80u: goto label_132c80;
        case 0x132c84u: goto label_132c84;
        case 0x132c88u: goto label_132c88;
        case 0x132c8cu: goto label_132c8c;
        case 0x132c90u: goto label_132c90;
        case 0x132c94u: goto label_132c94;
        case 0x132c98u: goto label_132c98;
        case 0x132c9cu: goto label_132c9c;
        case 0x132ca0u: goto label_132ca0;
        case 0x132ca4u: goto label_132ca4;
        case 0x132ca8u: goto label_132ca8;
        case 0x132cacu: goto label_132cac;
        case 0x132cb0u: goto label_132cb0;
        case 0x132cb4u: goto label_132cb4;
        case 0x132cb8u: goto label_132cb8;
        case 0x132cbcu: goto label_132cbc;
        case 0x132cc0u: goto label_132cc0;
        case 0x132cc4u: goto label_132cc4;
        case 0x132cc8u: goto label_132cc8;
        case 0x132cccu: goto label_132ccc;
        case 0x132cd0u: goto label_132cd0;
        case 0x132cd4u: goto label_132cd4;
        case 0x132cd8u: goto label_132cd8;
        case 0x132cdcu: goto label_132cdc;
        case 0x132ce0u: goto label_132ce0;
        case 0x132ce4u: goto label_132ce4;
        case 0x132ce8u: goto label_132ce8;
        case 0x132cecu: goto label_132cec;
        case 0x132cf0u: goto label_132cf0;
        case 0x132cf4u: goto label_132cf4;
        case 0x132cf8u: goto label_132cf8;
        case 0x132cfcu: goto label_132cfc;
        case 0x132d00u: goto label_132d00;
        case 0x132d04u: goto label_132d04;
        case 0x132d08u: goto label_132d08;
        case 0x132d0cu: goto label_132d0c;
        case 0x132d10u: goto label_132d10;
        case 0x132d14u: goto label_132d14;
        case 0x132d18u: goto label_132d18;
        case 0x132d1cu: goto label_132d1c;
        case 0x132d20u: goto label_132d20;
        case 0x132d24u: goto label_132d24;
        case 0x132d28u: goto label_132d28;
        case 0x132d2cu: goto label_132d2c;
        case 0x132d30u: goto label_132d30;
        case 0x132d34u: goto label_132d34;
        case 0x132d38u: goto label_132d38;
        case 0x132d3cu: goto label_132d3c;
        case 0x132d40u: goto label_132d40;
        case 0x132d44u: goto label_132d44;
        case 0x132d48u: goto label_132d48;
        case 0x132d4cu: goto label_132d4c;
        case 0x132d50u: goto label_132d50;
        case 0x132d54u: goto label_132d54;
        case 0x132d58u: goto label_132d58;
        case 0x132d5cu: goto label_132d5c;
        case 0x132d60u: goto label_132d60;
        case 0x132d64u: goto label_132d64;
        case 0x132d68u: goto label_132d68;
        case 0x132d6cu: goto label_132d6c;
        case 0x132d70u: goto label_132d70;
        case 0x132d74u: goto label_132d74;
        case 0x132d78u: goto label_132d78;
        case 0x132d7cu: goto label_132d7c;
        case 0x132d80u: goto label_132d80;
        case 0x132d84u: goto label_132d84;
        case 0x132d88u: goto label_132d88;
        case 0x132d8cu: goto label_132d8c;
        case 0x132d90u: goto label_132d90;
        case 0x132d94u: goto label_132d94;
        case 0x132d98u: goto label_132d98;
        case 0x132d9cu: goto label_132d9c;
        case 0x132da0u: goto label_132da0;
        case 0x132da4u: goto label_132da4;
        case 0x132da8u: goto label_132da8;
        case 0x132dacu: goto label_132dac;
        case 0x132db0u: goto label_132db0;
        case 0x132db4u: goto label_132db4;
        case 0x132db8u: goto label_132db8;
        case 0x132dbcu: goto label_132dbc;
        case 0x132dc0u: goto label_132dc0;
        case 0x132dc4u: goto label_132dc4;
        case 0x132dc8u: goto label_132dc8;
        case 0x132dccu: goto label_132dcc;
        case 0x132dd0u: goto label_132dd0;
        case 0x132dd4u: goto label_132dd4;
        case 0x132dd8u: goto label_132dd8;
        case 0x132ddcu: goto label_132ddc;
        case 0x132de0u: goto label_132de0;
        case 0x132de4u: goto label_132de4;
        case 0x132de8u: goto label_132de8;
        case 0x132decu: goto label_132dec;
        case 0x132df0u: goto label_132df0;
        case 0x132df4u: goto label_132df4;
        case 0x132df8u: goto label_132df8;
        case 0x132dfcu: goto label_132dfc;
        case 0x132e00u: goto label_132e00;
        case 0x132e04u: goto label_132e04;
        case 0x132e08u: goto label_132e08;
        case 0x132e0cu: goto label_132e0c;
        case 0x132e10u: goto label_132e10;
        case 0x132e14u: goto label_132e14;
        case 0x132e18u: goto label_132e18;
        case 0x132e1cu: goto label_132e1c;
        case 0x132e20u: goto label_132e20;
        case 0x132e24u: goto label_132e24;
        case 0x132e28u: goto label_132e28;
        case 0x132e2cu: goto label_132e2c;
        case 0x132e30u: goto label_132e30;
        case 0x132e34u: goto label_132e34;
        case 0x132e38u: goto label_132e38;
        case 0x132e3cu: goto label_132e3c;
        case 0x132e40u: goto label_132e40;
        case 0x132e44u: goto label_132e44;
        case 0x132e48u: goto label_132e48;
        case 0x132e4cu: goto label_132e4c;
        case 0x132e50u: goto label_132e50;
        case 0x132e54u: goto label_132e54;
        case 0x132e58u: goto label_132e58;
        case 0x132e5cu: goto label_132e5c;
        case 0x132e60u: goto label_132e60;
        case 0x132e64u: goto label_132e64;
        case 0x132e68u: goto label_132e68;
        case 0x132e6cu: goto label_132e6c;
        case 0x132e70u: goto label_132e70;
        case 0x132e74u: goto label_132e74;
        case 0x132e78u: goto label_132e78;
        case 0x132e7cu: goto label_132e7c;
        case 0x132e80u: goto label_132e80;
        case 0x132e84u: goto label_132e84;
        default: break;
    }

    ctx->pc = 0x132c68u;

label_132c68:
    // 0x132c68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x132c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_132c6c:
    // 0x132c6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x132c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_132c70:
    // 0x132c70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x132c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_132c74:
    // 0x132c74: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x132c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_132c78:
    // 0x132c78: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x132c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_132c7c:
    // 0x132c7c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x132c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_132c80:
    // 0x132c80: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x132c80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_132c84:
    // 0x132c84: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x132c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_132c88:
    // 0x132c88: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x132c88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_132c8c:
    // 0x132c8c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x132c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_132c90:
    // 0x132c90: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x132c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_132c94:
    // 0x132c94: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x132c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_132c98:
    // 0x132c98: 0x40f809  jalr        $v0
label_132c9c:
    if (ctx->pc == 0x132C9Cu) {
        ctx->pc = 0x132C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132C98u;
        // 0x132c9c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132CA0u;
        goto label_132ca0;
    }
    ctx->pc = 0x132C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132CA0u);
        ctx->pc = 0x132C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132C98u;
        // 0x132c9c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132C98u, 0x132CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132CA0u;
label_132ca0:
    // 0x132ca0: 0x240f002a  addiu       $t7, $zero, 0x2A
    ctx->pc = 0x132ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_132ca4:
    // 0x132ca4: 0x544f0055  bnel        $v0, $t7, . + 4 + (0x55 << 2)
label_132ca8:
    if (ctx->pc == 0x132CA8u) {
        ctx->pc = 0x132CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CA4u;
        // 0x132ca8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132CACu;
        goto label_132cac;
    }
    ctx->pc = 0x132CA4u;
    {
        const bool branch_taken_0x132ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x132ca4) {
            ctx->pc = 0x132CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132CA4u;
            // 0x132ca8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132DFCu;
            goto label_132dfc;
        }
    }
    ctx->pc = 0x132CACu;
label_132cac:
    // 0x132cac: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x132cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_132cb0:
    // 0x132cb0: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x132cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_132cb4:
    // 0x132cb4: 0x40f809  jalr        $v0
label_132cb8:
    if (ctx->pc == 0x132CB8u) {
        ctx->pc = 0x132CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CB4u;
        // 0x132cb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132CBCu;
        goto label_132cbc;
    }
    ctx->pc = 0x132CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132CBCu);
        ctx->pc = 0x132CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CB4u;
        // 0x132cb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132CB4u, 0x132CBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132CBCu;
label_132cbc:
    // 0x132cbc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x132cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_132cc0:
    // 0x132cc0: 0x162f0008  bne         $s1, $t7, . + 4 + (0x8 << 2)
label_132cc4:
    if (ctx->pc == 0x132CC4u) {
        ctx->pc = 0x132CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CC0u;
        // 0x132cc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132CC8u;
        goto label_132cc8;
    }
    ctx->pc = 0x132CC0u;
    {
        const bool branch_taken_0x132cc0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x132CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CC0u;
        // 0x132cc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132cc0) {
            ctx->pc = 0x132CE4u;
            goto label_132ce4;
        }
    }
    ctx->pc = 0x132CC8u;
label_132cc8:
    // 0x132cc8: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x132cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_132ccc:
    // 0x132ccc: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x132cccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_132cd0:
    // 0x132cd0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x132cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_132cd4:
    // 0x132cd4: 0x15ee0003  bne         $t7, $t6, . + 4 + (0x3 << 2)
label_132cd8:
    if (ctx->pc == 0x132CD8u) {
        ctx->pc = 0x132CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CD4u;
        // 0x132cd8: 0xae6f0008  sw          $t7, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132CDCu;
        goto label_132cdc;
    }
    ctx->pc = 0x132CD4u;
    {
        const bool branch_taken_0x132cd4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x132CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CD4u;
        // 0x132cd8: 0xae6f0008  sw          $t7, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132cd4) {
            ctx->pc = 0x132CE4u;
            goto label_132ce4;
        }
    }
    ctx->pc = 0x132CDCu;
label_132cdc:
    // 0x132cdc: 0xc04e370  jal         func_138DC0
label_132ce0:
    if (ctx->pc == 0x132CE0u) {
        ctx->pc = 0x132CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CDCu;
        // 0x132ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132CE4u;
        goto label_132ce4;
    }
    ctx->pc = 0x132CDCu;
    SET_GPR_U32(ctx, 31, 0x132CE4u);
    ctx->pc = 0x132CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132CDCu;
    // 0x132ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DC0u, 0x132CDCu, 0x132CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132CE4u;
label_132ce4:
    // 0x132ce4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x132ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_132ce8:
    // 0x132ce8: 0x162f000c  bne         $s1, $t7, . + 4 + (0xC << 2)
label_132cec:
    if (ctx->pc == 0x132CECu) {
        ctx->pc = 0x132CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CE8u;
        // 0x132cec: 0x8e500024  lw          $s0, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132CF0u;
        goto label_132cf0;
    }
    ctx->pc = 0x132CE8u;
    {
        const bool branch_taken_0x132ce8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x132CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CE8u;
        // 0x132cec: 0x8e500024  lw          $s0, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132ce8) {
            ctx->pc = 0x132D1Cu;
            goto label_132d1c;
        }
    }
    ctx->pc = 0x132CF0u;
label_132cf0:
    // 0x132cf0: 0x924f0020  lbu         $t7, 0x20($s2)
    ctx->pc = 0x132cf0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
label_132cf4:
    // 0x132cf4: 0x11e00048  beqz        $t7, . + 4 + (0x48 << 2)
label_132cf8:
    if (ctx->pc == 0x132CF8u) {
        ctx->pc = 0x132CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CF4u;
        // 0x132cf8: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132CFCu;
        goto label_132cfc;
    }
    ctx->pc = 0x132CF4u;
    {
        const bool branch_taken_0x132cf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x132CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132CF4u;
        // 0x132cf8: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132cf4) {
            ctx->pc = 0x132E18u;
            goto label_132e18;
        }
    }
    ctx->pc = 0x132CFCu;
label_132cfc:
    // 0x132cfc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_132d00:
    if (ctx->pc == 0x132D00u) {
        ctx->pc = 0x132D04u;
        goto label_132d04;
    }
    ctx->pc = 0x132CFCu;
    {
        const bool branch_taken_0x132cfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x132cfc) {
            ctx->pc = 0x132D1Cu;
            goto label_132d1c;
        }
    }
    ctx->pc = 0x132D04u;
label_132d04:
    // 0x132d04: 0xa2400020  sb          $zero, 0x20($s2)
    ctx->pc = 0x132d04u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 0));
label_132d08:
    // 0x132d08: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x132d08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
label_132d0c:
    // 0x132d0c: 0xc04feb8  jal         func_13FAE0
label_132d10:
    if (ctx->pc == 0x132D10u) {
        ctx->pc = 0x132D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D0Cu;
        // 0x132d10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132D14u;
        goto label_132d14;
    }
    ctx->pc = 0x132D0Cu;
    SET_GPR_U32(ctx, 31, 0x132D14u);
    ctx->pc = 0x132D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132D0Cu;
    // 0x132d10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x132D0Cu, 0x132D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132D14u;
label_132d14:
    // 0x132d14: 0xc04fbfe  jal         func_13EFF8
label_132d18:
    if (ctx->pc == 0x132D18u) {
        ctx->pc = 0x132D1Cu;
        goto label_132d1c;
    }
    ctx->pc = 0x132D14u;
    SET_GPR_U32(ctx, 31, 0x132D1Cu);
    ctx->pc = 0x13EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFF8u, 0x132D14u, 0x132D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132D1Cu;
label_132d1c:
    // 0x132d1c: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
label_132d20:
    if (ctx->pc == 0x132D20u) {
        ctx->pc = 0x132D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D1Cu;
        // 0x132d20: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132D24u;
        goto label_132d24;
    }
    ctx->pc = 0x132D1Cu;
    {
        const bool branch_taken_0x132d1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x132D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D1Cu;
        // 0x132d20: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132d1c) {
            ctx->pc = 0x132D8Cu;
            goto label_132d8c;
        }
    }
    ctx->pc = 0x132D24u;
label_132d24:
    // 0x132d24: 0x8e6d0008  lw          $t5, 0x8($s3)
    ctx->pc = 0x132d24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_132d28:
    // 0x132d28: 0x260f0064  addiu       $t7, $s0, 0x64
    ctx->pc = 0x132d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
label_132d2c:
    // 0x132d2c: 0x1ed800a  movz        $s0, $t7, $t5
    ctx->pc = 0x132d2cu;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
label_132d30:
    // 0x132d30: 0x39ac0001  xori        $t4, $t5, 0x1
    ctx->pc = 0x132d30u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)1);
label_132d34:
    // 0x132d34: 0x260e000a  addiu       $t6, $s0, 0xA
    ctx->pc = 0x132d34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
label_132d38:
    // 0x132d38: 0x39ad0002  xori        $t5, $t5, 0x2
    ctx->pc = 0x132d38u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)2);
label_132d3c:
    // 0x132d3c: 0x1cc800a  movz        $s0, $t6, $t4
    ctx->pc = 0x132d3cu;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
label_132d40:
    // 0x132d40: 0x260f0001  addiu       $t7, $s0, 0x1
    ctx->pc = 0x132d40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_132d44:
    // 0x132d44: 0x1ed800a  movz        $s0, $t7, $t5
    ctx->pc = 0x132d44u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
label_132d48:
    // 0x132d48: 0x2a0e0032  slti        $t6, $s0, 0x32
    ctx->pc = 0x132d48u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
label_132d4c:
    // 0x132d4c: 0x55c00006  bnel        $t6, $zero, . + 4 + (0x6 << 2)
label_132d50:
    if (ctx->pc == 0x132D50u) {
        ctx->pc = 0x132D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D4Cu;
        // 0x132d50: 0x924f0020  lbu         $t7, 0x20($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132D54u;
        goto label_132d54;
    }
    ctx->pc = 0x132D4Cu;
    {
        const bool branch_taken_0x132d4c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x132d4c) {
            ctx->pc = 0x132D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132D4Cu;
            // 0x132d50: 0x924f0020  lbu         $t7, 0x20($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132D68u;
            goto label_132d68;
        }
    }
    ctx->pc = 0x132D54u;
label_132d54:
    // 0x132d54: 0x8e4f0024  lw          $t7, 0x24($s2)
    ctx->pc = 0x132d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_132d58:
    // 0x132d58: 0x24100032  addiu       $s0, $zero, 0x32
    ctx->pc = 0x132d58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_132d5c:
    // 0x132d5c: 0x39ef0032  xori        $t7, $t7, 0x32
    ctx->pc = 0x132d5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)50);
label_132d60:
    // 0x132d60: 0xf800a  movz        $s0, $zero, $t7
    ctx->pc = 0x132d60u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_132d64:
    // 0x132d64: 0x924f0020  lbu         $t7, 0x20($s2)
    ctx->pc = 0x132d64u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
label_132d68:
    // 0x132d68: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_132d6c:
    if (ctx->pc == 0x132D6Cu) {
        ctx->pc = 0x132D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D68u;
        // 0x132d6c: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132D70u;
        goto label_132d70;
    }
    ctx->pc = 0x132D68u;
    {
        const bool branch_taken_0x132d68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x132D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D68u;
        // 0x132d6c: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132d68) {
            ctx->pc = 0x132D88u;
            goto label_132d88;
        }
    }
    ctx->pc = 0x132D70u;
label_132d70:
    // 0x132d70: 0xa2400020  sb          $zero, 0x20($s2)
    ctx->pc = 0x132d70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 0));
label_132d74:
    // 0x132d74: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x132d74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
label_132d78:
    // 0x132d78: 0xc04feb8  jal         func_13FAE0
label_132d7c:
    if (ctx->pc == 0x132D7Cu) {
        ctx->pc = 0x132D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D78u;
        // 0x132d7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132D80u;
        goto label_132d80;
    }
    ctx->pc = 0x132D78u;
    SET_GPR_U32(ctx, 31, 0x132D80u);
    ctx->pc = 0x132D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132D78u;
    // 0x132d7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x132D78u, 0x132D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132D80u;
label_132d80:
    // 0x132d80: 0xc04fbfe  jal         func_13EFF8
label_132d84:
    if (ctx->pc == 0x132D84u) {
        ctx->pc = 0x132D88u;
        goto label_132d88;
    }
    ctx->pc = 0x132D80u;
    SET_GPR_U32(ctx, 31, 0x132D88u);
    ctx->pc = 0x13EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFF8u, 0x132D80u, 0x132D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132D88u;
label_132d88:
    // 0x132d88: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x132d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132d8c:
    // 0x132d8c: 0x562f001a  bnel        $s1, $t7, . + 4 + (0x1A << 2)
label_132d90:
    if (ctx->pc == 0x132D90u) {
        ctx->pc = 0x132D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D8Cu;
        // 0x132d90: 0xae500024  sw          $s0, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132D94u;
        goto label_132d94;
    }
    ctx->pc = 0x132D8Cu;
    {
        const bool branch_taken_0x132d8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x132d8c) {
            ctx->pc = 0x132D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132D8Cu;
            // 0x132d90: 0xae500024  sw          $s0, 0x24($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132DF8u;
            goto label_132df8;
        }
    }
    ctx->pc = 0x132D94u;
label_132d94:
    // 0x132d94: 0x8e6e0008  lw          $t6, 0x8($s3)
    ctx->pc = 0x132d94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_132d98:
    // 0x132d98: 0x260fff9c  addiu       $t7, $s0, -0x64
    ctx->pc = 0x132d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967196));
label_132d9c:
    // 0x132d9c: 0x1ee800a  movz        $s0, $t7, $t6
    ctx->pc = 0x132d9cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
label_132da0:
    // 0x132da0: 0x39cc0001  xori        $t4, $t6, 0x1
    ctx->pc = 0x132da0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)1);
label_132da4:
    // 0x132da4: 0x260dfff6  addiu       $t5, $s0, -0xA
    ctx->pc = 0x132da4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967286));
label_132da8:
    // 0x132da8: 0x39ce0002  xori        $t6, $t6, 0x2
    ctx->pc = 0x132da8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)2);
label_132dac:
    // 0x132dac: 0x1ac800a  movz        $s0, $t5, $t4
    ctx->pc = 0x132dacu;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 13));
label_132db0:
    // 0x132db0: 0x260fffff  addiu       $t7, $s0, -0x1
    ctx->pc = 0x132db0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_132db4:
    // 0x132db4: 0x1ee800a  movz        $s0, $t7, $t6
    ctx->pc = 0x132db4u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
label_132db8:
    // 0x132db8: 0x5e000006  bgtzl       $s0, . + 4 + (0x6 << 2)
label_132dbc:
    if (ctx->pc == 0x132DBCu) {
        ctx->pc = 0x132DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132DB8u;
        // 0x132dbc: 0x924f0020  lbu         $t7, 0x20($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132DC0u;
        goto label_132dc0;
    }
    ctx->pc = 0x132DB8u;
    {
        const bool branch_taken_0x132db8 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x132db8) {
            ctx->pc = 0x132DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132DB8u;
            // 0x132dbc: 0x924f0020  lbu         $t7, 0x20($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132DD4u;
            goto label_132dd4;
        }
    }
    ctx->pc = 0x132DC0u;
label_132dc0:
    // 0x132dc0: 0x8e4e0024  lw          $t6, 0x24($s2)
    ctx->pc = 0x132dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_132dc4:
    // 0x132dc4: 0x240f0032  addiu       $t7, $zero, 0x32
    ctx->pc = 0x132dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_132dc8:
    // 0x132dc8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x132dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132dcc:
    // 0x132dcc: 0x1ee800a  movz        $s0, $t7, $t6
    ctx->pc = 0x132dccu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
label_132dd0:
    // 0x132dd0: 0x924f0020  lbu         $t7, 0x20($s2)
    ctx->pc = 0x132dd0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
label_132dd4:
    // 0x132dd4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_132dd8:
    if (ctx->pc == 0x132DD8u) {
        ctx->pc = 0x132DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132DD4u;
        // 0x132dd8: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132DDCu;
        goto label_132ddc;
    }
    ctx->pc = 0x132DD4u;
    {
        const bool branch_taken_0x132dd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x132DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132DD4u;
        // 0x132dd8: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132dd4) {
            ctx->pc = 0x132DF4u;
            goto label_132df4;
        }
    }
    ctx->pc = 0x132DDCu;
label_132ddc:
    // 0x132ddc: 0xa2400020  sb          $zero, 0x20($s2)
    ctx->pc = 0x132ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 0));
label_132de0:
    // 0x132de0: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x132de0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
label_132de4:
    // 0x132de4: 0xc04feb8  jal         func_13FAE0
label_132de8:
    if (ctx->pc == 0x132DE8u) {
        ctx->pc = 0x132DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132DE4u;
        // 0x132de8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132DECu;
        goto label_132dec;
    }
    ctx->pc = 0x132DE4u;
    SET_GPR_U32(ctx, 31, 0x132DECu);
    ctx->pc = 0x132DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132DE4u;
    // 0x132de8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x132DE4u, 0x132DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132DECu;
label_132dec:
    // 0x132dec: 0xc04fbfe  jal         func_13EFF8
label_132df0:
    if (ctx->pc == 0x132DF0u) {
        ctx->pc = 0x132DF4u;
        goto label_132df4;
    }
    ctx->pc = 0x132DECu;
    SET_GPR_U32(ctx, 31, 0x132DF4u);
    ctx->pc = 0x13EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFF8u, 0x132DECu, 0x132DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132DF4u;
label_132df4:
    // 0x132df4: 0xae500024  sw          $s0, 0x24($s2)
    ctx->pc = 0x132df4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 16));
label_132df8:
    // 0x132df8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x132df8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_132dfc:
    // 0x132dfc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x132dfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_132e00:
    // 0x132e00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x132e00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_132e04:
    // 0x132e04: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x132e04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_132e08:
    // 0x132e08: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x132e08u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_132e0c:
    // 0x132e0c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x132e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_132e10:
    // 0x132e10: 0x3e00008  jr          $ra
label_132e14:
    if (ctx->pc == 0x132E14u) {
        ctx->pc = 0x132E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E10u;
        // 0x132e14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132E18u;
        goto label_132e18;
    }
    ctx->pc = 0x132E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E10u;
        // 0x132e14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132E18u;
label_132e18:
    // 0x132e18: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x132e18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_132e1c:
    // 0x132e1c: 0xae500024  sw          $s0, 0x24($s2)
    ctx->pc = 0x132e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 16));
label_132e20:
    // 0x132e20: 0x25f4c960  addiu       $s4, $t7, -0x36A0
    ctx->pc = 0x132e20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953312));
label_132e24:
    // 0x132e24: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x132e24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
label_132e28:
    // 0x132e28: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x132e28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132e2c:
    // 0x132e2c: 0x107100  sll         $t6, $s0, 4
    ctx->pc = 0x132e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_132e30:
    // 0x132e30: 0xa24f0020  sb          $t7, 0x20($s2)
    ctx->pc = 0x132e30u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 15));
label_132e34:
    // 0x132e34: 0x1d47021  addu        $t6, $t6, $s4
    ctx->pc = 0x132e34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
label_132e38:
    // 0x132e38: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x132e38u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_132e3c:
    // 0x132e3c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_132e40:
    if (ctx->pc == 0x132E40u) {
        ctx->pc = 0x132E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E3Cu;
        // 0x132e40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132E44u;
        goto label_132e44;
    }
    ctx->pc = 0x132E3Cu;
    {
        const bool branch_taken_0x132e3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x132E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E3Cu;
        // 0x132e40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132e3c) {
            ctx->pc = 0x132E5Cu;
            goto label_132e5c;
        }
    }
    ctx->pc = 0x132E44u;
label_132e44:
    // 0x132e44: 0x8dc40004  lw          $a0, 0x4($t6)
    ctx->pc = 0x132e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_132e48:
    // 0x132e48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x132e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132e4c:
    // 0x132e4c: 0xc04fe62  jal         func_13F988
label_132e50:
    if (ctx->pc == 0x132E50u) {
        ctx->pc = 0x132E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E4Cu;
        // 0x132e50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132E54u;
        goto label_132e54;
    }
    ctx->pc = 0x132E4Cu;
    SET_GPR_U32(ctx, 31, 0x132E54u);
    ctx->pc = 0x132E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132E4Cu;
    // 0x132e50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x132E4Cu, 0x132E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132E54u;
label_132e54:
    // 0x132e54: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
label_132e58:
    if (ctx->pc == 0x132E58u) {
        ctx->pc = 0x132E5Cu;
        goto label_132e5c;
    }
    ctx->pc = 0x132E54u;
    {
        const bool branch_taken_0x132e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132e54) {
            ctx->pc = 0x132D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132d1c;
        }
    }
    ctx->pc = 0x132E5Cu;
label_132e5c:
    // 0x132e5c: 0xc04fbfe  jal         func_13EFF8
label_132e60:
    if (ctx->pc == 0x132E60u) {
        ctx->pc = 0x132E64u;
        goto label_132e64;
    }
    ctx->pc = 0x132E5Cu;
    SET_GPR_U32(ctx, 31, 0x132E64u);
    ctx->pc = 0x13EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFF8u, 0x132E5Cu, 0x132E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132E64u;
label_132e64:
    // 0x132e64: 0x8e4f0024  lw          $t7, 0x24($s2)
    ctx->pc = 0x132e64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_132e68:
    // 0x132e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x132e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132e6c:
    // 0x132e6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x132e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132e70:
    // 0x132e70: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x132e70u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_132e74:
    // 0x132e74: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x132e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
label_132e78:
    // 0x132e78: 0xc04fb22  jal         func_13EC88
label_132e7c:
    if (ctx->pc == 0x132E7Cu) {
        ctx->pc = 0x132E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E78u;
        // 0x132e7c: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132E80u;
        goto label_132e80;
    }
    ctx->pc = 0x132E78u;
    SET_GPR_U32(ctx, 31, 0x132E80u);
    ctx->pc = 0x132E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132E78u;
    // 0x132e7c: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EC88u, 0x132E78u, 0x132E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132E80u;
label_132e80:
    // 0x132e80: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
label_132e84:
    if (ctx->pc == 0x132E84u) {
        ctx->pc = 0x132E88u;
        goto label_fallthrough_0x132e80;
    }
    ctx->pc = 0x132E80u;
    {
        const bool branch_taken_0x132e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132e80) {
            ctx->pc = 0x132D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132d1c;
        }
    }
label_fallthrough_0x132e80:
    ctx->pc = 0x132E88u;
}
