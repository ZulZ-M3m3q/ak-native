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

// Function: sub_00196C48
// Address: 0x196c48 - 0x196f20
void sub_00196C48_0x196c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196C48_0x196c48");
#endif

    switch (ctx->pc) {
        case 0x196c48u: goto label_196c48;
        case 0x196c4cu: goto label_196c4c;
        case 0x196c50u: goto label_196c50;
        case 0x196c54u: goto label_196c54;
        case 0x196c58u: goto label_196c58;
        case 0x196c5cu: goto label_196c5c;
        case 0x196c60u: goto label_196c60;
        case 0x196c64u: goto label_196c64;
        case 0x196c68u: goto label_196c68;
        case 0x196c6cu: goto label_196c6c;
        case 0x196c70u: goto label_196c70;
        case 0x196c74u: goto label_196c74;
        case 0x196c78u: goto label_196c78;
        case 0x196c7cu: goto label_196c7c;
        case 0x196c80u: goto label_196c80;
        case 0x196c84u: goto label_196c84;
        case 0x196c88u: goto label_196c88;
        case 0x196c8cu: goto label_196c8c;
        case 0x196c90u: goto label_196c90;
        case 0x196c94u: goto label_196c94;
        case 0x196c98u: goto label_196c98;
        case 0x196c9cu: goto label_196c9c;
        case 0x196ca0u: goto label_196ca0;
        case 0x196ca4u: goto label_196ca4;
        case 0x196ca8u: goto label_196ca8;
        case 0x196cacu: goto label_196cac;
        case 0x196cb0u: goto label_196cb0;
        case 0x196cb4u: goto label_196cb4;
        case 0x196cb8u: goto label_196cb8;
        case 0x196cbcu: goto label_196cbc;
        case 0x196cc0u: goto label_196cc0;
        case 0x196cc4u: goto label_196cc4;
        case 0x196cc8u: goto label_196cc8;
        case 0x196cccu: goto label_196ccc;
        case 0x196cd0u: goto label_196cd0;
        case 0x196cd4u: goto label_196cd4;
        case 0x196cd8u: goto label_196cd8;
        case 0x196cdcu: goto label_196cdc;
        case 0x196ce0u: goto label_196ce0;
        case 0x196ce4u: goto label_196ce4;
        case 0x196ce8u: goto label_196ce8;
        case 0x196cecu: goto label_196cec;
        case 0x196cf0u: goto label_196cf0;
        case 0x196cf4u: goto label_196cf4;
        case 0x196cf8u: goto label_196cf8;
        case 0x196cfcu: goto label_196cfc;
        case 0x196d00u: goto label_196d00;
        case 0x196d04u: goto label_196d04;
        case 0x196d08u: goto label_196d08;
        case 0x196d0cu: goto label_196d0c;
        case 0x196d10u: goto label_196d10;
        case 0x196d14u: goto label_196d14;
        case 0x196d18u: goto label_196d18;
        case 0x196d1cu: goto label_196d1c;
        case 0x196d20u: goto label_196d20;
        case 0x196d24u: goto label_196d24;
        case 0x196d28u: goto label_196d28;
        case 0x196d2cu: goto label_196d2c;
        case 0x196d30u: goto label_196d30;
        case 0x196d34u: goto label_196d34;
        case 0x196d38u: goto label_196d38;
        case 0x196d3cu: goto label_196d3c;
        case 0x196d40u: goto label_196d40;
        case 0x196d44u: goto label_196d44;
        case 0x196d48u: goto label_196d48;
        case 0x196d4cu: goto label_196d4c;
        case 0x196d50u: goto label_196d50;
        case 0x196d54u: goto label_196d54;
        case 0x196d58u: goto label_196d58;
        case 0x196d5cu: goto label_196d5c;
        case 0x196d60u: goto label_196d60;
        case 0x196d64u: goto label_196d64;
        case 0x196d68u: goto label_196d68;
        case 0x196d6cu: goto label_196d6c;
        case 0x196d70u: goto label_196d70;
        case 0x196d74u: goto label_196d74;
        case 0x196d78u: goto label_196d78;
        case 0x196d7cu: goto label_196d7c;
        case 0x196d80u: goto label_196d80;
        case 0x196d84u: goto label_196d84;
        case 0x196d88u: goto label_196d88;
        case 0x196d8cu: goto label_196d8c;
        case 0x196d90u: goto label_196d90;
        case 0x196d94u: goto label_196d94;
        case 0x196d98u: goto label_196d98;
        case 0x196d9cu: goto label_196d9c;
        case 0x196da0u: goto label_196da0;
        case 0x196da4u: goto label_196da4;
        case 0x196da8u: goto label_196da8;
        case 0x196dacu: goto label_196dac;
        case 0x196db0u: goto label_196db0;
        case 0x196db4u: goto label_196db4;
        case 0x196db8u: goto label_196db8;
        case 0x196dbcu: goto label_196dbc;
        case 0x196dc0u: goto label_196dc0;
        case 0x196dc4u: goto label_196dc4;
        case 0x196dc8u: goto label_196dc8;
        case 0x196dccu: goto label_196dcc;
        case 0x196dd0u: goto label_196dd0;
        case 0x196dd4u: goto label_196dd4;
        case 0x196dd8u: goto label_196dd8;
        case 0x196ddcu: goto label_196ddc;
        case 0x196de0u: goto label_196de0;
        case 0x196de4u: goto label_196de4;
        case 0x196de8u: goto label_196de8;
        case 0x196decu: goto label_196dec;
        case 0x196df0u: goto label_196df0;
        case 0x196df4u: goto label_196df4;
        case 0x196df8u: goto label_196df8;
        case 0x196dfcu: goto label_196dfc;
        case 0x196e00u: goto label_196e00;
        case 0x196e04u: goto label_196e04;
        case 0x196e08u: goto label_196e08;
        case 0x196e0cu: goto label_196e0c;
        case 0x196e10u: goto label_196e10;
        case 0x196e14u: goto label_196e14;
        case 0x196e18u: goto label_196e18;
        case 0x196e1cu: goto label_196e1c;
        case 0x196e20u: goto label_196e20;
        case 0x196e24u: goto label_196e24;
        case 0x196e28u: goto label_196e28;
        case 0x196e2cu: goto label_196e2c;
        case 0x196e30u: goto label_196e30;
        case 0x196e34u: goto label_196e34;
        case 0x196e38u: goto label_196e38;
        case 0x196e3cu: goto label_196e3c;
        case 0x196e40u: goto label_196e40;
        case 0x196e44u: goto label_196e44;
        case 0x196e48u: goto label_196e48;
        case 0x196e4cu: goto label_196e4c;
        case 0x196e50u: goto label_196e50;
        case 0x196e54u: goto label_196e54;
        case 0x196e58u: goto label_196e58;
        case 0x196e5cu: goto label_196e5c;
        case 0x196e60u: goto label_196e60;
        case 0x196e64u: goto label_196e64;
        case 0x196e68u: goto label_196e68;
        case 0x196e6cu: goto label_196e6c;
        case 0x196e70u: goto label_196e70;
        case 0x196e74u: goto label_196e74;
        case 0x196e78u: goto label_196e78;
        case 0x196e7cu: goto label_196e7c;
        case 0x196e80u: goto label_196e80;
        case 0x196e84u: goto label_196e84;
        case 0x196e88u: goto label_196e88;
        case 0x196e8cu: goto label_196e8c;
        case 0x196e90u: goto label_196e90;
        case 0x196e94u: goto label_196e94;
        case 0x196e98u: goto label_196e98;
        case 0x196e9cu: goto label_196e9c;
        case 0x196ea0u: goto label_196ea0;
        case 0x196ea4u: goto label_196ea4;
        case 0x196ea8u: goto label_196ea8;
        case 0x196eacu: goto label_196eac;
        case 0x196eb0u: goto label_196eb0;
        case 0x196eb4u: goto label_196eb4;
        case 0x196eb8u: goto label_196eb8;
        case 0x196ebcu: goto label_196ebc;
        case 0x196ec0u: goto label_196ec0;
        case 0x196ec4u: goto label_196ec4;
        case 0x196ec8u: goto label_196ec8;
        case 0x196eccu: goto label_196ecc;
        case 0x196ed0u: goto label_196ed0;
        case 0x196ed4u: goto label_196ed4;
        case 0x196ed8u: goto label_196ed8;
        case 0x196edcu: goto label_196edc;
        case 0x196ee0u: goto label_196ee0;
        case 0x196ee4u: goto label_196ee4;
        case 0x196ee8u: goto label_196ee8;
        case 0x196eecu: goto label_196eec;
        case 0x196ef0u: goto label_196ef0;
        case 0x196ef4u: goto label_196ef4;
        case 0x196ef8u: goto label_196ef8;
        case 0x196efcu: goto label_196efc;
        case 0x196f00u: goto label_196f00;
        case 0x196f04u: goto label_196f04;
        case 0x196f08u: goto label_196f08;
        case 0x196f0cu: goto label_196f0c;
        case 0x196f10u: goto label_196f10;
        case 0x196f14u: goto label_196f14;
        case 0x196f18u: goto label_196f18;
        case 0x196f1cu: goto label_196f1c;
        default: break;
    }

    ctx->pc = 0x196c48u;

