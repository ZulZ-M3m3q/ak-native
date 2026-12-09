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

// Function: sub_00115CC0
// Address: 0x115cc0 - 0x115e48
void sub_00115CC0_0x115cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115CC0_0x115cc0");
#endif

    switch (ctx->pc) {
        case 0x115cecu: goto label_115cec;
        case 0x115d20u: goto label_115d20;
        case 0x115d3cu: goto label_115d3c;
        case 0x115d68u: goto label_115d68;
        case 0x115d84u: goto label_115d84;
        case 0x115d8cu: goto label_115d8c;
        case 0x115e04u: goto label_115e04;
        default: break;
    }

    ctx->pc = 0x115cc0u;

    // 0x115cc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x115cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x115cc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x115cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x115cc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x115cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x115ccc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x115cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x115cd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x115cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115cd4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x115cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x115cd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x115cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115cdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x115cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x115ce0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x115ce0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115ce4: 0xc044828  jal         func_1120A0
    ctx->pc = 0x115CE4u;
    SET_GPR_U32(ctx, 31, 0x115CECu);
    ctx->pc = 0x115CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115CE4u;
    // 0x115ce8: 0x24130009  addiu       $s3, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x115CE4u, 0x115CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115CECu;
label_115cec:
    // 0x115cec: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x115CECu;
    {
        const bool branch_taken_0x115cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x115cec) {
            ctx->pc = 0x115CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115CECu;
            // 0x115cf0: 0x920e05bc  lbu         $t6, 0x5BC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115D8Cu;
            goto label_115d8c;
        }
    }
    ctx->pc = 0x115CF4u;
    // 0x115cf4: 0x8e0b0040  lw          $t3, 0x40($s0)
    ctx->pc = 0x115cf4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x115cf8: 0x240f0140  addiu       $t7, $zero, 0x140
    ctx->pc = 0x115cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x115cfc: 0x240e00a0  addiu       $t6, $zero, 0xA0
    ctx->pc = 0x115cfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x115d00: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x115d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x115d04: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x115d04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115d08: 0x22e7018  mult        $t6, $s1, $t6
    ctx->pc = 0x115d08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x115d0c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x115d0cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115d10: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x115d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x115d14: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x115d14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x115d18: 0x25ee05dc  addiu       $t6, $t7, 0x5DC
    ctx->pc = 0x115d18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1500));
    // 0x115d1c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x115d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_115d20:
    // 0x115d20: 0x1f2782a  slt         $t7, $t7, $s2
    ctx->pc = 0x115d20u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x115d24: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x115D24u;
    {
        const bool branch_taken_0x115d24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x115D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115D24u;
        // 0x115d28: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115d24) {
            ctx->pc = 0x115D84u;
            goto label_115d84;
        }
    }
    ctx->pc = 0x115D2Cu;
    // 0x115d2c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x115d2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x115d30: 0x298f0009  slti        $t7, $t4, 0x9
    ctx->pc = 0x115d30u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x115d34: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x115D34u;
    {
        const bool branch_taken_0x115d34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x115d34) {
            ctx->pc = 0x115D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115D34u;
            // 0x115d38: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115d20;
        }
    }
    ctx->pc = 0x115D3Cu;
label_115d3c:
    // 0x115d3c: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x115d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115d40: 0x8e0e0044  lw          $t6, 0x44($s0)
    ctx->pc = 0x115d40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x115d44: 0x16f0018  mult        $zero, $t3, $t7
    ctx->pc = 0x115d44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115d48: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x115d48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x115d4c: 0x722f7800  madd        $t7, $s1, $t7
    ctx->pc = 0x115d4cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115d50: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x115d50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x115d54: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x115d54u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x115d58: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x115d58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x115d5c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x115d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x115d60: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x115d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x115d64: 0x8de205e0  lw          $v0, 0x5E0($t7)
    ctx->pc = 0x115d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1504)));
label_115d68:
    // 0x115d68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115d68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115d6c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x115d6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x115d70: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x115d70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115d74: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x115d74u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x115d78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x115d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x115D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115D7Cu;
        // 0x115d80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115D84u;
label_115d84:
    // 0x115d84: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x115D84u;
    {
        const bool branch_taken_0x115d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115D84u;
        // 0x115d88: 0x180982d  daddu       $s3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115d84) {
            ctx->pc = 0x115D3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115d3c;
        }
    }
    ctx->pc = 0x115D8Cu;
