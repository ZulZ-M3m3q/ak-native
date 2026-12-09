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

// Function: sub_00142BD8
// Address: 0x142bd8 - 0x142e60
void sub_00142BD8_0x142bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142BD8_0x142bd8");
#endif

    switch (ctx->pc) {
        case 0x142bd8u: goto label_142bd8;
        case 0x142bdcu: goto label_142bdc;
        case 0x142be0u: goto label_142be0;
        case 0x142be4u: goto label_142be4;
        case 0x142be8u: goto label_142be8;
        case 0x142becu: goto label_142bec;
        case 0x142bf0u: goto label_142bf0;
        case 0x142bf4u: goto label_142bf4;
        case 0x142bf8u: goto label_142bf8;
        case 0x142bfcu: goto label_142bfc;
        case 0x142c00u: goto label_142c00;
        case 0x142c04u: goto label_142c04;
        case 0x142c08u: goto label_142c08;
        case 0x142c0cu: goto label_142c0c;
        case 0x142c10u: goto label_142c10;
        case 0x142c14u: goto label_142c14;
        case 0x142c18u: goto label_142c18;
        case 0x142c1cu: goto label_142c1c;
        case 0x142c20u: goto label_142c20;
        case 0x142c24u: goto label_142c24;
        case 0x142c28u: goto label_142c28;
        case 0x142c2cu: goto label_142c2c;
        case 0x142c30u: goto label_142c30;
        case 0x142c34u: goto label_142c34;
        case 0x142c38u: goto label_142c38;
        case 0x142c3cu: goto label_142c3c;
        case 0x142c40u: goto label_142c40;
        case 0x142c44u: goto label_142c44;
        case 0x142c48u: goto label_142c48;
        case 0x142c4cu: goto label_142c4c;
        case 0x142c50u: goto label_142c50;
        case 0x142c54u: goto label_142c54;
        case 0x142c58u: goto label_142c58;
        case 0x142c5cu: goto label_142c5c;
        case 0x142c60u: goto label_142c60;
        case 0x142c64u: goto label_142c64;
        case 0x142c68u: goto label_142c68;
        case 0x142c6cu: goto label_142c6c;
        case 0x142c70u: goto label_142c70;
        case 0x142c74u: goto label_142c74;
        case 0x142c78u: goto label_142c78;
        case 0x142c7cu: goto label_142c7c;
        case 0x142c80u: goto label_142c80;
        case 0x142c84u: goto label_142c84;
        case 0x142c88u: goto label_142c88;
        case 0x142c8cu: goto label_142c8c;
        case 0x142c90u: goto label_142c90;
        case 0x142c94u: goto label_142c94;
        case 0x142c98u: goto label_142c98;
        case 0x142c9cu: goto label_142c9c;
        case 0x142ca0u: goto label_142ca0;
        case 0x142ca4u: goto label_142ca4;
        case 0x142ca8u: goto label_142ca8;
        case 0x142cacu: goto label_142cac;
        case 0x142cb0u: goto label_142cb0;
        case 0x142cb4u: goto label_142cb4;
        case 0x142cb8u: goto label_142cb8;
        case 0x142cbcu: goto label_142cbc;
        case 0x142cc0u: goto label_142cc0;
        case 0x142cc4u: goto label_142cc4;
        case 0x142cc8u: goto label_142cc8;
        case 0x142cccu: goto label_142ccc;
        case 0x142cd0u: goto label_142cd0;
        case 0x142cd4u: goto label_142cd4;
        case 0x142cd8u: goto label_142cd8;
        case 0x142cdcu: goto label_142cdc;
        case 0x142ce0u: goto label_142ce0;
        case 0x142ce4u: goto label_142ce4;
        case 0x142ce8u: goto label_142ce8;
        case 0x142cecu: goto label_142cec;
        case 0x142cf0u: goto label_142cf0;
        case 0x142cf4u: goto label_142cf4;
        case 0x142cf8u: goto label_142cf8;
        case 0x142cfcu: goto label_142cfc;
        case 0x142d00u: goto label_142d00;
        case 0x142d04u: goto label_142d04;
        case 0x142d08u: goto label_142d08;
        case 0x142d0cu: goto label_142d0c;
        case 0x142d10u: goto label_142d10;
        case 0x142d14u: goto label_142d14;
        case 0x142d18u: goto label_142d18;
        case 0x142d1cu: goto label_142d1c;
        case 0x142d20u: goto label_142d20;
        case 0x142d24u: goto label_142d24;
        case 0x142d28u: goto label_142d28;
        case 0x142d2cu: goto label_142d2c;
        case 0x142d30u: goto label_142d30;
        case 0x142d34u: goto label_142d34;
        case 0x142d38u: goto label_142d38;
        case 0x142d3cu: goto label_142d3c;
        case 0x142d40u: goto label_142d40;
        case 0x142d44u: goto label_142d44;
        case 0x142d48u: goto label_142d48;
        case 0x142d4cu: goto label_142d4c;
        case 0x142d50u: goto label_142d50;
        case 0x142d54u: goto label_142d54;
        case 0x142d58u: goto label_142d58;
        case 0x142d5cu: goto label_142d5c;
        case 0x142d60u: goto label_142d60;
        case 0x142d64u: goto label_142d64;
        case 0x142d68u: goto label_142d68;
        case 0x142d6cu: goto label_142d6c;
        case 0x142d70u: goto label_142d70;
        case 0x142d74u: goto label_142d74;
        case 0x142d78u: goto label_142d78;
        case 0x142d7cu: goto label_142d7c;
        case 0x142d80u: goto label_142d80;
        case 0x142d84u: goto label_142d84;
        case 0x142d88u: goto label_142d88;
        case 0x142d8cu: goto label_142d8c;
        case 0x142d90u: goto label_142d90;
        case 0x142d94u: goto label_142d94;
        case 0x142d98u: goto label_142d98;
        case 0x142d9cu: goto label_142d9c;
        case 0x142da0u: goto label_142da0;
        case 0x142da4u: goto label_142da4;
        case 0x142da8u: goto label_142da8;
        case 0x142dacu: goto label_142dac;
        case 0x142db0u: goto label_142db0;
        case 0x142db4u: goto label_142db4;
        case 0x142db8u: goto label_142db8;
        case 0x142dbcu: goto label_142dbc;
        case 0x142dc0u: goto label_142dc0;
        case 0x142dc4u: goto label_142dc4;
        case 0x142dc8u: goto label_142dc8;
        case 0x142dccu: goto label_142dcc;
        case 0x142dd0u: goto label_142dd0;
        case 0x142dd4u: goto label_142dd4;
        case 0x142dd8u: goto label_142dd8;
        case 0x142ddcu: goto label_142ddc;
        case 0x142de0u: goto label_142de0;
        case 0x142de4u: goto label_142de4;
        case 0x142de8u: goto label_142de8;
        case 0x142decu: goto label_142dec;
        case 0x142df0u: goto label_142df0;
        case 0x142df4u: goto label_142df4;
        case 0x142df8u: goto label_142df8;
        case 0x142dfcu: goto label_142dfc;
        case 0x142e00u: goto label_142e00;
        case 0x142e04u: goto label_142e04;
        case 0x142e08u: goto label_142e08;
        case 0x142e0cu: goto label_142e0c;
        case 0x142e10u: goto label_142e10;
        case 0x142e14u: goto label_142e14;
        case 0x142e18u: goto label_142e18;
        case 0x142e1cu: goto label_142e1c;
        case 0x142e20u: goto label_142e20;
        case 0x142e24u: goto label_142e24;
        case 0x142e28u: goto label_142e28;
        case 0x142e2cu: goto label_142e2c;
        case 0x142e30u: goto label_142e30;
        case 0x142e34u: goto label_142e34;
        case 0x142e38u: goto label_142e38;
        case 0x142e3cu: goto label_142e3c;
        case 0x142e40u: goto label_142e40;
        case 0x142e44u: goto label_142e44;
        case 0x142e48u: goto label_142e48;
        case 0x142e4cu: goto label_142e4c;
        case 0x142e50u: goto label_142e50;
        case 0x142e54u: goto label_142e54;
        case 0x142e58u: goto label_142e58;
        case 0x142e5cu: goto label_142e5c;
        default: break;
    }

    ctx->pc = 0x142bd8u;

