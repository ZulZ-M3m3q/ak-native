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

// Function: sub_00113C00
// Address: 0x113c00 - 0x1146c8
void sub_00113C00_0x113c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113C00_0x113c00");
#endif

    switch (ctx->pc) {
        case 0x113c60u: goto label_113c60;
        case 0x113c8cu: goto label_113c8c;
        case 0x113c9cu: goto label_113c9c;
        case 0x113cc8u: goto label_113cc8;
        case 0x113cd8u: goto label_113cd8;
        case 0x113d38u: goto label_113d38;
        case 0x113d44u: goto label_113d44;
        case 0x113d84u: goto label_113d84;
        case 0x113db4u: goto label_113db4;
        case 0x113dd8u: goto label_113dd8;
        case 0x113e10u: goto label_113e10;
        case 0x113e70u: goto label_113e70;
        case 0x113e80u: goto label_113e80;
        case 0x113e84u: goto label_113e84;
        case 0x113e8cu: goto label_113e8c;
        case 0x113e90u: goto label_113e90;
        case 0x113e94u: goto label_113e94;
        case 0x113eb8u: goto label_113eb8;
        case 0x113ee4u: goto label_113ee4;
        case 0x113efcu: goto label_113efc;
        case 0x113f14u: goto label_113f14;
        case 0x113fd4u: goto label_113fd4;
        case 0x114008u: goto label_114008;
        case 0x114010u: goto label_114010;
        case 0x11402cu: goto label_11402c;
        case 0x11403cu: goto label_11403c;
        case 0x114044u: goto label_114044;
        case 0x114050u: goto label_114050;
        case 0x114074u: goto label_114074;
        case 0x1140a8u: goto label_1140a8;
        case 0x1140b0u: goto label_1140b0;
        case 0x1140d0u: goto label_1140d0;
        case 0x11410cu: goto label_11410c;
        case 0x114120u: goto label_114120;
        case 0x114178u: goto label_114178;
        case 0x1141a8u: goto label_1141a8;
        case 0x1141b8u: goto label_1141b8;
        case 0x1141c4u: goto label_1141c4;
        case 0x114204u: goto label_114204;
        case 0x114218u: goto label_114218;
        case 0x114220u: goto label_114220;
        case 0x114228u: goto label_114228;
        case 0x114264u: goto label_114264;
        case 0x114278u: goto label_114278;
        case 0x1142f8u: goto label_1142f8;
        case 0x114310u: goto label_114310;
        case 0x11443cu: goto label_11443c;
        case 0x114448u: goto label_114448;
        case 0x1144a8u: goto label_1144a8;
        case 0x1144c0u: goto label_1144c0;
        case 0x114520u: goto label_114520;
        case 0x11455cu: goto label_11455c;
        case 0x114570u: goto label_114570;
        case 0x1145acu: goto label_1145ac;
        case 0x1145c0u: goto label_1145c0;
        case 0x1145fcu: goto label_1145fc;
        case 0x11461cu: goto label_11461c;
        case 0x114658u: goto label_114658;
        case 0x11466cu: goto label_11466c;
        case 0x1146a8u: goto label_1146a8;
        case 0x1146bcu: goto label_1146bc;
        default: break;
    }

    ctx->pc = 0x113c00u;

    // 0x113c00: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x113c00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x113c04: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x113c04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x113c08: 0xaf6818  mult        $t5, $a1, $t7
    ctx->pc = 0x113c08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x113c0c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x113c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x113c10: 0x24ae0001  addiu       $t6, $a1, 0x1
    ctx->pc = 0x113c10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x113c14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x113c18: 0x31d60001  andi        $s6, $t6, 0x1
    ctx->pc = 0x113c18u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x113c1c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x113c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x113c20: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x113c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x113c24: 0x2cf7818  mult        $t7, $s6, $t7
    ctx->pc = 0x113c24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x113c28: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x113c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x113c2c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x113c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x113c30: 0x8d6821  addu        $t5, $a0, $t5
    ctx->pc = 0x113c30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x113c34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x113c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x113c38: 0x25b000c0  addiu       $s0, $t5, 0xC0
    ctx->pc = 0x113c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 192));
    // 0x113c3c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x113c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x113c40: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x113c40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113c44: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x113c44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x113c48: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x113c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x113c4c: 0x25f700c0  addiu       $s7, $t7, 0xC0
    ctx->pc = 0x113c4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x113c50: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x113c50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113c54: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x113c54u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x113c58: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x113C58u;
    SET_GPR_U32(ctx, 31, 0x113C60u);
    ctx->pc = 0x113C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113C58u;
    // 0x113c5c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x113C58u, 0x113C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113C60u;
label_113c60:
    // 0x113c60: 0x8e0e0278  lw          $t6, 0x278($s0)
    ctx->pc = 0x113c60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113c64: 0x31cf0002  andi        $t7, $t6, 0x2
    ctx->pc = 0x113c64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x113c68: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x113C68u;
    {
        const bool branch_taken_0x113c68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C68u;
        // 0x113c6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c68) {
            ctx->pc = 0x113CA0u;
            goto label_113ca0;
        }
    }
    ctx->pc = 0x113C70u;
    // 0x113c70: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x113C70u;
    {
        const bool branch_taken_0x113c70 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x113C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C70u;
        // 0x113c74: 0x240ffffd  addiu       $t7, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c70) {
            ctx->pc = 0x113CA0u;
            goto label_113ca0;
        }
    }
    ctx->pc = 0x113C78u;
    // 0x113c78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x113c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113c7c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x113c7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x113c80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113c84: 0xc0451b2  jal         func_1146C8
    ctx->pc = 0x113C84u;
    SET_GPR_U32(ctx, 31, 0x113C8Cu);
    ctx->pc = 0x113C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113C84u;
    // 0x113c88: 0xae0f0278  sw          $t7, 0x278($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146C8u, 0x113C84u, 0x113C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113C8Cu;
label_113c8c:
    // 0x113c8c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x113c90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113c94: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x113C94u;
    SET_GPR_U32(ctx, 31, 0x113C9Cu);
    ctx->pc = 0x113C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113C94u;
    // 0x113c98: 0x24845880  addiu       $a0, $a0, 0x5880 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x113C94u, 0x113C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113C9Cu;
label_113c9c:
    // 0x113c9c: 0x8e0e0278  lw          $t6, 0x278($s0)
    ctx->pc = 0x113c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_113ca0:
    // 0x113ca0: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x113ca0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
    // 0x113ca4: 0x51e0000e  beql        $t7, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x113CA4u;
    {
        const bool branch_taken_0x113ca4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x113ca4) {
            ctx->pc = 0x113CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113CA4u;
            // 0x113ca8: 0x860f02e8  lh          $t7, 0x2E8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113CE0u;
            goto label_113ce0;
        }
    }
    ctx->pc = 0x113CACu;
    // 0x113cac: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x113CACu;
    {
        const bool branch_taken_0x113cac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x113CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CACu;
        // 0x113cb0: 0x240ffffb  addiu       $t7, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113cac) {
            ctx->pc = 0x113CDCu;
            goto label_113cdc;
        }
    }
    ctx->pc = 0x113CB4u;
    // 0x113cb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x113cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113cb8: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x113cb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x113cbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113cc0: 0xc0451b2  jal         func_1146C8
    ctx->pc = 0x113CC0u;
    SET_GPR_U32(ctx, 31, 0x113CC8u);
    ctx->pc = 0x113CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113CC0u;
    // 0x113cc4: 0xae0f0278  sw          $t7, 0x278($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146C8u, 0x113CC0u, 0x113CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113CC8u;
label_113cc8:
    // 0x113cc8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x113ccc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113cd0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x113CD0u;
    SET_GPR_U32(ctx, 31, 0x113CD8u);
    ctx->pc = 0x113CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113CD0u;
    // 0x113cd4: 0x248458a8  addiu       $a0, $a0, 0x58A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x113CD0u, 0x113CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113CD8u;
label_113cd8:
    // 0x113cd8: 0x8e0e0278  lw          $t6, 0x278($s0)
    ctx->pc = 0x113cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_113cdc:
    // 0x113cdc: 0x860f02e8  lh          $t7, 0x2E8($s0)
    ctx->pc = 0x113cdcu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 744)));
