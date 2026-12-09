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

// Function: sub_00112978
// Address: 0x112978 - 0x112bb8
void sub_00112978_0x112978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112978_0x112978");
#endif

    switch (ctx->pc) {
        case 0x1129b0u: goto label_1129b0;
        case 0x1129d0u: goto label_1129d0;
        case 0x1129fcu: goto label_1129fc;
        case 0x112a0cu: goto label_112a0c;
        case 0x112a18u: goto label_112a18;
        case 0x112a58u: goto label_112a58;
        case 0x112a6cu: goto label_112a6c;
        case 0x112a88u: goto label_112a88;
        case 0x112a98u: goto label_112a98;
        case 0x112adcu: goto label_112adc;
        case 0x112ae8u: goto label_112ae8;
        case 0x112af4u: goto label_112af4;
        case 0x112b00u: goto label_112b00;
        case 0x112b0cu: goto label_112b0c;
        case 0x112b28u: goto label_112b28;
        case 0x112b70u: goto label_112b70;
        case 0x112ba4u: goto label_112ba4;
        case 0x112bacu: goto label_112bac;
        default: break;
    }

    ctx->pc = 0x112978u;

    // 0x112978: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x112978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11297c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11297cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x112980: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x112980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x112984: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112988: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x112988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11298c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11298cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x112990: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x112990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x112994: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x112994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112998: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x112998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x11299c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11299cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1129a0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1129a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1129a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1129a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1129a8: 0xc044828  jal         func_1120A0
    ctx->pc = 0x1129A8u;
    SET_GPR_U32(ctx, 31, 0x1129B0u);
    ctx->pc = 0x1129ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1129A8u;
    // 0x1129ac: 0x25f000c0  addiu       $s0, $t7, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x1129A8u, 0x1129B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1129B0u;
label_1129b0:
    // 0x1129b0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1129B0u;
    {
        const bool branch_taken_0x1129b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1129b0) {
            ctx->pc = 0x1129B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1129B0u;
            // 0x1129b4: 0xae000278  sw          $zero, 0x278($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1129C4u;
            goto label_1129c4;
        }
    }
    ctx->pc = 0x1129B8u;
    // 0x1129b8: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x1129b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1129bc: 0xae0f0234  sw          $t7, 0x234($s0)
    ctx->pc = 0x1129bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 564), GPR_U32(ctx, 15));
    // 0x1129c0: 0xae000278  sw          $zero, 0x278($s0)
    ctx->pc = 0x1129c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 0));
label_1129c4:
    // 0x1129c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1129c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1129c8: 0xc0451b2  jal         func_1146C8
    ctx->pc = 0x1129C8u;
    SET_GPR_U32(ctx, 31, 0x1129D0u);
    ctx->pc = 0x1129CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1129C8u;
    // 0x1129cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146C8u, 0x1129C8u, 0x1129D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1129D0u;
label_1129d0:
    // 0x1129d0: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1129d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1129d4: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1129d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1129d8: 0x11c00074  beqz        $t6, . + 4 + (0x74 << 2)
    ctx->pc = 0x1129D8u;
    {
        const bool branch_taken_0x1129d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1129DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1129D8u;
        // 0x1129dc: 0x8e0d0098  lw          $t5, 0x98($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1129d8) {
            ctx->pc = 0x112BACu;
            goto label_112bac;
        }
    }
    ctx->pc = 0x1129E0u;
    // 0x1129e0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1129e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1129e4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1129e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1129e8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1129E8u;
    {
        const bool branch_taken_0x1129e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1129e8) {
            ctx->pc = 0x1129ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1129E8u;
            // 0x1129ec: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1129FCu;
            goto label_1129fc;
        }
    }
    ctx->pc = 0x1129F0u;
    // 0x1129f0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1129f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1129f4: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1129f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1129f8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1129f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1129fc:
    // 0x1129fc: 0x11c00069  beqz        $t6, . + 4 + (0x69 << 2)
    ctx->pc = 0x1129FCu;
    {
        const bool branch_taken_0x1129fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x112A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1129FCu;
        // 0x112a00: 0xd79c0  sll         $t7, $t5, 7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1129fc) {
            ctx->pc = 0x112BA4u;
            goto label_112ba4;
        }
    }
    ctx->pc = 0x112A04u;
    // 0x112a04: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x112a04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x112a08: 0x25e50004  addiu       $a1, $t7, 0x4
    ctx->pc = 0x112a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_112a0c:
    // 0x112a0c: 0x26040308  addiu       $a0, $s0, 0x308
    ctx->pc = 0x112a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 776));
    // 0x112a10: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x112A10u;
    SET_GPR_U32(ctx, 31, 0x112A18u);
    ctx->pc = 0x112A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112A10u;
    // 0x112a14: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x112A10u, 0x112A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A18u;