label_142bd8:
    // 0x142bd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x142bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_142bdc:
    // 0x142bdc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x142bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_142be0:
    // 0x142be0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x142be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_142be4:
    // 0x142be4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x142be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_142be8:
    // 0x142be8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x142be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_142bec:
    // 0x142bec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x142becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_142bf0:
    // 0x142bf0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x142bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_142bf4:
    // 0x142bf4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x142bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_142bf8:
    // 0x142bf8: 0x8dcf9ef8  lw          $t7, -0x6108($t6)
    ctx->pc = 0x142bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294942456)));
label_142bfc:
    // 0x142bfc: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
label_142c00:
    if (ctx->pc == 0x142C00u) {
        ctx->pc = 0x142C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142BFCu;
        // 0x142c00: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142C04u;
        goto label_142c04;
    }
    ctx->pc = 0x142BFCu;
    {
        const bool branch_taken_0x142bfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x142C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142BFCu;
        // 0x142c00: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142bfc) {
            ctx->pc = 0x142C68u;
            goto label_142c68;
        }
    }
    ctx->pc = 0x142C04u;
label_142c04:
    // 0x142c04: 0x1c0982d  daddu       $s3, $t6, $zero
    ctx->pc = 0x142c04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_142c08:
    // 0x142c08: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x142c08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142c0c:
    // 0x142c0c: 0x1c0a02d  daddu       $s4, $t6, $zero
    ctx->pc = 0x142c0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_142c10:
    // 0x142c10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x142c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_142c14:
    // 0x142c14: 0x8e0f0080  lw          $t7, 0x80($s0)
    ctx->pc = 0x142c14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_142c18:
    // 0x142c18: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_142c1c:
    if (ctx->pc == 0x142C1Cu) {
        ctx->pc = 0x142C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C18u;
        // 0x142c1c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142C20u;
        goto label_142c20;
    }
    ctx->pc = 0x142C18u;
    {
        const bool branch_taken_0x142c18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x142C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C18u;
        // 0x142c1c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142c18) {
            ctx->pc = 0x142C34u;
            goto label_142c34;
        }
    }
    ctx->pc = 0x142C20u;