label_113ce0:
    // 0x113ce0: 0x19e00029  blez        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x113CE0u;
    {
        const bool branch_taken_0x113ce0 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x113CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CE0u;
        // 0x113ce4: 0x31cf0040  andi        $t7, $t6, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ce0) {
            ctx->pc = 0x113D88u;
            goto label_113d88;
        }
    }
    ctx->pc = 0x113CE8u;
    // 0x113ce8: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x113CE8u;
    {
        const bool branch_taken_0x113ce8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CE8u;
        // 0x113cec: 0x240fffbf  addiu       $t7, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ce8) {
            ctx->pc = 0x113D88u;
            goto label_113d88;
        }
    }
    ctx->pc = 0x113CF0u;
    // 0x113cf0: 0x8e0d0098  lw          $t5, 0x98($s0)
    ctx->pc = 0x113cf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x113cf4: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x113cf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x113cf8: 0xae0f0278  sw          $t7, 0x278($s0)
    ctx->pc = 0x113cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    // 0x113cfc: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x113cfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x113d00: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x113d00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x113d04: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x113D04u;
    {
        const bool branch_taken_0x113d04 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x113d04) {
            ctx->pc = 0x113D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113D04u;
            // 0x113d08: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113D28u;
            goto label_113d28;
        }
    }
    ctx->pc = 0x113D0Cu;
    // 0x113d0c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x113d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x113d10: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x113d10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x113d14: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x113D14u;
    {
        const bool branch_taken_0x113d14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x113d14) {
            ctx->pc = 0x113D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113D14u;
            // 0x113d18: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113D28u;
            goto label_113d28;
        }
    }
    ctx->pc = 0x113D1Cu;
    // 0x113d1c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x113d1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x113d20: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x113d20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x113d24: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x113d24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_113d28:
    // 0x113d28: 0x11c00264  beqz        $t6, . + 4 + (0x264 << 2)
    ctx->pc = 0x113D28u;
    {
        const bool branch_taken_0x113d28 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x113D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113D28u;
        // 0x113d2c: 0xd79c0  sll         $t7, $t5, 7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113d28) {
            ctx->pc = 0x1146BCu;
            goto label_1146bc;
        }
    }
    ctx->pc = 0x113D30u;
    // 0x113d30: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x113d30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x113d34: 0x25e50004  addiu       $a1, $t7, 0x4
    ctx->pc = 0x113d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_113d38:
    // 0x113d38: 0x26040308  addiu       $a0, $s0, 0x308
    ctx->pc = 0x113d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 776));
    // 0x113d3c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x113D3Cu;
    SET_GPR_U32(ctx, 31, 0x113D44u);
    ctx->pc = 0x113D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113D3Cu;
    // 0x113d40: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x113D3Cu, 0x113D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113D44u;
label_113d44:
    // 0x113d44: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x113d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x113d48: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x113d48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x113d4c: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x113D4Cu;
    {
        const bool branch_taken_0x113d4c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x113d4c) {
            ctx->pc = 0x113D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113D4Cu;
            // 0x113d50: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113D70u;
            goto label_113d70;
        }
    }
    ctx->pc = 0x113D54u;
    // 0x113d54: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x113d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x113d58: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x113d58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x113d5c: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x113D5Cu;
    {
        const bool branch_taken_0x113d5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x113d5c) {
            ctx->pc = 0x113D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113D5Cu;
            // 0x113d60: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113D70u;
            goto label_113d70;
        }
    }
    ctx->pc = 0x113D64u;
    // 0x113d64: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x113d64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x113d68: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x113d68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x113d6c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x113d6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_113d70:
    // 0x113d70: 0x25c50004  addiu       $a1, $t6, 0x4
    ctx->pc = 0x113d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x113d74: 0x26040388  addiu       $a0, $s0, 0x388
    ctx->pc = 0x113d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 904));
    // 0x113d78: 0xe280a  movz        $a1, $zero, $t6
    ctx->pc = 0x113d78u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x113d7c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x113D7Cu;
    SET_GPR_U32(ctx, 31, 0x113D84u);
    ctx->pc = 0x113D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113D7Cu;
    // 0x113d80: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x113D7Cu, 0x113D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113D84u;
label_113d84:
    // 0x113d84: 0x8e0e0278  lw          $t6, 0x278($s0)
    ctx->pc = 0x113d84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_113d88:
    // 0x113d88: 0x860f02ea  lh          $t7, 0x2EA($s0)
    ctx->pc = 0x113d88u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 746)));
    // 0x113d8c: 0x19e0000a  blez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x113D8Cu;
    {
        const bool branch_taken_0x113d8c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x113D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113D8Cu;
        // 0x113d90: 0x31cf0100  andi        $t7, $t6, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x113d8c) {
            ctx->pc = 0x113DB8u;
            goto label_113db8;
        }
    }
    ctx->pc = 0x113D94u;
    // 0x113d94: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x113D94u;
    {
        const bool branch_taken_0x113d94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113D94u;
        // 0x113d98: 0x240ffeff  addiu       $t7, $zero, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113d94) {
            ctx->pc = 0x113DB8u;
            goto label_113db8;
        }
    }
    ctx->pc = 0x113D9Cu;
    // 0x113d9c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x113da0: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x113da0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x113da4: 0x248458d8  addiu       $a0, $a0, 0x58D8
    ctx->pc = 0x113da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22744));
    // 0x113da8: 0xae0f0278  sw          $t7, 0x278($s0)
    ctx->pc = 0x113da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    // 0x113dac: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x113DACu;
    SET_GPR_U32(ctx, 31, 0x113DB4u);
    ctx->pc = 0x113DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113DACu;
    // 0x113db0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x113DACu, 0x113DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113DB4u;
label_113db4:
    // 0x113db4: 0x8e0e0278  lw          $t6, 0x278($s0)
    ctx->pc = 0x113db4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_113db8:
    // 0x113db8: 0x31cf4000  andi        $t7, $t6, 0x4000
    ctx->pc = 0x113db8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x113dbc: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x113DBCu;
    {
        const bool branch_taken_0x113dbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DBCu;
        // 0x113dc0: 0x240fbfff  addiu       $t7, $zero, -0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113dbc) {
            ctx->pc = 0x113DD8u;
            goto label_113dd8;
        }
    }
    ctx->pc = 0x113DC4u;
    // 0x113dc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x113dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113dc8: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x113dc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x113dcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113dd0: 0xc0451b2  jal         func_1146C8
    ctx->pc = 0x113DD0u;
    SET_GPR_U32(ctx, 31, 0x113DD8u);
    ctx->pc = 0x113DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113DD0u;
    // 0x113dd4: 0xae0f0278  sw          $t7, 0x278($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146C8u, 0x113DD0u, 0x113DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113DD8u;
label_113dd8:
    // 0x113dd8: 0x2a2f0033  slti        $t7, $s1, 0x33
    ctx->pc = 0x113dd8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x113ddc: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x113DDCu;
    {
        const bool branch_taken_0x113ddc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DDCu;
        // 0x113de0: 0x8e0c013c  lw          $t4, 0x13C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ddc) {
            ctx->pc = 0x113E90u;
            goto label_113e90;
        }
    }
    ctx->pc = 0x113DE4u;
    // 0x113de4: 0x12a0002a  beqz        $s5, . + 4 + (0x2A << 2)
    ctx->pc = 0x113DE4u;
    {
        const bool branch_taken_0x113de4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x113de4) {
            ctx->pc = 0x113E90u;
            goto label_113e90;
        }
    }
    ctx->pc = 0x113DECu;
    // 0x113dec: 0x2d8f0018  sltiu       $t7, $t4, 0x18
    ctx->pc = 0x113decu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x113df0: 0x11e00121  beqz        $t7, . + 4 + (0x121 << 2)
    ctx->pc = 0x113DF0u;
    {
        const bool branch_taken_0x113df0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DF0u;
        // 0x113df4: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113df0) {
            ctx->pc = 0x114278u;
            goto label_114278;
        }
    }
    ctx->pc = 0x113DF8u;
    // 0x113df8: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x113df8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x113dfc: 0x25ce59d8  addiu       $t6, $t6, 0x59D8
    ctx->pc = 0x113dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23000));
    // 0x113e00: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x113e00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x113e04: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x113e04u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x113e08: 0x1a00008  jr          $t5
    ctx->pc = 0x113E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x113E10u: goto label_113e10;
            case 0x114074u: goto label_114074;
            case 0x1140D0u: goto label_1140d0;
            case 0x114120u: goto label_114120;
            case 0x114228u: goto label_114228;
            case 0x114278u: goto label_114278;
            case 0x114520u: goto label_114520;
            case 0x114570u: goto label_114570;
            case 0x1145C0u: goto label_1145c0;
            case 0x11461Cu: goto label_11461c;
            case 0x11466Cu: goto label_11466c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113E08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x113E10u;
label_113e10:
    // 0x113e10: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x113e10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x113e14: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x113e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113e18: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x113E18u;
    {
        const bool branch_taken_0x113e18 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x113e18) {
            ctx->pc = 0x113E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113E18u;
            // 0x113e1c: 0x920f0278  lbu         $t7, 0x278($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E30u;
            goto label_113e30;
        }
    }
    ctx->pc = 0x113E20u;
    // 0x113e20: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x113e20u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x113e24: 0x15e0001b  bnez        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x113E24u;
    {
        const bool branch_taken_0x113e24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E24u;
        // 0x113e28: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e24) {
            ctx->pc = 0x113E94u;
            goto label_113e94;
        }
    }
    ctx->pc = 0x113E2Cu;
    // 0x113e2c: 0x920f0278  lbu         $t7, 0x278($s0)
    ctx->pc = 0x113e2cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 632)));
label_113e30:
    // 0x113e30: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x113e30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x113e34: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x113e34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x113e38: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x113e38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x113e3c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x113E3Cu;
    {
        const bool branch_taken_0x113e3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E3Cu;
        // 0x113e40: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e3c) {
            ctx->pc = 0x113E64u;
            goto label_113e64;
        }
    }
    ctx->pc = 0x113E44u;
    // 0x113e44: 0x860f02ec  lh          $t7, 0x2EC($s0)
    ctx->pc = 0x113e44u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x113e48: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x113E48u;
    {
        const bool branch_taken_0x113e48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x113e48) {
            ctx->pc = 0x113E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113E48u;
            // 0x113e4c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E64u;
            goto label_113e64;
        }
    }
    ctx->pc = 0x113E50u;
    // 0x113e50: 0x860f02ee  lh          $t7, 0x2EE($s0)
    ctx->pc = 0x113e50u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 750)));
    // 0x113e54: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x113E54u;
    {
        const bool branch_taken_0x113e54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E54u;
        // 0x113e58: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e54) {
            ctx->pc = 0x113E94u;
            goto label_113e94;
        }
    }
    ctx->pc = 0x113E5Cu;
    // 0x113e5c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x113e5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113e60: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113e60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_113e64:
    // 0x113e64: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113e68: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x113E68u;
    SET_GPR_U32(ctx, 31, 0x113E70u);
    ctx->pc = 0x113E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113E68u;
    // 0x113e6c: 0x24845908  addiu       $a0, $a0, 0x5908 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x113E68u, 0x113E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113E70u;