label_196c48:
    // 0x196c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196c4c:
    // 0x196c4c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x196c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196c50:
    // 0x196c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196c54:
    // 0x196c54: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x196c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_196c58:
    // 0x196c58: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x196c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196c5c:
    // 0x196c5c: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196c5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_196c60:
    // 0x196c60: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196c60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196c64:
    // 0x196c64: 0x8dc20088  lw          $v0, 0x88($t6)
    ctx->pc = 0x196c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 136)));
label_196c68:
    // 0x196c68: 0x40f809  jalr        $v0
label_196c6c:
    if (ctx->pc == 0x196C6Cu) {
        ctx->pc = 0x196C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C68u;
        // 0x196c6c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C70u;
        goto label_196c70;
    }
    ctx->pc = 0x196C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196C70u);
        ctx->pc = 0x196C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C68u;
        // 0x196c6c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196C68u, 0x196C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196C70u;
label_196c70:
    // 0x196c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196c74:
    // 0x196c74: 0x3e00008  jr          $ra
label_196c78:
    if (ctx->pc == 0x196C78u) {
        ctx->pc = 0x196C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C74u;
        // 0x196c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C7Cu;
        goto label_196c7c;
    }
    ctx->pc = 0x196C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C74u;
        // 0x196c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196C7Cu;