label_142c20:
    // 0x142c20: 0x8e8f9ef8  lw          $t7, -0x6108($s4)
    ctx->pc = 0x142c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294942456)));
label_142c24:
    // 0x142c24: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x142c24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_142c28:
    // 0x142c28: 0x8dcd0014  lw          $t5, 0x14($t6)
    ctx->pc = 0x142c28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_142c2c:
    // 0x142c2c: 0x1a0f809  jalr        $t5
label_142c30:
    if (ctx->pc == 0x142C30u) {
        ctx->pc = 0x142C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C2Cu;
        // 0x142c30: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142C34u;
        goto label_142c34;
    }
    ctx->pc = 0x142C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x142C34u);
        ctx->pc = 0x142C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C2Cu;
        // 0x142c30: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142C2Cu, 0x142C34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x142C34u;
label_142c34:
    // 0x142c34: 0x8e0f0084  lw          $t7, 0x84($s0)
    ctx->pc = 0x142c34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_142c38:
    // 0x142c38: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x142c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_142c3c:
    // 0x142c3c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_142c40:
    if (ctx->pc == 0x142C40u) {
        ctx->pc = 0x142C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C3Cu;
        // 0x142c40: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142C44u;
        goto label_142c44;
    }
    ctx->pc = 0x142C3Cu;
    {
        const bool branch_taken_0x142c3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x142C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C3Cu;
        // 0x142c40: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142c3c) {
            ctx->pc = 0x142C58u;
            goto label_142c58;
        }
    }
    ctx->pc = 0x142C44u;
label_142c44:
    // 0x142c44: 0x8e6f9ef8  lw          $t7, -0x6108($s3)
    ctx->pc = 0x142c44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294942456)));
label_142c48:
    // 0x142c48: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x142c48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_142c4c:
    // 0x142c4c: 0x8dcd0014  lw          $t5, 0x14($t6)
    ctx->pc = 0x142c4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_142c50:
    // 0x142c50: 0x1a0f809  jalr        $t5