label_113e70:
    // 0x113e70: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x113e70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113e74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x113e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113e78: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113e7c: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x113e7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_113e80:
    // 0x113e80: 0xae0f0278  sw          $t7, 0x278($s0)
    ctx->pc = 0x113e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
label_113e84:
    // 0x113e84: 0xc0451b2  jal         func_1146C8
    ctx->pc = 0x113E84u;
    SET_GPR_U32(ctx, 31, 0x113E8Cu);
    ctx->pc = 0x1146C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146C8u, 0x113E84u, 0x113E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113E8Cu;
label_113e8c:
    // 0x113e8c: 0x8e0c013c  lw          $t4, 0x13C($s0)
    ctx->pc = 0x113e8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
label_113e90:
    // 0x113e90: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x113e90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_113e94:
    // 0x113e94: 0x158f0009  bne         $t4, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x113E94u;
    {
        const bool branch_taken_0x113e94 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x113E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113E94u;
        // 0x113e98: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113e94) {
            ctx->pc = 0x113EBCu;
            goto label_113ebc;
        }
    }
    ctx->pc = 0x113E9Cu;
    // 0x113e9c: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x113E9Cu;
    {
        const bool branch_taken_0x113e9c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x113e9c) {
            ctx->pc = 0x113EBCu;
            goto label_113ebc;
        }
    }
    ctx->pc = 0x113EA4u;
    // 0x113ea4: 0x861102e6  lh          $s1, 0x2E6($s0)
    ctx->pc = 0x113ea4u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x113ea8: 0x12200066  beqz        $s1, . + 4 + (0x66 << 2)
    ctx->pc = 0x113EA8u;
    {
        const bool branch_taken_0x113ea8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x113EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EA8u;
        // 0x113eac: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ea8) {
            ctx->pc = 0x114044u;
            goto label_114044;
        }
    }
    ctx->pc = 0x113EB0u;
    // 0x113eb0: 0x122f0055  beq         $s1, $t7, . + 4 + (0x55 << 2)
    ctx->pc = 0x113EB0u;
    {
        const bool branch_taken_0x113eb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x113EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113EB0u;
        // 0x113eb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113eb0) {
            ctx->pc = 0x114008u;
            goto label_114008;
        }
    }
    ctx->pc = 0x113EB8u;
label_113eb8:
    // 0x113eb8: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x113eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_113ebc:
    // 0x113ebc: 0x558f0036  bnel        $t4, $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x113EBCu;
    {
        const bool branch_taken_0x113ebc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x113ebc) {
            ctx->pc = 0x113EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113EBCu;
            // 0x113ec0: 0x920f0300  lbu         $t7, 0x300($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113F98u;
            goto label_113f98;
        }
    }
    ctx->pc = 0x113EC4u;
    // 0x113ec4: 0x56a00034  bnel        $s5, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x113EC4u;
    {
        const bool branch_taken_0x113ec4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x113ec4) {
            ctx->pc = 0x113EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113EC4u;
            // 0x113ec8: 0x920f0300  lbu         $t7, 0x300($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113F98u;
            goto label_113f98;
        }
    }
    ctx->pc = 0x113ECCu;
    // 0x113ecc: 0x8e4f00b0  lw          $t7, 0xB0($s2)
    ctx->pc = 0x113eccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
    // 0x113ed0: 0x15e00027  bnez        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x113ED0u;
    {
        const bool branch_taken_0x113ed0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113ED0u;
        // 0x113ed4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ed0) {
            ctx->pc = 0x113F70u;
            goto label_113f70;
        }
    }
    ctx->pc = 0x113ED8u;
    // 0x113ed8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x113ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113edc: 0xc045636  jal         func_1158D8
    ctx->pc = 0x113EDCu;
    SET_GPR_U32(ctx, 31, 0x113EE4u);
    ctx->pc = 0x113EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113EDCu;
    // 0x113ee0: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x113EDCu, 0x113EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113EE4u;
label_113ee4:
    // 0x113ee4: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x113EE4u;
    {
        const bool branch_taken_0x113ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x113ee4) {
            ctx->pc = 0x113EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113EE4u;
            // 0x113ee8: 0x8e4f00b0  lw          $t7, 0xB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113F70u;
            goto label_113f70;
        }
    }
    ctx->pc = 0x113EECu;
    // 0x113eec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x113eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113ef0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x113ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113ef4: 0xc045636  jal         func_1158D8
    ctx->pc = 0x113EF4u;
    SET_GPR_U32(ctx, 31, 0x113EFCu);
    ctx->pc = 0x113EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113EF4u;
    // 0x113ef8: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x113EF4u, 0x113EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113EFCu;
label_113efc:
    // 0x113efc: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x113EFCu;
    {
        const bool branch_taken_0x113efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x113efc) {
            ctx->pc = 0x113F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113EFCu;
            // 0x113f00: 0x8e4f00b0  lw          $t7, 0xB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113F70u;
            goto label_113f70;
        }
    }
    ctx->pc = 0x113F04u;
    // 0x113f04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x113f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113f08: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x113f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113f0c: 0xc045636  jal         func_1158D8
    ctx->pc = 0x113F0Cu;
    SET_GPR_U32(ctx, 31, 0x113F14u);
    ctx->pc = 0x113F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113F0Cu;
    // 0x113f10: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x113F0Cu, 0x113F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113F14u;
label_113f14:
    // 0x113f14: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x113F14u;
    {
        const bool branch_taken_0x113f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x113f14) {
            ctx->pc = 0x113F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113F14u;
            // 0x113f18: 0x8e4f00b0  lw          $t7, 0xB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113F70u;
            goto label_113f70;
        }
    }
    ctx->pc = 0x113F1Cu;
    // 0x113f1c: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x113f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x113f20: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x113f20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x113f24: 0x2cf7818  mult        $t7, $s6, $t7
    ctx->pc = 0x113f24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x113f28: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x113f28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x113f2c: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x113f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x113f30: 0x8dee0140  lw          $t6, 0x140($t7)
    ctx->pc = 0x113f30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
    // 0x113f34: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x113F34u;
    {
        const bool branch_taken_0x113f34 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x113F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F34u;
        // 0x113f38: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f34) {
            ctx->pc = 0x113F4Cu;
            goto label_113f4c;
        }
    }
    ctx->pc = 0x113F3Cu;
    // 0x113f3c: 0x8def0144  lw          $t7, 0x144($t7)
    ctx->pc = 0x113f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 324)));
    // 0x113f40: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x113F40u;
    {
        const bool branch_taken_0x113f40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x113F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F40u;
        // 0x113f44: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f40) {
            ctx->pc = 0x113F4Cu;
            goto label_113f4c;
        }
    }
    ctx->pc = 0x113F48u;
    // 0x113f48: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x113f48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113f4c:
    // 0x113f4c: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x113f4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x113f50: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x113F50u;
    {
        const bool branch_taken_0x113f50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F50u;
        // 0x113f54: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113f50) {
            ctx->pc = 0x113F6Cu;
            goto label_113f6c;
        }
    }
    ctx->pc = 0x113F58u;
    // 0x113f58: 0x2cf7818  mult        $t7, $s6, $t7
    ctx->pc = 0x113f58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x113f5c: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x113f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x113f60: 0x91ee05d4  lbu         $t6, 0x5D4($t7)
    ctx->pc = 0x113f60u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1492)));
    // 0x113f64: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x113F64u;
    {
        const bool branch_taken_0x113f64 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x113f64) {
            ctx->pc = 0x113F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113F64u;
            // 0x113f68: 0x8e0e024c  lw          $t6, 0x24C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 588)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113F7Cu;
            goto label_113f7c;
        }
    }
    ctx->pc = 0x113F6Cu;
label_113f6c:
    // 0x113f6c: 0x8e4f00b0  lw          $t7, 0xB0($s2)
    ctx->pc = 0x113f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
label_113f70:
    // 0x113f70: 0x59e00009  blezl       $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x113F70u;
    {
        const bool branch_taken_0x113f70 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x113f70) {
            ctx->pc = 0x113F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113F70u;
            // 0x113f74: 0x920f0300  lbu         $t7, 0x300($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113F98u;
            goto label_113f98;
        }
    }
    ctx->pc = 0x113F78u;
    // 0x113f78: 0x8e0e024c  lw          $t6, 0x24C($s0)
    ctx->pc = 0x113f78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 588)));
label_113f7c:
    // 0x113f7c: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x113f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x113f80: 0x55cf0005  bnel        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x113F80u;
    {
        const bool branch_taken_0x113f80 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x113f80) {
            ctx->pc = 0x113F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113F80u;
            // 0x113f84: 0x920f0300  lbu         $t7, 0x300($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113F98u;
            goto label_113f98;
        }
    }
    ctx->pc = 0x113F88u;
    // 0x113f88: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x113f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113f8c: 0x24140080  addiu       $s4, $zero, 0x80
    ctx->pc = 0x113f8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x113f90: 0xa2ef02c6  sb          $t7, 0x2C6($s7)
    ctx->pc = 0x113f90u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 710), (uint8_t)GPR_U32(ctx, 15));
    // 0x113f94: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x113f94u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
