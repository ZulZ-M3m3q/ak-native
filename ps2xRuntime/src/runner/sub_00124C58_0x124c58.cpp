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

// Function: sub_00124C58
// Address: 0x124c58 - 0x124e20
void sub_00124C58_0x124c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124C58_0x124c58");
#endif

    switch (ctx->pc) {
        case 0x124cb8u: goto label_124cb8;
        case 0x124cc0u: goto label_124cc0;
        case 0x124cd8u: goto label_124cd8;
        case 0x124cf0u: goto label_124cf0;
        case 0x124d04u: goto label_124d04;
        case 0x124d0cu: goto label_124d0c;
        case 0x124d18u: goto label_124d18;
        case 0x124d24u: goto label_124d24;
        case 0x124d5cu: goto label_124d5c;
        case 0x124d68u: goto label_124d68;
        case 0x124d88u: goto label_124d88;
        case 0x124da4u: goto label_124da4;
        case 0x124da8u: goto label_124da8;
        case 0x124dccu: goto label_124dcc;
        case 0x124de4u: goto label_124de4;
        case 0x124e00u: goto label_124e00;
        case 0x124e14u: goto label_124e14;
        default: break;
    }

    ctx->pc = 0x124c58u;

    // 0x124c58: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x124c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x124c5c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x124c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x124c60: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x124c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x124c64: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x124c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x124c68: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x124c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
    // 0x124c6c: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x124c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x124c70: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x124c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x124c74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x124c74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124c78: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x124c78u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x124c7c: 0x8dae0040  lw          $t6, 0x40($t5)
    ctx->pc = 0x124c7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x124c80: 0x25d00020  addiu       $s0, $t6, 0x20
    ctx->pc = 0x124c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x124c84: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x124c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x124c88: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x124c88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x124c8c: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x124c8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124c90: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x124c90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x124c94: 0x8df1030c  lw          $s1, 0x30C($t7)
    ctx->pc = 0x124c94u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
    // 0x124c98: 0x2a320003  slti        $s2, $s1, 0x3
    ctx->pc = 0x124c98u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x124c9c: 0x12400058  beqz        $s2, . + 4 + (0x58 << 2)
    ctx->pc = 0x124C9Cu;
    {
        const bool branch_taken_0x124c9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x124CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C9Cu;
        // 0x124ca0: 0x8de600dc  lw          $a2, 0xDC($t7) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124c9c) {
            ctx->pc = 0x124E00u;
            goto label_124e00;
        }
    }
    ctx->pc = 0x124CA4u;
    // 0x124ca4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x124ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x124ca8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x124ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124cac: 0x24a58958  addiu       $a1, $a1, -0x76A8
    ctx->pc = 0x124cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936920));
    // 0x124cb0: 0xc08040e  jal         func_201038
    ctx->pc = 0x124CB0u;
    SET_GPR_U32(ctx, 31, 0x124CB8u);
    ctx->pc = 0x124CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124CB0u;
    // 0x124cb4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x124CB0u, 0x124CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124CB8u;
label_124cb8:
    // 0x124cb8: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x124CB8u;
    SET_GPR_U32(ctx, 31, 0x124CC0u);
    ctx->pc = 0x124CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124CB8u;
    // 0x124cbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x124CB8u, 0x124CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124CC0u;
label_124cc0:
    // 0x124cc0: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x124CC0u;
    {
        const bool branch_taken_0x124cc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x124CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124CC0u;
        // 0x124cc4: 0xae620100  sw          $v0, 0x100($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124cc0) {
            ctx->pc = 0x124D10u;
            goto label_124d10;
        }
    }
    ctx->pc = 0x124CC8u;
    // 0x124cc8: 0x8e050064  lw          $a1, 0x64($s0)
    ctx->pc = 0x124cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x124ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x124cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124cd0: 0xc0458ca  jal         func_116328
    ctx->pc = 0x124CD0u;
    SET_GPR_U32(ctx, 31, 0x124CD8u);
    ctx->pc = 0x124CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124CD0u;
    // 0x124cd4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116328u, 0x124CD0u, 0x124CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124CD8u;