label_142c54:
    if (ctx->pc == 0x142C54u) {
        ctx->pc = 0x142C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C50u;
        // 0x142c54: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142C58u;
        goto label_142c58;
    }
    ctx->pc = 0x142C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x142C58u);
        ctx->pc = 0x142C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C50u;
        // 0x142c54: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142C50u, 0x142C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x142C58u;
label_142c58:
    // 0x142c58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x142c58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_142c5c:
    // 0x142c5c: 0x2e2f000a  sltiu       $t7, $s1, 0xA
    ctx->pc = 0x142c5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_142c60:
    // 0x142c60: 0x55e0ffed  bnel        $t7, $zero, . + 4 + (-0x13 << 2)
label_142c64:
    if (ctx->pc == 0x142C64u) {
        ctx->pc = 0x142C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C60u;
        // 0x142c64: 0x8e0f0080  lw          $t7, 0x80($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142C68u;
        goto label_142c68;
    }
    ctx->pc = 0x142C60u;
    {
        const bool branch_taken_0x142c60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x142c60) {
            ctx->pc = 0x142C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142C60u;
            // 0x142c64: 0x8e0f0080  lw          $t7, 0x80($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142c18;
        }
    }
    ctx->pc = 0x142C68u;
label_142c68:
    // 0x142c68: 0xc0598dc  jal         func_166370
label_142c6c:
    if (ctx->pc == 0x142C6Cu) {
        ctx->pc = 0x142C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C68u;
        // 0x142c6c: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142C70u;
        goto label_142c70;
    }
    ctx->pc = 0x142C68u;
    SET_GPR_U32(ctx, 31, 0x142C70u);
    ctx->pc = 0x142C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142C68u;
    // 0x142c6c: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x142C68u, 0x142C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142C70u;
label_142c70:
    // 0x142c70: 0x8e440054  lw          $a0, 0x54($s2)
    ctx->pc = 0x142c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_142c74:
    // 0x142c74: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x142c74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
label_142c78:
    // 0x142c78: 0xc0598dc  jal         func_166370
label_142c7c:
    if (ctx->pc == 0x142C7Cu) {
        ctx->pc = 0x142C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142C78u;
        // 0x142c7c: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142C80u;
        goto label_142c80;
    }
    ctx->pc = 0x142C78u;
    SET_GPR_U32(ctx, 31, 0x142C80u);
    ctx->pc = 0x142C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142C78u;
    // 0x142c7c: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x142C78u, 0x142C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142C80u;
label_142c80:
    // 0x142c80: 0xae400058  sw          $zero, 0x58($s2)
    ctx->pc = 0x142c80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 0));
label_142c84:
    // 0x142c84: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x142c84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
label_142c88:
    // 0x142c88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x142c88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_142c8c:
    // 0x142c8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x142c8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_142c90:
    // 0x142c90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x142c90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_142c94:
    // 0x142c94: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x142c94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_142c98:
    // 0x142c98: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x142c98u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_142c9c:
    // 0x142c9c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x142c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_142ca0:
    // 0x142ca0: 0x3e00008  jr          $ra
label_142ca4:
    if (ctx->pc == 0x142CA4u) {
        ctx->pc = 0x142CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142CA0u;
        // 0x142ca4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142CA8u;
        goto label_142ca8;
    }
    ctx->pc = 0x142CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142CA0u;
        // 0x142ca4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142CA8u;
label_142ca8:
    // 0x142ca8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x142ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_142cac:
    // 0x142cac: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x142cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_142cb0:
    // 0x142cb0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x142cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_142cb4:
    // 0x142cb4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x142cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_142cb8:
    // 0x142cb8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x142cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142cbc:
    // 0x142cbc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x142cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_142cc0:
    // 0x142cc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x142cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_142cc4:
    // 0x142cc4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x142cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_142cc8:
    // 0x142cc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x142cc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142ccc:
    // 0x142ccc: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x142cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_142cd0:
    // 0x142cd0: 0x24930060  addiu       $s3, $a0, 0x60
    ctx->pc = 0x142cd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_142cd4:
    // 0x142cd4: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x142cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_142cd8:
    // 0x142cd8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x142cd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_142cdc:
    // 0x142cdc: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x142cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