label_112a18:
    // 0x112a18: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x112a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x112a1c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x112a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x112a20: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x112A20u;
    {
        const bool branch_taken_0x112a20 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x112a20) {
            ctx->pc = 0x112A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112A20u;
            // 0x112a24: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112A44u;
            goto label_112a44;
        }
    }
    ctx->pc = 0x112A28u;
    // 0x112a28: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x112a28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x112a2c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x112a2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x112a30: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x112A30u;
    {
        const bool branch_taken_0x112a30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x112a30) {
            ctx->pc = 0x112A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112A30u;
            // 0x112a34: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112A44u;
            goto label_112a44;
        }
    }
    ctx->pc = 0x112A38u;
    // 0x112a38: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x112a38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x112a3c: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x112a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x112a40: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x112a40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_112a44:
    // 0x112a44: 0x25c50004  addiu       $a1, $t6, 0x4
    ctx->pc = 0x112a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x112a48: 0x26040388  addiu       $a0, $s0, 0x388
    ctx->pc = 0x112a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 904));
    // 0x112a4c: 0xe280a  movz        $a1, $zero, $t6
    ctx->pc = 0x112a4cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x112a50: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x112A50u;
    SET_GPR_U32(ctx, 31, 0x112A58u);
    ctx->pc = 0x112A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112A50u;
    // 0x112a54: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x112A50u, 0x112A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A58u;
label_112a58:
    // 0x112a58: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x112a58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112a5c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x112a5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112a60: 0xae00022c  sw          $zero, 0x22C($s0)
    ctx->pc = 0x112a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 0));
    // 0x112a64: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x112a64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112a68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x112a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_112a6c:
    // 0x112a6c: 0xae000220  sw          $zero, 0x220($s0)
    ctx->pc = 0x112a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 0));
    // 0x112a70: 0x8e6f0090  lw          $t7, 0x90($s3)
    ctx->pc = 0x112a70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x112a74: 0x122f000c  beq         $s1, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x112A74u;
    {
        const bool branch_taken_0x112a74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x112A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112A74u;
        // 0x112a78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112a74) {
            ctx->pc = 0x112AA8u;
            goto label_112aa8;
        }
    }
    ctx->pc = 0x112A7Cu;
    // 0x112a7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x112a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112a80: 0xc04585c  jal         func_116170
    ctx->pc = 0x112A80u;
    SET_GPR_U32(ctx, 31, 0x112A88u);
    ctx->pc = 0x112A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112A80u;
    // 0x112a84: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x112A80u, 0x112A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A88u;
label_112a88:
    // 0x112a88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x112a88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112a8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x112a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112a90: 0xc045730  jal         func_115CC0
    ctx->pc = 0x112A90u;
    SET_GPR_U32(ctx, 31, 0x112A98u);
    ctx->pc = 0x112A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112A90u;
    // 0x112a94: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115CC0u, 0x112A90u, 0x112A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A98u;
label_112a98:
    // 0x112a98: 0x8e6f022c  lw          $t7, 0x22C($s3)
    ctx->pc = 0x112a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 556)));
    // 0x112a9c: 0xae020220  sw          $v0, 0x220($s0)
    ctx->pc = 0x112a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 2));
    // 0x112aa0: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x112aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x112aa4: 0xae6f022c  sw          $t7, 0x22C($s3)
    ctx->pc = 0x112aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 556), GPR_U32(ctx, 15));