label_113f98:
    // 0x113f98: 0x51e0000f  beql        $t7, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x113F98u;
    {
        const bool branch_taken_0x113f98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x113f98) {
            ctx->pc = 0x113F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113F98u;
            // 0x113f9c: 0xa2000300  sb          $zero, 0x300($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 768), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113FD8u;
            goto label_113fd8;
        }
    }
    ctx->pc = 0x113FA0u;
    // 0x113fa0: 0x5680000d  bnel        $s4, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x113FA0u;
    {
        const bool branch_taken_0x113fa0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x113fa0) {
            ctx->pc = 0x113FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113FA0u;
            // 0x113fa4: 0xa2000300  sb          $zero, 0x300($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 768), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113FD8u;
            goto label_113fd8;
        }
    }
    ctx->pc = 0x113FA8u;
    // 0x113fa8: 0x8e0f0178  lw          $t7, 0x178($s0)
    ctx->pc = 0x113fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x113fac: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x113facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x113fb0: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x113fb0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x113fb4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x113FB4u;
    {
        const bool branch_taken_0x113fb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FB4u;
        // 0x113fb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113fb4) {
            ctx->pc = 0x113FD4u;
            goto label_113fd4;
        }
    }
    ctx->pc = 0x113FBCu;
    // 0x113fbc: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x113fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113fc0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113fc4: 0x24144000  addiu       $s4, $zero, 0x4000
    ctx->pc = 0x113fc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x113fc8: 0x35ef4000  ori         $t7, $t7, 0x4000
    ctx->pc = 0x113fc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16384);
    // 0x113fcc: 0xc0451b2  jal         func_1146C8
    ctx->pc = 0x113FCCu;
    SET_GPR_U32(ctx, 31, 0x113FD4u);
    ctx->pc = 0x113FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113FCCu;
    // 0x113fd0: 0xae0f0278  sw          $t7, 0x278($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146C8u, 0x113FCCu, 0x113FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113FD4u;
label_113fd4:
    // 0x113fd4: 0xa2000300  sb          $zero, 0x300($s0)
    ctx->pc = 0x113fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 768), (uint8_t)GPR_U32(ctx, 0));
label_113fd8:
    // 0x113fd8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x113fd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113fdc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x113fdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x113fe0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x113fe0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113fe4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x113fe4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x113fe8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x113fe8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x113fec: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x113fecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113ff0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x113ff0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x113ff4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x113ff4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x113ff8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x113ff8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x113ffc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x113ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x114000: 0x3e00008  jr          $ra
    ctx->pc = 0x114000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114000u;
        // 0x114004: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114008u;
label_114008:
    // 0x114008: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x114008u;
    SET_GPR_U32(ctx, 31, 0x114010u);
    ctx->pc = 0x11400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114008u;
    // 0x11400c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x114008u, 0x114010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114010u;
label_114010:
    // 0x114010: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x114010u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x114014: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x114014u;
    {
        const bool branch_taken_0x114014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114014u;
        // 0x114018: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114014) {
            ctx->pc = 0x11403Cu;
            goto label_11403c;
        }
    }
    ctx->pc = 0x11401Cu;
    // 0x11401c: 0x960f02e6  lhu         $t7, 0x2E6($s0)
    ctx->pc = 0x11401cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x114020: 0xa2f102c6  sb          $s1, 0x2C6($s7)
    ctx->pc = 0x114020u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 710), (uint8_t)GPR_U32(ctx, 17));
    // 0x114024: 0x248456f8  addiu       $a0, $a0, 0x56F8
    ctx->pc = 0x114024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22264));
    // 0x114028: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x114028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_11402c:
    // 0x11402c: 0xa60f02e6  sh          $t7, 0x2E6($s0)
    ctx->pc = 0x11402cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 15));
    // 0x114030: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114034: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x114034u;
    SET_GPR_U32(ctx, 31, 0x11403Cu);
    ctx->pc = 0x114038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114034u;
    // 0x114038: 0x24140080  addiu       $s4, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x114034u, 0x11403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11403Cu;
label_11403c:
    // 0x11403c: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x11403Cu;
    {
        const bool branch_taken_0x11403c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11403Cu;
        // 0x114040: 0x8e0c013c  lw          $t4, 0x13C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11403c) {
            ctx->pc = 0x113EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113eb8;
        }
    }
    ctx->pc = 0x114044u;
label_114044:
    // 0x114044: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x114044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114048: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x114048u;
    SET_GPR_U32(ctx, 31, 0x114050u);
    ctx->pc = 0x11404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114048u;
    // 0x11404c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x114048u, 0x114050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114050u;
label_114050:
    // 0x114050: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x114050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x114054: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x114054u;
    {
        const bool branch_taken_0x114054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114054u;
        // 0x114058: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114054) {
            ctx->pc = 0x11403Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11403c;
        }
    }
    ctx->pc = 0x11405Cu;
    // 0x11405c: 0x960f02e6  lhu         $t7, 0x2E6($s0)
    ctx->pc = 0x11405cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x114060: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114064: 0xa2ee02c6  sb          $t6, 0x2C6($s7)
    ctx->pc = 0x114064u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 710), (uint8_t)GPR_U32(ctx, 14));
    // 0x114068: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x114068u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x11406c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x11406Cu;
    {
        const bool branch_taken_0x11406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11406Cu;
        // 0x114070: 0x24845718  addiu       $a0, $a0, 0x5718 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11406c) {
            ctx->pc = 0x11402Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11402c;
        }
    }
    ctx->pc = 0x114074u;
label_114074:
    // 0x114074: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x114074u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x114078: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x114078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11407c: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11407Cu;
    {
        const bool branch_taken_0x11407c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x11407c) {
            ctx->pc = 0x114080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11407Cu;
            // 0x114080: 0x8eef0278  lw          $t7, 0x278($s7) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114094u;
            goto label_114094;
        }
    }
    ctx->pc = 0x114084u;
    // 0x114084: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x114084u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x114088: 0x15e0ff82  bnez        $t7, . + 4 + (-0x7E << 2)
    ctx->pc = 0x114088u;
    {
        const bool branch_taken_0x114088 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114088u;
        // 0x11408c: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114088) {
            ctx->pc = 0x113E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e94;
        }
    }
    ctx->pc = 0x114090u;
    // 0x114090: 0x8eef0278  lw          $t7, 0x278($s7)
    ctx->pc = 0x114090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 632)));
label_114094:
    // 0x114094: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x114094u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x114098: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11409c: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x11409cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1140a0: 0x24845928  addiu       $a0, $a0, 0x5928
    ctx->pc = 0x1140a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22824));
    // 0x1140a4: 0xfa00b  movn        $s4, $zero, $t7
    ctx->pc = 0x1140a4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_1140a8:
    // 0x1140a8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1140A8u;
    SET_GPR_U32(ctx, 31, 0x1140B0u);
    ctx->pc = 0x1140ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1140A8u;
    // 0x1140ac: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1140A8u, 0x1140B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1140B0u;
label_1140b0:
    // 0x1140b0: 0x8eef0278  lw          $t7, 0x278($s7)
    ctx->pc = 0x1140b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 632)));
    // 0x1140b4: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x1140b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1140b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1140b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1140bc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1140bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1140c0: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1140c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1140c4: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x1140c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x1140c8: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x1140C8u;
    {
        const bool branch_taken_0x1140c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1140CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1140C8u;
        // 0x1140cc: 0xaeef0278  sw          $t7, 0x278($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 632), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1140c8) {
            ctx->pc = 0x113E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e84;
        }
    }
    ctx->pc = 0x1140D0u;
label_1140d0:
    // 0x1140d0: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x1140d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x1140d4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1140d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1140d8: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1140D8u;
    {
        const bool branch_taken_0x1140d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1140d8) {
            ctx->pc = 0x1140DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1140D8u;
            // 0x1140dc: 0x8e0f0278  lw          $t7, 0x278($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1140F0u;
            goto label_1140f0;
        }
    }
    ctx->pc = 0x1140E0u;
    // 0x1140e0: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x1140e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x1140e4: 0x55e0ff6b  bnel        $t7, $zero, . + 4 + (-0x95 << 2)
    ctx->pc = 0x1140E4u;
    {
        const bool branch_taken_0x1140e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1140e4) {
            ctx->pc = 0x1140E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1140E4u;
            // 0x1140e8: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e94;
        }
    }
    ctx->pc = 0x1140ECu;
    // 0x1140ec: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x1140ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_1140f0:
    // 0x1140f0: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1140f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1140f4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1140f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1140f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1140f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1140fc: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x1140fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x114100: 0x24845750  addiu       $a0, $a0, 0x5750
    ctx->pc = 0x114100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22352));
    // 0x114104: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x114104u;
    SET_GPR_U32(ctx, 31, 0x11410Cu);
    ctx->pc = 0x114108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114104u;
    // 0x114108: 0xfa00b  movn        $s4, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x114104u, 0x11410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11410Cu;
label_11410c:
    // 0x11410c: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x11410cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x114110: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x114110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114114: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114118: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x114118u;
    {
        const bool branch_taken_0x114118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114118u;
        // 0x11411c: 0x35ef0010  ori         $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114118) {
            ctx->pc = 0x113E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e80;
        }
    }
    ctx->pc = 0x114120u;