label_115d8c:
    // 0x115d8c: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x115d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x115d90: 0x22f6818  mult        $t5, $s1, $t7
    ctx->pc = 0x115d90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x115d94: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x115d94u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115d98: 0x2dce0001  sltiu       $t6, $t6, 0x1
    ctx->pc = 0x115d98u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x115d9c: 0x1cf6018  mult        $t4, $t6, $t7
    ctx->pc = 0x115d9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x115da0: 0x1b06821  addu        $t5, $t5, $s0
    ctx->pc = 0x115da0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
    // 0x115da4: 0x91ab05bc  lbu         $t3, 0x5BC($t5)
    ctx->pc = 0x115da4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1468)));
    // 0x115da8: 0xe780b  movn        $t7, $zero, $t6
    ctx->pc = 0x115da8u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x115dac: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x115dacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x115db0: 0x1906021  addu        $t4, $t4, $s0
    ctx->pc = 0x115db0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x115db4: 0x8dee05a8  lw          $t6, 0x5A8($t7)
    ctx->pc = 0x115db4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1448)));
    // 0x115db8: 0x8d8f05a8  lw          $t7, 0x5A8($t4)
    ctx->pc = 0x115db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1448)));
    // 0x115dbc: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x115dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x115dc0: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x115DC0u;
    {
        const bool branch_taken_0x115dc0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x115DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115DC0u;
        // 0x115dc4: 0x8da505b8  lw          $a1, 0x5B8($t5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115dc0) {
            ctx->pc = 0x115DD8u;
            goto label_115dd8;
        }
    }
    ctx->pc = 0x115DC8u;
    // 0x115dc8: 0xe702a  slt         $t6, $zero, $t6
    ctx->pc = 0x115dc8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x115dcc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x115dccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x115dd0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x115dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x115dd4: 0x1ee500a  movz        $t2, $t7, $t6
    ctx->pc = 0x115dd4u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 15));
label_115dd8:
    // 0x115dd8: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x115dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115ddc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x115ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x115de0: 0xaf0018  mult        $zero, $a1, $t7
    ctx->pc = 0x115de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115de4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x115de4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115de8: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x115de8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x115dec: 0x716f7800  madd        $t7, $t3, $t7
    ctx->pc = 0x115decu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115df0: 0x25ef0009  addiu       $t7, $t7, 0x9
    ctx->pc = 0x115df0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9));
    // 0x115df4: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x115df4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x115df8: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x115df8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x115dfc: 0x8dee05f0  lw          $t6, 0x5F0($t7)
    ctx->pc = 0x115dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1520)));
    // 0x115e00: 0x1d2302a  slt         $a2, $t6, $s2
    ctx->pc = 0x115e00u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_115e04:
    // 0x115e04: 0x50c00005  beql        $a2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x115E04u;
    {
        const bool branch_taken_0x115e04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x115e04) {
            ctx->pc = 0x115E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115E04u;
            // 0x115e08: 0x180982d  daddu       $s3, $t4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115E1Cu;
            goto label_115e1c;
        }
    }
    ctx->pc = 0x115E0Cu;
    // 0x115e0c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x115e0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x115e10: 0x298f0009  slti        $t7, $t4, 0x9
    ctx->pc = 0x115e10u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x115e14: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x115E14u;
    {
        const bool branch_taken_0x115e14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x115e14) {
            ctx->pc = 0x115E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115e04;
        }
    }
    ctx->pc = 0x115E1Cu;
label_115e1c:
    // 0x115e1c: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x115e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115e20: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x115e20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x115e24: 0xaf0018  mult        $zero, $a1, $t7
    ctx->pc = 0x115e24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115e28: 0x716e7000  madd        $t6, $t3, $t6
    ctx->pc = 0x115e28u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x115e2c: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x115e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
    // 0x115e30: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x115e30u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x115e34: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x115e34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x115e38: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x115e38u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x115e3c: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x115e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x115e40: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x115E40u;
    {
        const bool branch_taken_0x115e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115E40u;
        // 0x115e44: 0x8dc205f4  lw          $v0, 0x5F4($t6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115e40) {
            ctx->pc = 0x115D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115d68;
        }
    }
    ctx->pc = 0x115E48u;
}