label_196c7c:
    // 0x196c7c: 0x0  nop
    ctx->pc = 0x196c7cu;
    // NOP
label_196c80:
    // 0x196c80: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x196c80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_196c84:
    // 0x196c84: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x196c84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_196c88:
    // 0x196c88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x196c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_196c8c:
    // 0x196c8c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x196c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_196c90:
    // 0x196c90: 0x25ef8b28  addiu       $t7, $t7, -0x74D8
    ctx->pc = 0x196c90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937384));
label_196c94:
    // 0x196c94: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x196c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_196c98:
    // 0x196c98: 0x25ee00b8  addiu       $t6, $t7, 0xB8
    ctx->pc = 0x196c98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 184));
label_196c9c:
    // 0x196c9c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x196c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_196ca0:
    // 0x196ca0: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x196ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
label_196ca4:
    // 0x196ca4: 0x24960040  addiu       $s6, $a0, 0x40
    ctx->pc = 0x196ca4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_196ca8:
    // 0x196ca8: 0x248f0058  addiu       $t7, $a0, 0x58
    ctx->pc = 0x196ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
label_196cac:
    // 0x196cac: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x196cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_196cb0:
    // 0x196cb0: 0xaec00004  sw          $zero, 0x4($s6)
    ctx->pc = 0x196cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 0));
label_196cb4:
    // 0x196cb4: 0x248d00c4  addiu       $t5, $a0, 0xC4
    ctx->pc = 0x196cb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 196));
label_196cb8:
    // 0x196cb8: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x196cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
label_196cbc:
    // 0x196cbc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x196cbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196cc0:
    // 0x196cc0: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x196cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_196cc4:
    // 0x196cc4: 0x248900c8  addiu       $t1, $a0, 0xC8
    ctx->pc = 0x196cc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
label_196cc8:
    // 0x196cc8: 0xaec00010  sw          $zero, 0x10($s6)
    ctx->pc = 0x196cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 0));
label_196ccc:
    // 0x196ccc: 0x248800d8  addiu       $t0, $a0, 0xD8
    ctx->pc = 0x196cccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