label_114120:
    // 0x114120: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x114120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x114124: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x114124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114128: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x114128u;
    {
        const bool branch_taken_0x114128 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x114128) {
            ctx->pc = 0x11412Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114128u;
            // 0x11412c: 0x960f02e8  lhu         $t7, 0x2E8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114140u;
            goto label_114140;
        }
    }
    ctx->pc = 0x114130u;
    // 0x114130: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x114130u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x114134: 0x15e0ff57  bnez        $t7, . + 4 + (-0xA9 << 2)
    ctx->pc = 0x114134u;
    {
        const bool branch_taken_0x114134 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x114138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114134u;
        // 0x114138: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114134) {
            ctx->pc = 0x113E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e94;
        }
    }
    ctx->pc = 0x11413Cu;
    // 0x11413c: 0x960f02e8  lhu         $t7, 0x2E8($s0)
    ctx->pc = 0x11413cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 744)));
label_114140:
    // 0x114140: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x114140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x114144: 0xf7400  sll         $t6, $t7, 16
    ctx->pc = 0x114144u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x114148: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x114148u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x11414c: 0x29ce0002  slti        $t6, $t6, 0x2
    ctx->pc = 0x11414cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x114150: 0x11c0ff4f  beqz        $t6, . + 4 + (-0xB1 << 2)
    ctx->pc = 0x114150u;
    {
        const bool branch_taken_0x114150 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x114154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114150u;
        // 0x114154: 0xa60f02e8  sh          $t7, 0x2E8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 744), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114150) {
            ctx->pc = 0x113E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e90;
        }
    }
    ctx->pc = 0x114158u;
    // 0x114158: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x114158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x11415c: 0x24140040  addiu       $s4, $zero, 0x40
    ctx->pc = 0x11415cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x114160: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114164: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114168: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x114168u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11416c: 0x24845768  addiu       $a0, $a0, 0x5768
    ctx->pc = 0x11416cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22376));
    // 0x114170: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x114170u;
    SET_GPR_U32(ctx, 31, 0x114178u);
    ctx->pc = 0x114174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114170u;
    // 0x114174: 0xfa00b  movn        $s4, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x114170u, 0x114178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114178u;
label_114178:
    // 0x114178: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x114178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11417c: 0x8e0e0098  lw          $t6, 0x98($s0)
    ctx->pc = 0x11417cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x114180: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x114180u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x114184: 0x11a00026  beqz        $t5, . + 4 + (0x26 << 2)
    ctx->pc = 0x114184u;
    {
        const bool branch_taken_0x114184 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x114188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114184u;
        // 0x114188: 0x25cc0003  addiu       $t4, $t6, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114184) {
            ctx->pc = 0x114220u;
            goto label_114220;
        }
    }
    ctx->pc = 0x11418Cu;
    // 0x11418c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x11418cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x114190: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x114190u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x114194: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x114194u;
    {
        const bool branch_taken_0x114194 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x114198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114194u;
        // 0x114198: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114194) {
            ctx->pc = 0x1141A8u;
            goto label_1141a8;
        }
    }
    ctx->pc = 0x11419Cu;
    // 0x11419c: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x11419cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x1141a0: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1141a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1141a4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1141a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1141a8:
    // 0x1141a8: 0x11c0001b  beqz        $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x1141A8u;
    {
        const bool branch_taken_0x1141a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1141ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1141A8u;
        // 0x1141ac: 0xc79c0  sll         $t7, $t4, 7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1141a8) {
            ctx->pc = 0x114218u;
            goto label_114218;
        }
    }
    ctx->pc = 0x1141B0u;
    // 0x1141b0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1141b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1141b4: 0x25e50004  addiu       $a1, $t7, 0x4
    ctx->pc = 0x1141b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1141b8:
    // 0x1141b8: 0x26040308  addiu       $a0, $s0, 0x308
    ctx->pc = 0x1141b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 776));
    // 0x1141bc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1141BCu;
    SET_GPR_U32(ctx, 31, 0x1141C4u);
    ctx->pc = 0x1141C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1141BCu;
    // 0x1141c0: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1141BCu, 0x1141C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1141C4u;
label_1141c4:
    // 0x1141c4: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x1141c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1141c8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1141c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1141cc: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1141CCu;
    {
        const bool branch_taken_0x1141cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1141cc) {
            ctx->pc = 0x1141D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1141CCu;
            // 0x1141d0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1141F0u;
            goto label_1141f0;
        }
    }
    ctx->pc = 0x1141D4u;
    // 0x1141d4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1141d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1141d8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1141d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1141dc: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1141DCu;
    {
        const bool branch_taken_0x1141dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1141dc) {
            ctx->pc = 0x1141E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1141DCu;
            // 0x1141e0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1141F0u;
            goto label_1141f0;
        }
    }
    ctx->pc = 0x1141E4u;
    // 0x1141e4: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1141e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1141e8: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1141e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x1141ec: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1141ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1141f0:
    // 0x1141f0: 0x25c50084  addiu       $a1, $t6, 0x84
    ctx->pc = 0x1141f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 132));
    // 0x1141f4: 0x26040388  addiu       $a0, $s0, 0x388
    ctx->pc = 0x1141f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 904));
    // 0x1141f8: 0xe280a  movz        $a1, $zero, $t6
    ctx->pc = 0x1141f8u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x1141fc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1141FCu;
    SET_GPR_U32(ctx, 31, 0x114204u);
    ctx->pc = 0x114200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1141FCu;
    // 0x114200: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1141FCu, 0x114204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114204u;
label_114204:
    // 0x114204: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x114204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x114208: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x114208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11420c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11420cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114210: 0x1000ff1b  b           . + 4 + (-0xE5 << 2)
    ctx->pc = 0x114210u;
    {
        const bool branch_taken_0x114210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114210u;
        // 0x114214: 0x35ef0040  ori         $t7, $t7, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114210) {
            ctx->pc = 0x113E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e80;
        }
    }
    ctx->pc = 0x114218u;
label_114218:
    // 0x114218: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x114218u;
    {
        const bool branch_taken_0x114218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114218u;
        // 0x11421c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114218) {
            ctx->pc = 0x1141B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1141b8;
        }
    }
    ctx->pc = 0x114220u;
label_114220:
    // 0x114220: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x114220u;
    {
        const bool branch_taken_0x114220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114220u;
        // 0x114224: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114220) {
            ctx->pc = 0x1141A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1141a8;
        }
    }
    ctx->pc = 0x114228u;
label_114228:
    // 0x114228: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x114228u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x11422c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11422cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114230: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x114230u;
    {
        const bool branch_taken_0x114230 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x114230) {
            ctx->pc = 0x114234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114230u;
            // 0x114234: 0x8e0f0278  lw          $t7, 0x278($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114248u;
            goto label_114248;
        }
    }
    ctx->pc = 0x114238u;
    // 0x114238: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x114238u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x11423c: 0x55e0ff15  bnel        $t7, $zero, . + 4 + (-0xEB << 2)
    ctx->pc = 0x11423Cu;
    {
        const bool branch_taken_0x11423c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11423c) {
            ctx->pc = 0x114240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11423Cu;
            // 0x114240: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e94;
        }
    }
    ctx->pc = 0x114244u;
    // 0x114244: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x114244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_114248:
    // 0x114248: 0x24140020  addiu       $s4, $zero, 0x20
    ctx->pc = 0x114248u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11424c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11424cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114250: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114254: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x114254u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x114258: 0x24845750  addiu       $a0, $a0, 0x5750
    ctx->pc = 0x114258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22352));
    // 0x11425c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11425Cu;
    SET_GPR_U32(ctx, 31, 0x114264u);
    ctx->pc = 0x114260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11425Cu;
    // 0x114260: 0xfa00b  movn        $s4, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11425Cu, 0x114264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114264u;
label_114264:
    // 0x114264: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x114264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x114268: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x114268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11426c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11426cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114270: 0x1000ff03  b           . + 4 + (-0xFD << 2)
    ctx->pc = 0x114270u;
    {
        const bool branch_taken_0x114270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114270u;
        // 0x114274: 0x35ef0020  ori         $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114270) {
            ctx->pc = 0x113E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e80;
        }
    }
    ctx->pc = 0x114278u;
label_114278:
    // 0x114278: 0x8e0b0140  lw          $t3, 0x140($s0)
    ctx->pc = 0x114278u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x11427c: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x11427cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x114280: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x114280u;
    {
        const bool branch_taken_0x114280 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x114284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114280u;
        // 0x114284: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114280) {
            ctx->pc = 0x114298u;
            goto label_114298;
        }
    }
    ctx->pc = 0x114288u;
    // 0x114288: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x114288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x11428c: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x11428Cu;
    {
        const bool branch_taken_0x11428c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x114290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11428Cu;
        // 0x114290: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11428c) {
            ctx->pc = 0x114298u;
            goto label_114298;
        }
    }
    ctx->pc = 0x114294u;
    // 0x114294: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x114294u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_114298:
    // 0x114298: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x114298u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x11429c: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x11429Cu;
    {
        const bool branch_taken_0x11429c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1142A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11429Cu;
        // 0x1142a0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11429c) {
            ctx->pc = 0x114314u;
            goto label_114314;
        }
    }
    ctx->pc = 0x1142A4u;
    // 0x1142a4: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x1142a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x1142a8: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1142A8u;
    {
        const bool branch_taken_0x1142a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1142a8) {
            ctx->pc = 0x1142ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1142A8u;
            // 0x1142ac: 0x960f02ea  lhu         $t7, 0x2EA($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 746)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1142C0u;
            goto label_1142c0;
        }
    }
    ctx->pc = 0x1142B0u;
    // 0x1142b0: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x1142b0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x1142b4: 0x15e0fef7  bnez        $t7, . + 4 + (-0x109 << 2)
    ctx->pc = 0x1142B4u;
    {
        const bool branch_taken_0x1142b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1142B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1142B4u;
        // 0x1142b8: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1142b4) {
            ctx->pc = 0x113E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e94;
        }
    }
    ctx->pc = 0x1142BCu;
    // 0x1142bc: 0x960f02ea  lhu         $t7, 0x2EA($s0)
    ctx->pc = 0x1142bcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 746)));