label_112aa8:
    // 0x112aa8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x112aa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x112aac: 0x2a2f0003  slti        $t7, $s1, 0x3
    ctx->pc = 0x112aacu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x112ab0: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x112AB0u;
    {
        const bool branch_taken_0x112ab0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x112AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112AB0u;
        // 0x112ab4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ab0) {
            ctx->pc = 0x112A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112a6c;
        }
    }
    ctx->pc = 0x112AB8u;
    // 0x112ab8: 0x8e660220  lw          $a2, 0x220($s3)
    ctx->pc = 0x112ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 544)));
    // 0x112abc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x112abcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x112ac0: 0x8e670224  lw          $a3, 0x224($s3)
    ctx->pc = 0x112ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 548)));
    // 0x112ac4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x112ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ac8: 0x8e680228  lw          $t0, 0x228($s3)
    ctx->pc = 0x112ac8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 552)));
    // 0x112acc: 0x24845698  addiu       $a0, $a0, 0x5698
    ctx->pc = 0x112accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22168));
    // 0x112ad0: 0x8e69022c  lw          $t1, 0x22C($s3)
    ctx->pc = 0x112ad0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 556)));
    // 0x112ad4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x112AD4u;
    SET_GPR_U32(ctx, 31, 0x112ADCu);
    ctx->pc = 0x112AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112AD4u;
    // 0x112ad8: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x112AD4u, 0x112ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112ADCu;
label_112adc:
    // 0x112adc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ae0: 0xc045244  jal         func_114910
    ctx->pc = 0x112AE0u;
    SET_GPR_U32(ctx, 31, 0x112AE8u);
    ctx->pc = 0x112AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112AE0u;
    // 0x112ae4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114910u, 0x112AE0u, 0x112AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112AE8u;
label_112ae8:
    // 0x112ae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112aec: 0xc04533e  jal         func_114CF8
    ctx->pc = 0x112AECu;
    SET_GPR_U32(ctx, 31, 0x112AF4u);
    ctx->pc = 0x112AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112AECu;
    // 0x112af0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CF8u, 0x112AECu, 0x112AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112AF4u;
label_112af4:
    // 0x112af4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112af8: 0xc045642  jal         func_115908
    ctx->pc = 0x112AF8u;
    SET_GPR_U32(ctx, 31, 0x112B00u);
    ctx->pc = 0x112AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112AF8u;
    // 0x112afc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115908u, 0x112AF8u, 0x112B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112B00u;
label_112b00:
    // 0x112b00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112b04: 0xc0458e2  jal         func_116388
    ctx->pc = 0x112B04u;
    SET_GPR_U32(ctx, 31, 0x112B0Cu);
    ctx->pc = 0x112B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112B04u;
    // 0x112b08: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116388u, 0x112B04u, 0x112B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112B0Cu;
label_112b0c:
    // 0x112b0c: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x112b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x112b10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112b14: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x112b14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x112b18: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x112b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112b1c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x112b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x112b20: 0xc045450  jal         func_115140
    ctx->pc = 0x112B20u;
    SET_GPR_U32(ctx, 31, 0x112B28u);
    ctx->pc = 0x112B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112B20u;
    // 0x112b24: 0xade00360  sw          $zero, 0x360($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 864), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115140u, 0x112B20u, 0x112B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112B28u;