label_196cd0:
    // 0x196cd0: 0xaec00014  sw          $zero, 0x14($s6)
    ctx->pc = 0x196cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 20), GPR_U32(ctx, 0));
label_196cd4:
    // 0x196cd4: 0x248a00dc  addiu       $t2, $a0, 0xDC
    ctx->pc = 0x196cd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 220));
label_196cd8:
    // 0x196cd8: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x196cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
label_196cdc:
    // 0x196cdc: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x196cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
label_196ce0:
    // 0x196ce0: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x196ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
label_196ce4:
    // 0x196ce4: 0x25ce8c68  addiu       $t6, $t6, -0x7398
    ctx->pc = 0x196ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937704));
label_196ce8:
    // 0x196ce8: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x196ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
label_196cec:
    // 0x196cec: 0x248b00ec  addiu       $t3, $a0, 0xEC
    ctx->pc = 0x196cecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 236));
label_196cf0:
    // 0x196cf0: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x196cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
label_196cf4:
    // 0x196cf4: 0x248c00f0  addiu       $t4, $a0, 0xF0
    ctx->pc = 0x196cf4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
label_196cf8:
    // 0x196cf8: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x196cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
label_196cfc:
    // 0x196cfc: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x196cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
label_196d00:
    // 0x196d00: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x196d00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_196d04:
    // 0x196d04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x196d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_196d08:
    // 0x196d08: 0x25ef8c58  addiu       $t7, $t7, -0x73A8
    ctx->pc = 0x196d08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937688));
label_196d0c:
    // 0x196d0c: 0xae800058  sw          $zero, 0x58($s4)
    ctx->pc = 0x196d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 88), GPR_U32(ctx, 0));
label_196d10:
    // 0x196d10: 0xae8f00c0  sw          $t7, 0xC0($s4)
    ctx->pc = 0x196d10u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 192), GPR_U32(ctx, 15));
label_196d14:
    // 0x196d14: 0x24840110  addiu       $a0, $a0, 0x110
    ctx->pc = 0x196d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
label_196d18:
    // 0x196d18: 0xae8e00ec  sw          $t6, 0xEC($s4)
    ctx->pc = 0x196d18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 236), GPR_U32(ctx, 14));
label_196d1c:
    // 0x196d1c: 0xada90008  sw          $t1, 0x8($t5)
    ctx->pc = 0x196d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 9));
label_196d20:
    // 0x196d20: 0xada90004  sw          $t1, 0x4($t5)
    ctx->pc = 0x196d20u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 9));
label_196d24:
    // 0x196d24: 0xad0a0008  sw          $t2, 0x8($t0)
    ctx->pc = 0x196d24u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 10));
label_196d28:
    // 0x196d28: 0xae8e00c4  sw          $t6, 0xC4($s4)
    ctx->pc = 0x196d28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 196), GPR_U32(ctx, 14));
label_196d2c:
    // 0x196d2c: 0xad0a0004  sw          $t2, 0x4($t0)
    ctx->pc = 0x196d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 10));
label_196d30:
    // 0x196d30: 0xad6c0008  sw          $t4, 0x8($t3)
    ctx->pc = 0x196d30u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 12));
label_196d34:
    // 0x196d34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x196d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_196d38:
    // 0x196d38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x196d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_196d3c:
    // 0x196d3c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x196d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_196d40:
    // 0x196d40: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x196d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_196d44:
    // 0x196d44: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x196d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_196d48:
    // 0x196d48: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x196d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_196d4c:
    // 0x196d4c: 0xae8e00d8  sw          $t6, 0xD8($s4)
    ctx->pc = 0x196d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 216), GPR_U32(ctx, 14));
label_196d50:
    // 0x196d50: 0xad6c0004  sw          $t4, 0x4($t3)
    ctx->pc = 0x196d50u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 12));
label_196d54:
    // 0x196d54: 0xc092c06  jal         func_24B018
label_196d58:
    if (ctx->pc == 0x196D58u) {
        ctx->pc = 0x196D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D54u;
        // 0x196d58: 0xada0003c  sw          $zero, 0x3C($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196D5Cu;
        goto label_196d5c;
    }
    ctx->pc = 0x196D54u;
    SET_GPR_U32(ctx, 31, 0x196D5Cu);
    ctx->pc = 0x196D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196D54u;
    // 0x196d58: 0xada0003c  sw          $zero, 0x3C($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B018u, 0x196D54u, 0x196D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196D5Cu;