label_1142c0:
    // 0x1142c0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1142c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1142c4: 0xf7400  sll         $t6, $t7, 16
    ctx->pc = 0x1142c4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1142c8: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x1142c8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x1142cc: 0x29ce0002  slti        $t6, $t6, 0x2
    ctx->pc = 0x1142ccu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1142d0: 0x11c0feef  beqz        $t6, . + 4 + (-0x111 << 2)
    ctx->pc = 0x1142D0u;
    {
        const bool branch_taken_0x1142d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1142D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1142D0u;
        // 0x1142d4: 0xa60f02ea  sh          $t7, 0x2EA($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 746), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1142d0) {
            ctx->pc = 0x113E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e90;
        }
    }
    ctx->pc = 0x1142D8u;
    // 0x1142d8: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x1142d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1142dc: 0x24140100  addiu       $s4, $zero, 0x100
    ctx->pc = 0x1142dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1142e0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1142e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1142e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1142e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1142e8: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1142e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1142ec: 0x24845780  addiu       $a0, $a0, 0x5780
    ctx->pc = 0x1142ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22400));
    // 0x1142f0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1142F0u;
    SET_GPR_U32(ctx, 31, 0x1142F8u);
    ctx->pc = 0x1142F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1142F0u;
    // 0x1142f4: 0xfa00b  movn        $s4, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1142F0u, 0x1142F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1142F8u;
label_1142f8:
    // 0x1142f8: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x1142f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1142fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1142fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114300: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114304: 0x35ef0100  ori         $t7, $t7, 0x100
    ctx->pc = 0x114304u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
    // 0x114308: 0xc0451b2  jal         func_1146C8
    ctx->pc = 0x114308u;
    SET_GPR_U32(ctx, 31, 0x114310u);
    ctx->pc = 0x11430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114308u;
    // 0x11430c: 0xae0f0278  sw          $t7, 0x278($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146C8u, 0x114308u, 0x114310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114310u;
label_114310:
    // 0x114310: 0x8e0b0140  lw          $t3, 0x140($s0)
    ctx->pc = 0x114310u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_114314:
    // 0x114314: 0x860e02f2  lh          $t6, 0x2F2($s0)
    ctx->pc = 0x114314u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 754)));
    // 0x114318: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x114318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11431c: 0x15cf004b  bne         $t6, $t7, . + 4 + (0x4B << 2)
    ctx->pc = 0x11431Cu;
    {
        const bool branch_taken_0x11431c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x114320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11431Cu;
        // 0x114320: 0x240e000c  addiu       $t6, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11431c) {
            ctx->pc = 0x11444Cu;
            goto label_11444c;
        }
    }
    ctx->pc = 0x114324u;
    // 0x114324: 0x240e0009  addiu       $t6, $zero, 0x9
    ctx->pc = 0x114324u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x114328: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x114328u;
    {
        const bool branch_taken_0x114328 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x11432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114328u;
        // 0x11432c: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114328) {
            ctx->pc = 0x114340u;
            goto label_114340;
        }
    }
    ctx->pc = 0x114330u;
    // 0x114330: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x114330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x114334: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x114334u;
    {
        const bool branch_taken_0x114334 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x114338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114334u;
        // 0x114338: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114334) {
            ctx->pc = 0x114340u;
            goto label_114340;
        }
    }
    ctx->pc = 0x11433Cu;
    // 0x11433c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x11433cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_114340:
    // 0x114340: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x114340u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x114344: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x114344u;
    {
        const bool branch_taken_0x114344 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x114348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114344u;
        // 0x114348: 0x240e0009  addiu       $t6, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114344) {
            ctx->pc = 0x11439Cu;
            goto label_11439c;
        }
    }
    ctx->pc = 0x11434Cu;
    // 0x11434c: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x11434cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x114350: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x114350u;
    {
        const bool branch_taken_0x114350 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x114354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114350u;
        // 0x114354: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114350) {
            ctx->pc = 0x114368u;
            goto label_114368;
        }
    }
    ctx->pc = 0x114358u;
    // 0x114358: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x114358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x11435c: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x11435Cu;
    {
        const bool branch_taken_0x11435c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x114360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11435Cu;
        // 0x114360: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11435c) {
            ctx->pc = 0x114368u;
            goto label_114368;
        }
    }
    ctx->pc = 0x114364u;
    // 0x114364: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x114364u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_114368:
    // 0x114368: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x114368u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x11436c: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x11436Cu;
    {
        const bool branch_taken_0x11436c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x114370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11436Cu;
        // 0x114370: 0x240e0009  addiu       $t6, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11436c) {
            ctx->pc = 0x11439Cu;
            goto label_11439c;
        }
    }
    ctx->pc = 0x114374u;
    // 0x114374: 0x240e000b  addiu       $t6, $zero, 0xB
    ctx->pc = 0x114374u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x114378: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x114378u;
    {
        const bool branch_taken_0x114378 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x11437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114378u;
        // 0x11437c: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114378) {
            ctx->pc = 0x114390u;
            goto label_114390;
        }
    }
    ctx->pc = 0x114380u;
    // 0x114380: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x114380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x114384: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x114384u;
    {
        const bool branch_taken_0x114384 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x114388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114384u;
        // 0x114388: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114384) {
            ctx->pc = 0x114390u;
            goto label_114390;
        }
    }
    ctx->pc = 0x11438Cu;
    // 0x11438c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x11438cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_114390:
    // 0x114390: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x114390u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x114394: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x114394u;
    {
        const bool branch_taken_0x114394 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x114398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114394u;
        // 0x114398: 0x240e0009  addiu       $t6, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114394) {
            ctx->pc = 0x114448u;
            goto label_114448;
        }
    }
    ctx->pc = 0x11439Cu;
label_11439c:
    // 0x11439c: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x11439Cu;
    {
        const bool branch_taken_0x11439c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x1143A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11439Cu;
        // 0x1143a0: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11439c) {
            ctx->pc = 0x1143B4u;
            goto label_1143b4;
        }
    }
    ctx->pc = 0x1143A4u;
    // 0x1143a4: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x1143a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1143a8: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1143A8u;
    {
        const bool branch_taken_0x1143a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1143ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143A8u;
        // 0x1143ac: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143a8) {
            ctx->pc = 0x1143B4u;
            goto label_1143b4;
        }
    }
    ctx->pc = 0x1143B0u;
    // 0x1143b0: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1143b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1143b4:
    // 0x1143b4: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x1143b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1143b8: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1143B8u;
    {
        const bool branch_taken_0x1143b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1143BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143B8u;
        // 0x1143bc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143b8) {
            ctx->pc = 0x1143C4u;
            goto label_1143c4;
        }
    }
    ctx->pc = 0x1143C0u;
    // 0x1143c0: 0xa60f02f2  sh          $t7, 0x2F2($s0)
    ctx->pc = 0x1143c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 754), (uint16_t)GPR_U32(ctx, 15));
label_1143c4:
    // 0x1143c4: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x1143c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1143c8: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1143C8u;
    {
        const bool branch_taken_0x1143c8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x1143CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143C8u;
        // 0x1143cc: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143c8) {
            ctx->pc = 0x1143E0u;
            goto label_1143e0;
        }
    }
    ctx->pc = 0x1143D0u;
    // 0x1143d0: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x1143d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1143d4: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1143D4u;
    {
        const bool branch_taken_0x1143d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1143D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143D4u;
        // 0x1143d8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143d4) {
            ctx->pc = 0x1143E0u;
            goto label_1143e0;
        }
    }
    ctx->pc = 0x1143DCu;
    // 0x1143dc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1143dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1143e0:
    // 0x1143e0: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x1143e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1143e4: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1143E4u;
    {
        const bool branch_taken_0x1143e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1143E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143E4u;
        // 0x1143e8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143e4) {
            ctx->pc = 0x1143F0u;
            goto label_1143f0;
        }
    }
    ctx->pc = 0x1143ECu;
    // 0x1143ec: 0xa60f02f2  sh          $t7, 0x2F2($s0)
    ctx->pc = 0x1143ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 754), (uint16_t)GPR_U32(ctx, 15));