label_124cd8:
    // 0x124cd8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x124cd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x124cdc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x124CDCu;
    {
        const bool branch_taken_0x124cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x124CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124CDCu;
        // 0x124ce0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124cdc) {
            ctx->pc = 0x124D10u;
            goto label_124d10;
        }
    }
    ctx->pc = 0x124CE4u;
    // 0x124ce4: 0x8e050064  lw          $a1, 0x64($s0)
    ctx->pc = 0x124ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x124ce8: 0xc0458ca  jal         func_116328
    ctx->pc = 0x124CE8u;
    SET_GPR_U32(ctx, 31, 0x124CF0u);
    ctx->pc = 0x124CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124CE8u;
    // 0x124cec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116328u, 0x124CE8u, 0x124CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124CF0u;
label_124cf0:
    // 0x124cf0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x124cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x124cf4: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x124cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x124cf8: 0x24a58988  addiu       $a1, $a1, -0x7678
    ctx->pc = 0x124cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936968));
    // 0x124cfc: 0xc08040e  jal         func_201038
    ctx->pc = 0x124CFCu;
    SET_GPR_U32(ctx, 31, 0x124D04u);
    ctx->pc = 0x124D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124CFCu;
    // 0x124d00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x124CFCu, 0x124D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D04u;
label_124d04:
    // 0x124d04: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x124D04u;
    SET_GPR_U32(ctx, 31, 0x124D0Cu);
    ctx->pc = 0x124D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124D04u;
    // 0x124d08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x124D04u, 0x124D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D0Cu;
label_124d0c:
    // 0x124d0c: 0xae620104  sw          $v0, 0x104($s3)
    ctx->pc = 0x124d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 260), GPR_U32(ctx, 2));
label_124d10:
    // 0x124d10: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x124D10u;
    SET_GPR_U32(ctx, 31, 0x124D18u);
    ctx->pc = 0x124D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124D10u;
    // 0x124d14: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x124D10u, 0x124D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D18u;
label_124d18:
    // 0x124d18: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x124d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x124d1c: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x124D1Cu;
    SET_GPR_U32(ctx, 31, 0x124D24u);
    ctx->pc = 0x124D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124D1Cu;
    // 0x124d20: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x124D1Cu, 0x124D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D24u;
label_124d24:
    // 0x124d24: 0x8e0c0064  lw          $t4, 0x64($s0)
    ctx->pc = 0x124d24u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x124d28: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x124d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x124d2c: 0x240e0009  addiu       $t6, $zero, 0x9
    ctx->pc = 0x124d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x124d30: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x124d30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124d34: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x124d34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x124d38: 0x8ded01fc  lw          $t5, 0x1FC($t7)
    ctx->pc = 0x124d38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 508)));
    // 0x124d3c: 0x11ae0019  beq         $t5, $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x124D3Cu;
    {
        const bool branch_taken_0x124d3c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x124D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D3Cu;
        // 0x124d40: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124d3c) {
            ctx->pc = 0x124DA4u;
            goto label_124da4;
        }
    }
    ctx->pc = 0x124D44u;
    // 0x124d44: 0x29af000a  slti        $t7, $t5, 0xA
    ctx->pc = 0x124d44u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x124d48: 0x11e00026  beqz        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x124D48u;
    {
        const bool branch_taken_0x124d48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x124D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D48u;
        // 0x124d4c: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124d48) {
            ctx->pc = 0x124DE4u;
            goto label_124de4;
        }
    }
    ctx->pc = 0x124D50u;
    // 0x124d50: 0x11af0015  beq         $t5, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x124D50u;
    {
        const bool branch_taken_0x124d50 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x124D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D50u;
        // 0x124d54: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124d50) {
            ctx->pc = 0x124DA8u;
            goto label_124da8;
        }
    }
    ctx->pc = 0x124D58u;
    // 0x124d58: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x124d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_124d5c:
    // 0x124d5c: 0x26640014  addiu       $a0, $s3, 0x14
    ctx->pc = 0x124d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x124d60: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x124D60u;
    SET_GPR_U32(ctx, 31, 0x124D68u);
    ctx->pc = 0x124D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124D60u;
    // 0x124d64: 0x24a58210  addiu       $a1, $a1, -0x7DF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x124D60u, 0x124D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D68u;