label_142ce0:
    // 0x142ce0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x142ce0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_142ce4:
    // 0x142ce4: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x142ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_142ce8:
    // 0x142ce8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x142ce8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_142cec:
    // 0x142cec: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x142cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_142cf0:
    // 0x142cf0: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x142cf0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_142cf4:
    // 0x142cf4: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x142cf4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_142cf8:
    // 0x142cf8: 0x8c8a0050  lw          $t2, 0x50($a0)
    ctx->pc = 0x142cf8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
label_142cfc:
    // 0x142cfc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x142cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_142d00:
    // 0x142d00: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x142d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
label_142d04:
    // 0x142d04: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x142d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_142d08:
    // 0x142d08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x142d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_142d0c:
    // 0x142d0c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x142d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_142d10:
    // 0x142d10: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x142d10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_142d14:
    // 0x142d14: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x142d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_142d18:
    // 0x142d18: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x142d18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_142d1c:
    // 0x142d1c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x142d1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_142d20:
    // 0x142d20: 0xc050bba  jal         func_142EE8
label_142d24:
    if (ctx->pc == 0x142D24u) {
        ctx->pc = 0x142D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142D20u;
        // 0x142d24: 0x3c0502d  daddu       $t2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142D28u;
        goto label_142d28;
    }
    ctx->pc = 0x142D20u;
    SET_GPR_U32(ctx, 31, 0x142D28u);
    ctx->pc = 0x142D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142D20u;
    // 0x142d24: 0x3c0502d  daddu       $t2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142EE8u, 0x142D20u, 0x142D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142D28u;
label_142d28:
    // 0x142d28: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_142d2c:
    if (ctx->pc == 0x142D2Cu) {
        ctx->pc = 0x142D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142D28u;
        // 0x142d2c: 0x240f0234  addiu       $t7, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142D30u;
        goto label_142d30;
    }
    ctx->pc = 0x142D28u;
    {
        const bool branch_taken_0x142d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x142D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142D28u;
        // 0x142d2c: 0x240f0234  addiu       $t7, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142d28) {
            ctx->pc = 0x142E44u;
            goto label_142e44;
        }
    }
    ctx->pc = 0x142D30u;
label_142d30:
    // 0x142d30: 0x8e2e0050  lw          $t6, 0x50($s1)
    ctx->pc = 0x142d30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_142d34:
    // 0x142d34: 0x8e2c0058  lw          $t4, 0x58($s1)
    ctx->pc = 0x142d34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_142d38:
    // 0x142d38: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x142d38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_142d3c:
    // 0x142d3c: 0x8e2d0048  lw          $t5, 0x48($s1)
    ctx->pc = 0x142d3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_142d40:
    // 0x142d40: 0x24c7821  addu        $t7, $s2, $t4
    ctx->pc = 0x142d40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 12)));
label_142d44:
    // 0x142d44: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x142d44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_142d48:
    // 0x142d48: 0x25ec0230  addiu       $t4, $t7, 0x230
    ctx->pc = 0x142d48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 560));
label_142d4c:
    // 0x142d4c: 0x69eb0007  ldl         $t3, 0x7($t7)
    ctx->pc = 0x142d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
label_142d50:
    // 0x142d50: 0x6deb0000  ldr         $t3, 0x0($t7)
    ctx->pc = 0x142d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
label_142d54:
    // 0x142d54: 0x69ed000f  ldl         $t5, 0xF($t7)
    ctx->pc = 0x142d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
label_142d58:
    // 0x142d58: 0x6ded0008  ldr         $t5, 0x8($t7)
    ctx->pc = 0x142d58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
label_142d5c:
    // 0x142d5c: 0xb1cb0007  sdl         $t3, 0x7($t6)
    ctx->pc = 0x142d5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_142d60:
    // 0x142d60: 0xb5cb0000  sdr         $t3, 0x0($t6)
    ctx->pc = 0x142d60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_142d64:
    // 0x142d64: 0xb1cd000f  sdl         $t5, 0xF($t6)
    ctx->pc = 0x142d64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_142d68:
    // 0x142d68: 0xb5cd0008  sdr         $t5, 0x8($t6)
    ctx->pc = 0x142d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_142d6c:
    // 0x142d6c: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x142d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_142d70:
    // 0x142d70: 0x15ecfff6  bne         $t7, $t4, . + 4 + (-0xA << 2)