label_1143f0:
    // 0x1143f0: 0x240e000b  addiu       $t6, $zero, 0xB
    ctx->pc = 0x1143f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1143f4: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1143F4u;
    {
        const bool branch_taken_0x1143f4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x1143F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1143F4u;
        // 0x1143f8: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1143f4) {
            ctx->pc = 0x11440Cu;
            goto label_11440c;
        }
    }
    ctx->pc = 0x1143FCu;
    // 0x1143fc: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x1143fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x114400: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x114400u;
    {
        const bool branch_taken_0x114400 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x114404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114400u;
        // 0x114404: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114400) {
            ctx->pc = 0x11440Cu;
            goto label_11440c;
        }
    }
    ctx->pc = 0x114408u;
    // 0x114408: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x114408u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11440c:
    // 0x11440c: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x11440cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x114410: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x114410u;
    {
        const bool branch_taken_0x114410 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x114414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114410u;
        // 0x114414: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114410) {
            ctx->pc = 0x11441Cu;
            goto label_11441c;
        }
    }
    ctx->pc = 0x114418u;
    // 0x114418: 0xa60f02f2  sh          $t7, 0x2F2($s0)
    ctx->pc = 0x114418u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 754), (uint16_t)GPR_U32(ctx, 15));
label_11441c:
    // 0x11441c: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x11441cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x114420: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114424: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114428: 0x24845798  addiu       $a0, $a0, 0x5798
    ctx->pc = 0x114428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22424));
    // 0x11442c: 0x35ef0200  ori         $t7, $t7, 0x200
    ctx->pc = 0x11442cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)512);
    // 0x114430: 0x24140200  addiu       $s4, $zero, 0x200
    ctx->pc = 0x114430u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x114434: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x114434u;
    SET_GPR_U32(ctx, 31, 0x11443Cu);
    ctx->pc = 0x114438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114434u;
    // 0x114438: 0xae0f0278  sw          $t7, 0x278($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x114434u, 0x11443Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11443Cu;
label_11443c:
    // 0x11443c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11443cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114440: 0x1000fe90  b           . + 4 + (-0x170 << 2)
    ctx->pc = 0x114440u;
    {
        const bool branch_taken_0x114440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114440u;
        // 0x114444: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114440) {
            ctx->pc = 0x113E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e84;
        }
    }
    ctx->pc = 0x114448u;
label_114448:
    // 0x114448: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x114448u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_11444c:
    // 0x11444c: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x11444Cu;
    {
        const bool branch_taken_0x11444c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x114450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11444Cu;
        // 0x114450: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11444c) {
            ctx->pc = 0x114464u;
            goto label_114464;
        }
    }
    ctx->pc = 0x114454u;
    // 0x114454: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x114454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x114458: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x114458u;
    {
        const bool branch_taken_0x114458 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x11445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114458u;
        // 0x11445c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114458) {
            ctx->pc = 0x114464u;
            goto label_114464;
        }
    }
    ctx->pc = 0x114460u;
    // 0x114460: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x114460u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_114464:
    // 0x114464: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x114464u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x114468: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x114468u;
    {
        const bool branch_taken_0x114468 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114468u;
        // 0x11446c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114468) {
            ctx->pc = 0x1144C4u;
            goto label_1144c4;
        }
    }
    ctx->pc = 0x114470u;
    // 0x114470: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x114470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x114474: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x114474u;
    {
        const bool branch_taken_0x114474 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x114474) {
            ctx->pc = 0x114478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114474u;
            // 0x114478: 0x8e0e0278  lw          $t6, 0x278($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11448Cu;
            goto label_11448c;
        }
    }
    ctx->pc = 0x11447Cu;
    // 0x11447c: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x11447cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x114480: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x114480u;
    {
        const bool branch_taken_0x114480 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x114484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114480u;
        // 0x114484: 0x240e000d  addiu       $t6, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114480) {
            ctx->pc = 0x1144C8u;
            goto label_1144c8;
        }
    }
    ctx->pc = 0x114488u;
    // 0x114488: 0x8e0e0278  lw          $t6, 0x278($s0)
    ctx->pc = 0x114488u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_11448c:
    // 0x11448c: 0x240f2000  addiu       $t7, $zero, 0x2000
    ctx->pc = 0x11448cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x114490: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114494: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114498: 0x31ce2000  andi        $t6, $t6, 0x2000
    ctx->pc = 0x114498u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8192);
    // 0x11449c: 0x24845750  addiu       $a0, $a0, 0x5750
    ctx->pc = 0x11449cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22352));
    // 0x1144a0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1144A0u;
    SET_GPR_U32(ctx, 31, 0x1144A8u);
    ctx->pc = 0x1144A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1144A0u;
    // 0x1144a4: 0x1eea00a  movz        $s4, $t7, $t6 (Delay Slot)
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1144A0u, 0x1144A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1144A8u;
label_1144a8:
    // 0x1144a8: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x1144a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1144ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1144acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1144b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1144b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1144b4: 0x35ef2000  ori         $t7, $t7, 0x2000
    ctx->pc = 0x1144b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8192);
    // 0x1144b8: 0xc0451b2  jal         func_1146C8
    ctx->pc = 0x1144B8u;
    SET_GPR_U32(ctx, 31, 0x1144C0u);
    ctx->pc = 0x1144BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1144B8u;
    // 0x1144bc: 0xae0f0278  sw          $t7, 0x278($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146C8u, 0x1144B8u, 0x1144C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1144C0u;
label_1144c0:
    // 0x1144c0: 0x8e0b0140  lw          $t3, 0x140($s0)
    ctx->pc = 0x1144c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_1144c4:
    // 0x1144c4: 0x240e000d  addiu       $t6, $zero, 0xD
    ctx->pc = 0x1144c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1144c8:
    // 0x1144c8: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1144C8u;
    {
        const bool branch_taken_0x1144c8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x1144CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144C8u;
        // 0x1144cc: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144c8) {
            ctx->pc = 0x1144E0u;
            goto label_1144e0;
        }
    }
    ctx->pc = 0x1144D0u;
    // 0x1144d0: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x1144d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1144d4: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1144D4u;
    {
        const bool branch_taken_0x1144d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1144D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144D4u;
        // 0x1144d8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144d4) {
            ctx->pc = 0x1144E0u;
            goto label_1144e0;
        }
    }
    ctx->pc = 0x1144DCu;
    // 0x1144dc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1144dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1144e0:
    // 0x1144e0: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x1144e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1144e4: 0x11e0fe69  beqz        $t7, . + 4 + (-0x197 << 2)
    ctx->pc = 0x1144E4u;
    {
        const bool branch_taken_0x1144e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1144E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1144E4u;
        // 0x1144e8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1144e4) {
            ctx->pc = 0x113E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e8c;
        }
    }
    ctx->pc = 0x1144ECu;
    // 0x1144ec: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x1144ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x1144f0: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1144F0u;
    {
        const bool branch_taken_0x1144f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1144f0) {
            ctx->pc = 0x1144F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1144F0u;
            // 0x1144f4: 0x8eee0278  lw          $t6, 0x278($s7) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114508u;
            goto label_114508;
        }
    }
    ctx->pc = 0x1144F8u;
    // 0x1144f8: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x1144f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x1144fc: 0x55e0fe64  bnel        $t7, $zero, . + 4 + (-0x19C << 2)
    ctx->pc = 0x1144FCu;
    {
        const bool branch_taken_0x1144fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1144fc) {
            ctx->pc = 0x114500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1144FCu;
            // 0x114500: 0x8e0c013c  lw          $t4, 0x13C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e90;
        }
    }
    ctx->pc = 0x114504u;
    // 0x114504: 0x8eee0278  lw          $t6, 0x278($s7)
    ctx->pc = 0x114504u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 632)));
label_114508:
    // 0x114508: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114508u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11450c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11450cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x114510: 0x24845928  addiu       $a0, $a0, 0x5928
    ctx->pc = 0x114510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22824));
    // 0x114514: 0x31ce0002  andi        $t6, $t6, 0x2
    ctx->pc = 0x114514u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x114518: 0x1000fee3  b           . + 4 + (-0x11D << 2)
    ctx->pc = 0x114518u;
    {
        const bool branch_taken_0x114518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114518u;
        // 0x11451c: 0x1eea00a  movz        $s4, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114518) {
            ctx->pc = 0x1140A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1140a8;
        }
    }
    ctx->pc = 0x114520u;
label_114520:
    // 0x114520: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x114520u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x114524: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x114524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114528: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x114528u;
    {
        const bool branch_taken_0x114528 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x114528) {
            ctx->pc = 0x11452Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114528u;
            // 0x11452c: 0x8e0f0278  lw          $t7, 0x278($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114540u;
            goto label_114540;
        }
    }
    ctx->pc = 0x114530u;
    // 0x114530: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x114530u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x114534: 0x55e0fe57  bnel        $t7, $zero, . + 4 + (-0x1A9 << 2)
    ctx->pc = 0x114534u;
    {
        const bool branch_taken_0x114534 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x114534) {
            ctx->pc = 0x114538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114534u;
            // 0x114538: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e94;
        }
    }
    ctx->pc = 0x11453Cu;
    // 0x11453c: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x11453cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_114540:
    // 0x114540: 0x24140400  addiu       $s4, $zero, 0x400
    ctx->pc = 0x114540u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x114544: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114548: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11454c: 0x31ef0400  andi        $t7, $t7, 0x400
    ctx->pc = 0x11454cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1024);
    // 0x114550: 0x24845948  addiu       $a0, $a0, 0x5948
    ctx->pc = 0x114550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22856));
    // 0x114554: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x114554u;
    SET_GPR_U32(ctx, 31, 0x11455Cu);
    ctx->pc = 0x114558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114554u;
    // 0x114558: 0xfa00b  movn        $s4, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x114554u, 0x11455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11455Cu;