label_196d5c:
    // 0x196d5c: 0xc092c06  jal         func_24B018
label_196d60:
    if (ctx->pc == 0x196D60u) {
        ctx->pc = 0x196D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D5Cu;
        // 0x196d60: 0x2684015c  addiu       $a0, $s4, 0x15C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 348));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196D64u;
        goto label_196d64;
    }
    ctx->pc = 0x196D5Cu;
    SET_GPR_U32(ctx, 31, 0x196D64u);
    ctx->pc = 0x196D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196D5Cu;
    // 0x196d60: 0x2684015c  addiu       $a0, $s4, 0x15C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B018u, 0x196D5Cu, 0x196D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196D64u;
label_196d64:
    // 0x196d64: 0x268401cc  addiu       $a0, $s4, 0x1CC
    ctx->pc = 0x196d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 460));
label_196d68:
    // 0x196d68: 0x240e00ff  addiu       $t6, $zero, 0xFF
    ctx->pc = 0x196d68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_196d6c:
    // 0x196d6c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x196d6cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196d70:
    // 0x196d70: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x196d70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_196d74:
    // 0x196d74: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x196d74u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
label_196d78:
    // 0x196d78: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x196d78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_196d7c:
    // 0x196d7c: 0x0  nop
    ctx->pc = 0x196d7cu;
    // NOP
label_196d80:
    // 0x196d80: 0x0  nop
    ctx->pc = 0x196d80u;
    // NOP
label_196d84:
    // 0x196d84: 0x0  nop
    ctx->pc = 0x196d84u;
    // NOP
label_196d88:
    // 0x196d88: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
label_196d8c:
    if (ctx->pc == 0x196D8Cu) {
        ctx->pc = 0x196D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D88u;
        // 0x196d8c: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196D90u;
        goto label_196d90;
    }
    ctx->pc = 0x196D88u;
    {
        const bool branch_taken_0x196d88 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x196D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D88u;
        // 0x196d8c: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d88) {
            ctx->pc = 0x196D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196d74;
        }
    }
    ctx->pc = 0x196D90u;
label_196d90:
    // 0x196d90: 0x248e0808  addiu       $t6, $a0, 0x808
    ctx->pc = 0x196d90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 2056));
label_196d94:
    // 0x196d94: 0xac800808  sw          $zero, 0x808($a0)
    ctx->pc = 0x196d94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2056), GPR_U32(ctx, 0));
label_196d98:
    // 0x196d98: 0xa1c00008  sb          $zero, 0x8($t6)
    ctx->pc = 0x196d98u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 8), (uint8_t)GPR_U32(ctx, 0));
label_196d9c:
    // 0x196d9c: 0x2409feff  addiu       $t1, $zero, -0x101
    ctx->pc = 0x196d9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_196da0:
    // 0x196da0: 0x2408fdff  addiu       $t0, $zero, -0x201
    ctx->pc = 0x196da0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_196da4:
    // 0x196da4: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x196da4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_196da8:
    // 0x196da8: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x196da8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_196dac:
    // 0x196dac: 0x2407fbff  addiu       $a3, $zero, -0x401
    ctx->pc = 0x196dacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
label_196db0:
    // 0x196db0: 0x2406f7ff  addiu       $a2, $zero, -0x801
    ctx->pc = 0x196db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
label_196db4:
    // 0x196db4: 0x248c0800  addiu       $t4, $a0, 0x800
    ctx->pc = 0x196db4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 2048));
label_196db8:
    // 0x196db8: 0x1e97824  and         $t7, $t7, $t1
    ctx->pc = 0x196db8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 9));
label_196dbc:
    // 0x196dbc: 0x248d0820  addiu       $t5, $a0, 0x820
    ctx->pc = 0x196dbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 2080));
label_196dc0:
    // 0x196dc0: 0x1e87824  and         $t7, $t7, $t0
    ctx->pc = 0x196dc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 8));
label_196dc4:
    // 0x196dc4: 0x248b0818  addiu       $t3, $a0, 0x818
    ctx->pc = 0x196dc4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 2072));
label_196dc8:
    // 0x196dc8: 0x1e77824  and         $t7, $t7, $a3
    ctx->pc = 0x196dc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 7));