label_142d74:
    if (ctx->pc == 0x142D74u) {
        ctx->pc = 0x142D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142D70u;
        // 0x142d74: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142D78u;
        goto label_142d78;
    }
    ctx->pc = 0x142D70u;
    {
        const bool branch_taken_0x142d70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x142D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142D70u;
        // 0x142d74: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142d70) {
            ctx->pc = 0x142D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142d4c;
        }
    }
    ctx->pc = 0x142D78u;
label_142d78:
    // 0x142d78: 0x8deb0000  lw          $t3, 0x0($t7)
    ctx->pc = 0x142d78u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_142d7c:
    // 0x142d7c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x142d7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_142d80:
    // 0x142d80: 0xadcb0000  sw          $t3, 0x0($t6)
    ctx->pc = 0x142d80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 11));
label_142d84:
    // 0x142d84: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x142d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
label_142d88:
    // 0x142d88: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x142d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_142d8c:
    // 0x142d8c: 0x8e2d0058  lw          $t5, 0x58($s1)
    ctx->pc = 0x142d8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_142d90:
    // 0x142d90: 0x24d6821  addu        $t5, $s2, $t5
    ctx->pc = 0x142d90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
label_142d94:
    // 0x142d94: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x142d94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_142d98:
    // 0x142d98: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x142d98u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_142d9c:
    // 0x142d9c: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x142d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
label_142da0:
    // 0x142da0: 0x8fab0004  lw          $t3, 0x4($sp)
    ctx->pc = 0x142da0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_142da4:
    // 0x142da4: 0x15600013  bnez        $t3, . + 4 + (0x13 << 2)
label_142da8:
    if (ctx->pc == 0x142DA8u) {
        ctx->pc = 0x142DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142DA4u;
        // 0x142da8: 0x8e2f0050  lw          $t7, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142DACu;
        goto label_142dac;
    }
    ctx->pc = 0x142DA4u;
    {
        const bool branch_taken_0x142da4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x142DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142DA4u;
        // 0x142da8: 0x8e2f0050  lw          $t7, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142da4) {
            ctx->pc = 0x142DF4u;
            goto label_142df4;
        }
    }
    ctx->pc = 0x142DACu;
label_142dac:
    // 0x142dac: 0x24100234  addiu       $s0, $zero, 0x234
    ctx->pc = 0x142dacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_142db0:
    // 0x142db0: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x142db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_142db4:
    // 0x142db4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x142db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_142db8:
    // 0x142db8: 0x1f07818  mult        $t7, $t7, $s0
    ctx->pc = 0x142db8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_142dbc:
    // 0x142dbc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x142dbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_142dc0:
    // 0x142dc0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x142dc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_142dc4:
    // 0x142dc4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x142dc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_142dc8:
    // 0x142dc8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x142dc8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_142dcc:
    // 0x142dcc: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x142dccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_142dd0:
    // 0x142dd0: 0xc050884  jal         func_142210
label_142dd4:
    if (ctx->pc == 0x142DD4u) {
        ctx->pc = 0x142DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142DD0u;
        // 0x142dd4: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142DD8u;
        goto label_142dd8;
    }
    ctx->pc = 0x142DD0u;
    SET_GPR_U32(ctx, 31, 0x142DD8u);
    ctx->pc = 0x142DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142DD0u;
    // 0x142dd4: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142210u, 0x142DD0u, 0x142DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142DD8u;
label_142dd8:
    // 0x142dd8: 0x8e2f0050  lw          $t7, 0x50($s1)
    ctx->pc = 0x142dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_142ddc:
    // 0x142ddc: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x142ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_142de0:
    // 0x142de0: 0x1f07818  mult        $t7, $t7, $s0
    ctx->pc = 0x142de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_142de4:
    // 0x142de4: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x142de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_142de8:
    // 0x142de8: 0xc0508d2  jal         func_142348