label_11455c:
    // 0x11455c: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x11455cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x114560: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x114560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114564: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114568: 0x1000fe45  b           . + 4 + (-0x1BB << 2)
    ctx->pc = 0x114568u;
    {
        const bool branch_taken_0x114568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114568u;
        // 0x11456c: 0x35ef0400  ori         $t7, $t7, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114568) {
            ctx->pc = 0x113E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e80;
        }
    }
    ctx->pc = 0x114570u;
label_114570:
    // 0x114570: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x114570u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x114574: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x114574u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114578: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x114578u;
    {
        const bool branch_taken_0x114578 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x114578) {
            ctx->pc = 0x11457Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114578u;
            // 0x11457c: 0x8e0f0278  lw          $t7, 0x278($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114590u;
            goto label_114590;
        }
    }
    ctx->pc = 0x114580u;
    // 0x114580: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x114580u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x114584: 0x55e0fe43  bnel        $t7, $zero, . + 4 + (-0x1BD << 2)
    ctx->pc = 0x114584u;
    {
        const bool branch_taken_0x114584 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x114584) {
            ctx->pc = 0x114588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114584u;
            // 0x114588: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e94;
        }
    }
    ctx->pc = 0x11458Cu;
    // 0x11458c: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x11458cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_114590:
    // 0x114590: 0x24140800  addiu       $s4, $zero, 0x800
    ctx->pc = 0x114590u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x114594: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114598: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11459c: 0x31ef0800  andi        $t7, $t7, 0x800
    ctx->pc = 0x11459cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2048);
    // 0x1145a0: 0x24845968  addiu       $a0, $a0, 0x5968
    ctx->pc = 0x1145a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22888));
    // 0x1145a4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1145A4u;
    SET_GPR_U32(ctx, 31, 0x1145ACu);
    ctx->pc = 0x1145A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1145A4u;
    // 0x1145a8: 0xfa00b  movn        $s4, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1145A4u, 0x1145ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1145ACu;
label_1145ac:
    // 0x1145ac: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x1145acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1145b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1145b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1145b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1145b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1145b8: 0x1000fe31  b           . + 4 + (-0x1CF << 2)
    ctx->pc = 0x1145B8u;
    {
        const bool branch_taken_0x1145b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1145BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1145B8u;
        // 0x1145bc: 0x35ef0800  ori         $t7, $t7, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1145b8) {
            ctx->pc = 0x113E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e80;
        }
    }
    ctx->pc = 0x1145C0u;
label_1145c0:
    // 0x1145c0: 0x8e0f0178  lw          $t7, 0x178($s0)
    ctx->pc = 0x1145c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x1145c4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1145c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1145c8: 0x51f10005  beql        $t7, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1145C8u;
    {
        const bool branch_taken_0x1145c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        if (branch_taken_0x1145c8) {
            ctx->pc = 0x1145CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1145C8u;
            // 0x1145cc: 0x8eef0278  lw          $t7, 0x278($s7) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1145E0u;
            goto label_1145e0;
        }
    }
    ctx->pc = 0x1145D0u;
    // 0x1145d0: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x1145d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x1145d4: 0x15e0fe2f  bnez        $t7, . + 4 + (-0x1D1 << 2)
    ctx->pc = 0x1145D4u;
    {
        const bool branch_taken_0x1145d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1145D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1145D4u;
        // 0x1145d8: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1145d4) {
            ctx->pc = 0x113E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e94;
        }
    }
    ctx->pc = 0x1145DCu;
    // 0x1145dc: 0x8eef0278  lw          $t7, 0x278($s7)
    ctx->pc = 0x1145dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 632)));
label_1145e0:
    // 0x1145e0: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x1145e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1145e4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1145e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1145e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1145e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1145ec: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1145ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1145f0: 0x24845988  addiu       $a0, $a0, 0x5988
    ctx->pc = 0x1145f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22920));
    // 0x1145f4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1145F4u;
    SET_GPR_U32(ctx, 31, 0x1145FCu);
    ctx->pc = 0x1145F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1145F4u;
    // 0x1145f8: 0xfa00b  movn        $s4, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1145F4u, 0x1145FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1145FCu;
label_1145fc:
    // 0x1145fc: 0x8eee0278  lw          $t6, 0x278($s7)
    ctx->pc = 0x1145fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 632)));
    // 0x114600: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x114600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x114604: 0xa2f102c7  sb          $s1, 0x2C7($s7)
    ctx->pc = 0x114604u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 711), (uint8_t)GPR_U32(ctx, 17));
    // 0x114608: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x114608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11460c: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x11460cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x114610: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x114610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114614: 0x1000fe1b  b           . + 4 + (-0x1E5 << 2)
    ctx->pc = 0x114614u;
    {
        const bool branch_taken_0x114614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114614u;
        // 0x114618: 0xaeee0278  sw          $t6, 0x278($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 632), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114614) {
            ctx->pc = 0x113E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e84;
        }
    }
    ctx->pc = 0x11461Cu;
label_11461c:
    // 0x11461c: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x11461cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x114620: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x114620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114624: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x114624u;
    {
        const bool branch_taken_0x114624 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x114624) {
            ctx->pc = 0x114628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114624u;
            // 0x114628: 0x8e0f0278  lw          $t7, 0x278($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11463Cu;
            goto label_11463c;
        }
    }
    ctx->pc = 0x11462Cu;
    // 0x11462c: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x11462cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x114630: 0x55e0fe18  bnel        $t7, $zero, . + 4 + (-0x1E8 << 2)
    ctx->pc = 0x114630u;
    {
        const bool branch_taken_0x114630 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x114630) {
            ctx->pc = 0x114634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114630u;
            // 0x114634: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e94;
        }
    }
    ctx->pc = 0x114638u;
    // 0x114638: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x114638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_11463c:
    // 0x11463c: 0x24142000  addiu       $s4, $zero, 0x2000
    ctx->pc = 0x11463cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x114640: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114644: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114648: 0x31ef2000  andi        $t7, $t7, 0x2000
    ctx->pc = 0x114648u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8192);
    // 0x11464c: 0x24845750  addiu       $a0, $a0, 0x5750
    ctx->pc = 0x11464cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22352));
    // 0x114650: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x114650u;
    SET_GPR_U32(ctx, 31, 0x114658u);
    ctx->pc = 0x114654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114650u;
    // 0x114654: 0xfa00b  movn        $s4, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x114650u, 0x114658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114658u;
label_114658:
    // 0x114658: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x114658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x11465c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11465cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114660: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114664: 0x1000fe06  b           . + 4 + (-0x1FA << 2)
    ctx->pc = 0x114664u;
    {
        const bool branch_taken_0x114664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114664u;
        // 0x114668: 0x35ef2000  ori         $t7, $t7, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114664) {
            ctx->pc = 0x113E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e80;
        }
    }
    ctx->pc = 0x11466Cu;
label_11466c:
    // 0x11466c: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x11466cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x114670: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x114670u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114674: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x114674u;
    {
        const bool branch_taken_0x114674 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x114674) {
            ctx->pc = 0x114678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114674u;
            // 0x114678: 0x8e0f0278  lw          $t7, 0x278($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11468Cu;
            goto label_11468c;
        }
    }
    ctx->pc = 0x11467Cu;
    // 0x11467c: 0x920f0300  lbu         $t7, 0x300($s0)
    ctx->pc = 0x11467cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x114680: 0x55e0fe04  bnel        $t7, $zero, . + 4 + (-0x1FC << 2)
    ctx->pc = 0x114680u;
    {
        const bool branch_taken_0x114680 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x114680) {
            ctx->pc = 0x114684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114680u;
            // 0x114684: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e94;
        }
    }
    ctx->pc = 0x114688u;
    // 0x114688: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x114688u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
label_11468c:
    // 0x11468c: 0x24141000  addiu       $s4, $zero, 0x1000
    ctx->pc = 0x11468cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x114690: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114694: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114698: 0x31ef1000  andi        $t7, $t7, 0x1000
    ctx->pc = 0x114698u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4096);
    // 0x11469c: 0x248459b0  addiu       $a0, $a0, 0x59B0
    ctx->pc = 0x11469cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22960));
    // 0x1146a0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1146A0u;
    SET_GPR_U32(ctx, 31, 0x1146A8u);
    ctx->pc = 0x1146A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1146A0u;
    // 0x1146a4: 0xfa00b  movn        $s4, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1146A0u, 0x1146A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1146A8u;
label_1146a8:
    // 0x1146a8: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x1146a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1146ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1146acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1146b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1146b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1146b4: 0x1000fdf2  b           . + 4 + (-0x20E << 2)
    ctx->pc = 0x1146B4u;
    {
        const bool branch_taken_0x1146b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1146B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146B4u;
        // 0x1146b8: 0x35ef1000  ori         $t7, $t7, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1146b4) {
            ctx->pc = 0x113E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113e80;
        }
    }
    ctx->pc = 0x1146BCu;
label_1146bc:
    // 0x1146bc: 0x1000fd9e  b           . + 4 + (-0x262 << 2)
    ctx->pc = 0x1146BCu;
    {
        const bool branch_taken_0x1146bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1146C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146BCu;
        // 0x1146c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1146bc) {
            ctx->pc = 0x113D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113d38;
        }
    }
    ctx->pc = 0x1146C4u;
    // 0x1146c4: 0x0  nop
    ctx->pc = 0x1146c4u;
    // NOP
    ctx->pc = 0x1146c8u;
}