label_112b28:
    // 0x112b28: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x112b28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x112b2c: 0xa26002a9  sb          $zero, 0x2A9($s3)
    ctx->pc = 0x112b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 681), (uint8_t)GPR_U32(ctx, 0));
    // 0x112b30: 0xae6f02cc  sw          $t7, 0x2CC($s3)
    ctx->pc = 0x112b30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 716), GPR_U32(ctx, 15));
    // 0x112b34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x112b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112b38: 0xae6f02c8  sw          $t7, 0x2C8($s3)
    ctx->pc = 0x112b38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 712), GPR_U32(ctx, 15));
    // 0x112b3c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x112b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112b40: 0xa26002bc  sb          $zero, 0x2BC($s3)
    ctx->pc = 0x112b40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 700), (uint8_t)GPR_U32(ctx, 0));
    // 0x112b44: 0xae6002c0  sw          $zero, 0x2C0($s3)
    ctx->pc = 0x112b44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 704), GPR_U32(ctx, 0));
    // 0x112b48: 0xa26002c4  sb          $zero, 0x2C4($s3)
    ctx->pc = 0x112b48u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 708), (uint8_t)GPR_U32(ctx, 0));
    // 0x112b4c: 0xa26002c5  sb          $zero, 0x2C5($s3)
    ctx->pc = 0x112b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 709), (uint8_t)GPR_U32(ctx, 0));
    // 0x112b50: 0xa26002c6  sb          $zero, 0x2C6($s3)
    ctx->pc = 0x112b50u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 710), (uint8_t)GPR_U32(ctx, 0));
    // 0x112b54: 0xa26002c7  sb          $zero, 0x2C7($s3)
    ctx->pc = 0x112b54u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 711), (uint8_t)GPR_U32(ctx, 0));
    // 0x112b58: 0xa66002e6  sh          $zero, 0x2E6($s3)
    ctx->pc = 0x112b58u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 742), (uint16_t)GPR_U32(ctx, 0));
    // 0x112b5c: 0xa66002e8  sh          $zero, 0x2E8($s3)
    ctx->pc = 0x112b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 744), (uint16_t)GPR_U32(ctx, 0));
    // 0x112b60: 0xa66002ea  sh          $zero, 0x2EA($s3)
    ctx->pc = 0x112b60u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 746), (uint16_t)GPR_U32(ctx, 0));
    // 0x112b64: 0xa260027d  sb          $zero, 0x27D($s3)
    ctx->pc = 0x112b64u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 637), (uint8_t)GPR_U32(ctx, 0));
    // 0x112b68: 0xc044cfa  jal         func_1133E8
    ctx->pc = 0x112B68u;
    SET_GPR_U32(ctx, 31, 0x112B70u);
    ctx->pc = 0x112B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112B68u;
    // 0x112b6c: 0xa2600280  sb          $zero, 0x280($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 640), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1133E8u, 0x112B68u, 0x112B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112B70u;
label_112b70:
    // 0x112b70: 0xae6002fc  sw          $zero, 0x2FC($s3)
    ctx->pc = 0x112b70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 764), GPR_U32(ctx, 0));
    // 0x112b74: 0xae600504  sw          $zero, 0x504($s3)
    ctx->pc = 0x112b74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1284), GPR_U32(ctx, 0));
    // 0x112b78: 0xae600510  sw          $zero, 0x510($s3)
    ctx->pc = 0x112b78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1296), GPR_U32(ctx, 0));
    // 0x112b7c: 0xae60051c  sw          $zero, 0x51C($s3)
    ctx->pc = 0x112b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1308), GPR_U32(ctx, 0));
    // 0x112b80: 0xae600528  sw          $zero, 0x528($s3)
    ctx->pc = 0x112b80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1320), GPR_U32(ctx, 0));
    // 0x112b84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112b84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112b88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x112b88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x112b8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x112b8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112b90: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x112b90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x112b94: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x112b94u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112b98: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x112b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x112b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x112B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112B9Cu;
        // 0x112ba0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112BA4u;
label_112ba4:
    // 0x112ba4: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x112BA4u;
    {
        const bool branch_taken_0x112ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112BA4u;
        // 0x112ba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ba4) {
            ctx->pc = 0x112A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112a0c;
        }
    }
    ctx->pc = 0x112BACu;
label_112bac:
    // 0x112bac: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x112BACu;
    {
        const bool branch_taken_0x112bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112BACu;
        // 0x112bb0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112bac) {
            ctx->pc = 0x1129FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1129fc;
        }
    }
    ctx->pc = 0x112BB4u;
    // 0x112bb4: 0x0  nop
    ctx->pc = 0x112bb4u;
    // NOP
    ctx->pc = 0x112bb8u;
}