label_196dcc:
    // 0x196dcc: 0x268a0d00  addiu       $t2, $s4, 0xD00
    ctx->pc = 0x196dccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 3328));
label_196dd0:
    // 0x196dd0: 0x1e67824  and         $t7, $t7, $a2
    ctx->pc = 0x196dd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 6));
label_196dd4:
    // 0x196dd4: 0x26950a40  addiu       $s5, $s4, 0xA40
    ctx->pc = 0x196dd4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 2624));
label_196dd8:
    // 0x196dd8: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x196dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
label_196ddc:
    // 0x196ddc: 0x26850a80  addiu       $a1, $s4, 0xA80
    ctx->pc = 0x196ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 2688));
label_196de0:
    // 0x196de0: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x196de0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_196de4:
    // 0x196de4: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x196de4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_196de8:
    // 0x196de8: 0xad800014  sw          $zero, 0x14($t4)
    ctx->pc = 0x196de8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 0));
label_196dec:
    // 0x196dec: 0x268e0ac0  addiu       $t6, $s4, 0xAC0
    ctx->pc = 0x196decu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 2752));
label_196df0:
    // 0x196df0: 0xad8c0004  sw          $t4, 0x4($t4)
    ctx->pc = 0x196df0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 12));
label_196df4:
    // 0x196df4: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x196df4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_196df8:
    // 0x196df8: 0xac8c0800  sw          $t4, 0x800($a0)
    ctx->pc = 0x196df8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2048), GPR_U32(ctx, 12));
label_196dfc:
    // 0x196dfc: 0xac800820  sw          $zero, 0x820($a0)
    ctx->pc = 0x196dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2080), GPR_U32(ctx, 0));
label_196e00:
    // 0x196e00: 0xa1a00008  sb          $zero, 0x8($t5)
    ctx->pc = 0x196e00u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 8), (uint8_t)GPR_U32(ctx, 0));
label_196e04:
    // 0x196e04: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x196e04u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
label_196e08:
    // 0x196e08: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x196e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_196e0c:
    // 0x196e0c: 0x1e97824  and         $t7, $t7, $t1
    ctx->pc = 0x196e0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 9));
label_196e10:
    // 0x196e10: 0x1e87824  and         $t7, $t7, $t0
    ctx->pc = 0x196e10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 8));
label_196e14:
    // 0x196e14: 0x1e77824  and         $t7, $t7, $a3
    ctx->pc = 0x196e14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 7));
label_196e18:
    // 0x196e18: 0x1e67824  and         $t7, $t7, $a2
    ctx->pc = 0x196e18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 6));
label_196e1c:
    // 0x196e1c: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x196e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
label_196e20:
    // 0x196e20: 0xac8b0818  sw          $t3, 0x818($a0)
    ctx->pc = 0x196e20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2072), GPR_U32(ctx, 11));
label_196e24:
    // 0x196e24: 0xad6b0004  sw          $t3, 0x4($t3)
    ctx->pc = 0x196e24u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 11));
label_196e28:
    // 0x196e28: 0xad600014  sw          $zero, 0x14($t3)
    ctx->pc = 0x196e28u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 0));
label_196e2c:
    // 0x196e2c: 0xad800030  sw          $zero, 0x30($t4)
    ctx->pc = 0x196e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 48), GPR_U32(ctx, 0));
label_196e30:
    // 0x196e30: 0xaeaa0018  sw          $t2, 0x18($s5)
    ctx->pc = 0x196e30u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 10));
label_196e34:
    // 0x196e34: 0xaea5001c  sw          $a1, 0x1C($s5)
    ctx->pc = 0x196e34u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 5));
label_196e38:
    // 0x196e38: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x196e38u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
label_196e3c:
    // 0x196e3c: 0xae800ac0  sw          $zero, 0xAC0($s4)
    ctx->pc = 0x196e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2752), GPR_U32(ctx, 0));
label_196e40:
    // 0x196e40: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x196e40u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_196e44:
    // 0x196e44: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x196e44u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
label_196e48:
    // 0x196e48: 0xacaa0240  sw          $t2, 0x240($a1)
    ctx->pc = 0x196e48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 576), GPR_U32(ctx, 10));