label_124d68:
    // 0x124d68: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x124d68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x124d6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x124d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x124d70: 0x8e2d014c  lw          $t5, 0x14C($s1)
    ctx->pc = 0x124d70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x124d74: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x124d74u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x124d78: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x124d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x124d7c: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x124d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x124d80: 0x8dee0120  lw          $t6, 0x120($t7)
    ctx->pc = 0x124d80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 288)));
    // 0x124d84: 0xac4e0000  sw          $t6, 0x0($v0)
    ctx->pc = 0x124d84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 14));
label_124d88:
    // 0x124d88: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x124d88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x124d8c: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x124d8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x124d90: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x124d90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x124d94: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x124d94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x124d98: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x124d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x124d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x124D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D9Cu;
        // 0x124da0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124DA4u;
label_124da4:
    // 0x124da4: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x124da4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_124da8:
    // 0x124da8: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x124da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124dac: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x124dacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x124db0: 0x8dee0338  lw          $t6, 0x338($t7)
    ctx->pc = 0x124db0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 824)));
    // 0x124db4: 0x31ce2030  andi        $t6, $t6, 0x2030
    ctx->pc = 0x124db4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8240);
    // 0x124db8: 0x15c0ffe8  bnez        $t6, . + 4 + (-0x18 << 2)
    ctx->pc = 0x124DB8u;
    {
        const bool branch_taken_0x124db8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x124DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124DB8u;
        // 0x124dbc: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124db8) {
            ctx->pc = 0x124D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124d5c;
        }
    }
    ctx->pc = 0x124DC0u;
    // 0x124dc0: 0x26640014  addiu       $a0, $s3, 0x14
    ctx->pc = 0x124dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x124dc4: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x124DC4u;
    SET_GPR_U32(ctx, 31, 0x124DCCu);
    ctx->pc = 0x124DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124DC4u;
    // 0x124dc8: 0x24a58210  addiu       $a1, $a1, -0x7DF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x124DC4u, 0x124DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124DCCu;
label_124dcc:
    // 0x124dcc: 0x8e2e014c  lw          $t6, 0x14C($s1)
    ctx->pc = 0x124dccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x124dd0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x124dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x124dd4: 0x8e6f0128  lw          $t7, 0x128($s3)
    ctx->pc = 0x124dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 296)));
    // 0x124dd8: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x124dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x124ddc: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x124DDCu;
    {
        const bool branch_taken_0x124ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124DDCu;
        // 0x124de0: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124ddc) {
            ctx->pc = 0x124D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124d88;
        }
    }
    ctx->pc = 0x124DE4u;
label_124de4:
    // 0x124de4: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x124de4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x124de8: 0x11afffee  beq         $t5, $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x124DE8u;
    {
        const bool branch_taken_0x124de8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x124DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124DE8u;
        // 0x124dec: 0x240f0015  addiu       $t7, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124de8) {
            ctx->pc = 0x124DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124da4;
        }
    }
    ctx->pc = 0x124DF0u;
    // 0x124df0: 0x15afffda  bne         $t5, $t7, . + 4 + (-0x26 << 2)
    ctx->pc = 0x124DF0u;
    {
        const bool branch_taken_0x124df0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x124DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124DF0u;
        // 0x124df4: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124df0) {
            ctx->pc = 0x124D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124d5c;
        }
    }
    ctx->pc = 0x124DF8u;
    // 0x124df8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x124DF8u;
    {
        const bool branch_taken_0x124df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124DF8u;
        // 0x124dfc: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124df8) {
            ctx->pc = 0x124DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124da8;
        }
    }
    ctx->pc = 0x124E00u;
label_124e00:
    // 0x124e00: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x124e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x124e04: 0x8de60254  lw          $a2, 0x254($t7)
    ctx->pc = 0x124e04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 596)));
    // 0x124e08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x124e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124e0c: 0xc08040e  jal         func_201038
    ctx->pc = 0x124E0Cu;
    SET_GPR_U32(ctx, 31, 0x124E14u);
    ctx->pc = 0x124E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E0Cu;
    // 0x124e10: 0x24a589b8  addiu       $a1, $a1, -0x7648 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x124E0Cu, 0x124E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E14u;
label_124e14:
    // 0x124e14: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x124E14u;
    {
        const bool branch_taken_0x124e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x124e14) {
            ctx->pc = 0x124CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124cb8;
        }
    }
    ctx->pc = 0x124E1Cu;
    // 0x124e1c: 0x0  nop
    ctx->pc = 0x124e1cu;
    // NOP
    ctx->pc = 0x124e20u;
}