label_142dec:
    if (ctx->pc == 0x142DECu) {
        ctx->pc = 0x142DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142DE8u;
        // 0x142dec: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142DF0u;
        goto label_142df0;
    }
    ctx->pc = 0x142DE8u;
    SET_GPR_U32(ctx, 31, 0x142DF0u);
    ctx->pc = 0x142DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142DE8u;
    // 0x142dec: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142348u, 0x142DE8u, 0x142DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142DF0u;
label_142df0:
    // 0x142df0: 0x8e2f0050  lw          $t7, 0x50($s1)
    ctx->pc = 0x142df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_142df4:
    // 0x142df4: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x142df4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_142df8:
    // 0x142df8: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
label_142dfc:
    if (ctx->pc == 0x142DFCu) {
        ctx->pc = 0x142DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142DF8u;
        // 0x142dfc: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x142E00u;
        goto label_142e00;
    }
    ctx->pc = 0x142DF8u;
    {
        const bool branch_taken_0x142df8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x142df8) {
            ctx->pc = 0x142DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142DF8u;
            // 0x142dfc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x142E00u;
            goto label_142e00;
        }
    }
    ctx->pc = 0x142E00u;
label_142e00:
    // 0x142e00: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x142e00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_142e04:
    // 0x142e04: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x142e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_142e08:
    // 0x142e08: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x142e08u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_142e0c:
    // 0x142e0c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x142e0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_142e10:
    // 0x142e10: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x142e10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_142e14:
    // 0x142e14: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x142e14u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_142e18:
    // 0x142e18: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x142e18u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_142e1c:
    // 0x142e1c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x142e1cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_142e20:
    // 0x142e20: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x142e20u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_142e24:
    // 0x142e24: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x142e24u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_142e28:
    // 0x142e28: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x142e28u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_142e2c:
    // 0x142e2c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x142e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_142e30:
    // 0x142e30: 0x6810  mfhi        $t5
    ctx->pc = 0x142e30u;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_142e34:
    // 0x142e34: 0xae2d0050  sw          $t5, 0x50($s1)
    ctx->pc = 0x142e34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 13));
label_142e38:
    // 0x142e38: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x142e38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_142e3c:
    // 0x142e3c: 0x3e00008  jr          $ra
label_142e40:
    if (ctx->pc == 0x142E40u) {
        ctx->pc = 0x142E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142E3Cu;
        // 0x142e40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142E44u;
        goto label_142e44;
    }
    ctx->pc = 0x142E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142E3Cu;
        // 0x142e40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142E44u;
label_142e44:
    // 0x142e44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x142e44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_142e48:
    // 0x142e48: 0x2a0f0003  slti        $t7, $s0, 0x3
    ctx->pc = 0x142e48u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_142e4c:
    // 0x142e4c: 0x15e0ffad  bnez        $t7, . + 4 + (-0x53 << 2)
label_142e50:
    if (ctx->pc == 0x142E50u) {
        ctx->pc = 0x142E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142E4Cu;
        // 0x142e50: 0x26520234  addiu       $s2, $s2, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142E54u;
        goto label_142e54;
    }
    ctx->pc = 0x142E4Cu;
    {
        const bool branch_taken_0x142e4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x142E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142E4Cu;
        // 0x142e50: 0x26520234  addiu       $s2, $s2, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142e4c) {
            ctx->pc = 0x142D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142d04;
        }
    }
    ctx->pc = 0x142E54u;
label_142e54:
    // 0x142e54: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_142e58:
    if (ctx->pc == 0x142E58u) {
        ctx->pc = 0x142E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142E54u;
        // 0x142e58: 0x8fab0004  lw          $t3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x142E5Cu;
        goto label_142e5c;
    }
    ctx->pc = 0x142E54u;
    {
        const bool branch_taken_0x142e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142E54u;
        // 0x142e58: 0x8fab0004  lw          $t3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142e54) {
            ctx->pc = 0x142DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142da4;
        }
    }
    ctx->pc = 0x142E5Cu;
label_142e5c:
    // 0x142e5c: 0x0  nop
    ctx->pc = 0x142e5cu;
    // NOP
    ctx->pc = 0x142e60u;
}