label_196e4c:
    // 0x196e4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x196e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_196e50:
    // 0x196e50: 0xc064e54  jal         func_193950
label_196e54:
    if (ctx->pc == 0x196E54u) {
        ctx->pc = 0x196E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E50u;
        // 0x196e54: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196E58u;
        goto label_196e58;
    }
    ctx->pc = 0x196E50u;
    SET_GPR_U32(ctx, 31, 0x196E58u);
    ctx->pc = 0x196E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E50u;
    // 0x196e54: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193950u, 0x196E50u, 0x196E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E58u;
label_196e58:
    // 0x196e58: 0x1632fffc  bne         $s1, $s2, . + 4 + (-0x4 << 2)
label_196e5c:
    if (ctx->pc == 0x196E5Cu) {
        ctx->pc = 0x196E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E58u;
        // 0x196e5c: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196E60u;
        goto label_196e60;
    }
    ctx->pc = 0x196E58u;
    {
        const bool branch_taken_0x196e58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x196E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E58u;
        // 0x196e5c: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196e58) {
            ctx->pc = 0x196E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196e4c;
        }
    }
    ctx->pc = 0x196E60u;
label_196e60:
    // 0x196e60: 0x268f1340  addiu       $t7, $s4, 0x1340
    ctx->pc = 0x196e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4928));
label_196e64:
    // 0x196e64: 0x26971300  addiu       $s7, $s4, 0x1300
    ctx->pc = 0x196e64u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 4864));
label_196e68:
    // 0x196e68: 0xaeef0018  sw          $t7, 0x18($s7)
    ctx->pc = 0x196e68u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 24), GPR_U32(ctx, 15));
label_196e6c:
    // 0x196e6c: 0x268e1380  addiu       $t6, $s4, 0x1380
    ctx->pc = 0x196e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 4992));
label_196e70:
    // 0x196e70: 0x26911580  addiu       $s1, $s4, 0x1580
    ctx->pc = 0x196e70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 5504));
label_196e74:
    // 0x196e74: 0x26901600  addiu       $s0, $s4, 0x1600
    ctx->pc = 0x196e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 5632));
label_196e78:
    // 0x196e78: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x196e78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
label_196e7c:
    // 0x196e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x196e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_196e80:
    // 0x196e80: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x196e80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_196e84:
    // 0x196e84: 0x26920d00  addiu       $s2, $s4, 0xD00
    ctx->pc = 0x196e84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 3328));
label_196e88:
    // 0x196e88: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x196e88u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
label_196e8c:
    // 0x196e8c: 0x2413000f  addiu       $s3, $zero, 0xF
    ctx->pc = 0x196e8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_196e90:
    // 0x196e90: 0xc06defe  jal         func_1B7BF8
label_196e94:
    if (ctx->pc == 0x196E94u) {
        ctx->pc = 0x196E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E90u;
        // 0x196e94: 0xae801380  sw          $zero, 0x1380($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4992), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196E98u;
        goto label_196e98;
    }
    ctx->pc = 0x196E90u;
    SET_GPR_U32(ctx, 31, 0x196E98u);
    ctx->pc = 0x196E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E90u;
    // 0x196e94: 0xae801380  sw          $zero, 0x1380($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4992), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BF8u, 0x196E90u, 0x196E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E98u;
label_196e98:
    // 0x196e98: 0xc06df40  jal         func_1B7D00
label_196e9c:
    if (ctx->pc == 0x196E9Cu) {
        ctx->pc = 0x196E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E98u;
        // 0x196e9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196EA0u;
        goto label_196ea0;
    }
    ctx->pc = 0x196E98u;
    SET_GPR_U32(ctx, 31, 0x196EA0u);
    ctx->pc = 0x196E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E98u;
    // 0x196e9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7D00u, 0x196E98u, 0x196EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196EA0u;
label_196ea0:
    // 0x196ea0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x196ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_196ea4:
    // 0x196ea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x196ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_196ea8:
    // 0x196ea8: 0xc06defe  jal         func_1B7BF8
label_196eac:
    if (ctx->pc == 0x196EACu) {
        ctx->pc = 0x196EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EA8u;
        // 0x196eac: 0xadf0ba98  sw          $s0, -0x4568($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294949528), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196EB0u;
        goto label_196eb0;
    }
    ctx->pc = 0x196EA8u;
    SET_GPR_U32(ctx, 31, 0x196EB0u);
    ctx->pc = 0x196EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196EA8u;
    // 0x196eac: 0xadf0ba98  sw          $s0, -0x4568($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294949528), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BF8u, 0x196EA8u, 0x196EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196EB0u;
label_196eb0:
    // 0x196eb0: 0xc06df40  jal         func_1B7D00
label_196eb4:
    if (ctx->pc == 0x196EB4u) {
        ctx->pc = 0x196EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EB0u;
        // 0x196eb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196EB8u;
        goto label_196eb8;
    }
    ctx->pc = 0x196EB0u;
    SET_GPR_U32(ctx, 31, 0x196EB8u);
    ctx->pc = 0x196EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196EB0u;
    // 0x196eb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7D00u, 0x196EB0u, 0x196EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196EB8u;
label_196eb8:
    // 0x196eb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x196eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_196ebc:
    // 0x196ebc: 0xc06defe  jal         func_1B7BF8
label_196ec0:
    if (ctx->pc == 0x196EC0u) {
        ctx->pc = 0x196EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EBCu;
        // 0x196ec0: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196EC4u;
        goto label_196ec4;
    }
    ctx->pc = 0x196EBCu;
    SET_GPR_U32(ctx, 31, 0x196EC4u);
    ctx->pc = 0x196EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196EBCu;
    // 0x196ec0: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BF8u, 0x196EBCu, 0x196EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196EC4u;
label_196ec4:
    // 0x196ec4: 0x661fffc  bgez        $s3, . + 4 + (-0x4 << 2)
label_196ec8:
    if (ctx->pc == 0x196EC8u) {
        ctx->pc = 0x196EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EC4u;
        // 0x196ec8: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196ECCu;
        goto label_196ecc;
    }
    ctx->pc = 0x196EC4u;
    {
        const bool branch_taken_0x196ec4 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x196EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EC4u;
        // 0x196ec8: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196ec4) {
            ctx->pc = 0x196EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196eb8;
        }
    }
    ctx->pc = 0x196ECCu;
label_196ecc:
    // 0x196ecc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x196eccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_196ed0:
    // 0x196ed0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x196ed0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196ed4:
    // 0x196ed4: 0xadf5ba9c  sw          $s5, -0x4564($t7)
    ctx->pc = 0x196ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294949532), GPR_U32(ctx, 21));
label_196ed8:
    // 0x196ed8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x196ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_196edc:
    // 0x196edc: 0xadd7baa0  sw          $s7, -0x4560($t6)
    ctx->pc = 0x196edcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294949536), GPR_U32(ctx, 23));
label_196ee0:
    // 0x196ee0: 0x268d00c0  addiu       $t5, $s4, 0xC0
    ctx->pc = 0x196ee0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), 192));
label_196ee4:
    // 0x196ee4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x196ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_196ee8:
    // 0x196ee8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x196ee8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_196eec:
    // 0x196eec: 0xadf6ba90  sw          $s6, -0x4570($t7)
    ctx->pc = 0x196eecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294949520), GPR_U32(ctx, 22));
label_196ef0:
    // 0x196ef0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x196ef0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_196ef4:
    // 0x196ef4: 0xadcdba94  sw          $t5, -0x456C($t6)
    ctx->pc = 0x196ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294949524), GPR_U32(ctx, 13));
label_196ef8:
    // 0x196ef8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x196ef8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_196efc:
    // 0x196efc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x196efcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_196f00:
    // 0x196f00: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x196f00u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_196f04:
    // 0x196f04: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x196f04u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_196f08:
    // 0x196f08: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x196f08u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_196f0c:
    // 0x196f0c: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x196f0cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_196f10:
    // 0x196f10: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x196f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_196f14:
    // 0x196f14: 0x3e00008  jr          $ra
label_196f18:
    if (ctx->pc == 0x196F18u) {
        ctx->pc = 0x196F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F14u;
        // 0x196f18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196F1Cu;
        goto label_196f1c;
    }
    ctx->pc = 0x196F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F14u;
        // 0x196f18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196F1Cu;
label_196f1c:
    // 0x196f1c: 0x0  nop
    ctx->pc = 0x196f1cu;
    // NOP
    ctx->pc = 0x196f20u;
}
