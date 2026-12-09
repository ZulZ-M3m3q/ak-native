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

// Function: sub_00125968
// Address: 0x125968 - 0x125af0
void sub_00125968_0x125968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125968_0x125968");
#endif

    switch (ctx->pc) {
        case 0x1259ccu: goto label_1259cc;
        case 0x125a00u: goto label_125a00;
        case 0x125a04u: goto label_125a04;
        case 0x125a40u: goto label_125a40;
        case 0x125a50u: goto label_125a50;
        case 0x125a58u: goto label_125a58;
        case 0x125a60u: goto label_125a60;
        case 0x125a68u: goto label_125a68;
        case 0x125a70u: goto label_125a70;
        case 0x125a7cu: goto label_125a7c;
        case 0x125aa4u: goto label_125aa4;
        case 0x125ab0u: goto label_125ab0;
        case 0x125ac4u: goto label_125ac4;
        case 0x125ad0u: goto label_125ad0;
        case 0x125ae4u: goto label_125ae4;
        default: break;
    }

    ctx->pc = 0x125968u;

    // 0x125968: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x125968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12596c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12596cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x125970: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x125970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x125974: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x125974u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125978: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x125978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12597c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12597cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x125980: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x125980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125984: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x125984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x125988: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x125988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12598c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x12598cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x125990: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x125990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x125994: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x125994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x125998: 0x3c140038  lui         $s4, 0x38
    ctx->pc = 0x125998u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)56 << 16));
    // 0x12599c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x12599cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1259a0: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x1259a0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
    // 0x1259a4: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1259a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1259a8: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x1259a8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    // 0x1259ac: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1259acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1259b0: 0x3c170036  lui         $s7, 0x36
    ctx->pc = 0x1259b0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)54 << 16));
    // 0x1259b4: 0x3c1e0038  lui         $fp, 0x38
    ctx->pc = 0x1259b4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)56 << 16));
    // 0x1259b8: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x1259b8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x1259bc: 0x3c0982d  daddu       $s3, $fp, $zero
    ctx->pc = 0x1259bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1259c0: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x1259c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1259c4: 0x25f20020  addiu       $s2, $t7, 0x20
    ctx->pc = 0x1259c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1259c8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1259c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_1259cc:
    // 0x1259cc: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x1259ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1259d0: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1259d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1259d4: 0x91ee0368  lbu         $t6, 0x368($t7)
    ctx->pc = 0x1259d4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 872)));
    // 0x1259d8: 0x51c0000a  beql        $t6, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1259D8u;
    {
        const bool branch_taken_0x1259d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1259d8) {
            ctx->pc = 0x1259DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1259D8u;
            // 0x1259dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125A04u;
            goto label_125a04;
        }
    }
    ctx->pc = 0x1259E0u;
    // 0x1259e0: 0x8dee04c8  lw          $t6, 0x4C8($t7)
    ctx->pc = 0x1259e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1224)));
    // 0x1259e4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1259e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1259e8: 0x11cf0039  beq         $t6, $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x1259E8u;
    {
        const bool branch_taken_0x1259e8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1259ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1259E8u;
        // 0x1259ec: 0x29cf0003  slti        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1259e8) {
            ctx->pc = 0x125AD0u;
            goto label_125ad0;
        }
    }
    ctx->pc = 0x1259F0u;
    // 0x1259f0: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1259F0u;
    {
        const bool branch_taken_0x1259f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1259F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1259F0u;
        // 0x1259f4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1259f0) {
            ctx->pc = 0x125A7Cu;
            goto label_125a7c;
        }
    }
    ctx->pc = 0x1259F8u;
    // 0x1259f8: 0x11cf0011  beq         $t6, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1259F8u;
    {
        const bool branch_taken_0x1259f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1259f8) {
            ctx->pc = 0x125A40u;
            goto label_125a40;
        }
    }
    ctx->pc = 0x125A00u;
label_125a00:
    // 0x125a00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x125a00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_125a04:
    // 0x125a04: 0x2a0f0002  slti        $t7, $s0, 0x2
    ctx->pc = 0x125a04u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x125a08: 0x55e0fff0  bnel        $t7, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x125A08u;
    {
        const bool branch_taken_0x125a08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x125a08) {
            ctx->pc = 0x125A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125A08u;
            // 0x125a0c: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1259CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1259cc;
        }
    }
    ctx->pc = 0x125A10u;
    // 0x125a10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x125a10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125a14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125a14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x125a18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x125a18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125a1c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x125a1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x125a20: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x125a20u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125a24: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x125a24u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x125a28: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x125a28u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x125a2c: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x125a2cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x125a30: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x125a30u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x125a34: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x125a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x125a38: 0x3e00008  jr          $ra
    ctx->pc = 0x125A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A38u;
        // 0x125a3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125A40u;
label_125a40:
    // 0x125a40: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x125A40u;
    {
        const bool branch_taken_0x125a40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x125A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A40u;
        // 0x125a44: 0x3c0f0036  lui         $t7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a40) {
            ctx->pc = 0x125A68u;
            goto label_125a68;
        }
    }
    ctx->pc = 0x125A48u;
    // 0x125a48: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125a4c: 0x26e58f98  addiu       $a1, $s7, -0x7068
    ctx->pc = 0x125a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294938520));
label_125a50:
    // 0x125a50: 0x27868728  addiu       $a2, $gp, -0x78D8
    ctx->pc = 0x125a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936360));
    // 0x125a54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x125a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_125a58:
    // 0x125a58: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x125A58u;
    SET_GPR_U32(ctx, 31, 0x125A60u);
    ctx->pc = 0x125A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125A58u;
    // 0x125a5c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x125A58u, 0x125A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125A60u;
label_125a60:
    // 0x125a60: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x125A60u;
    {
        const bool branch_taken_0x125a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A60u;
        // 0x125a64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a60) {
            ctx->pc = 0x125A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125a00;
        }
    }
    ctx->pc = 0x125A68u;
label_125a68:
    // 0x125a68: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125a6c: 0x25e58f98  addiu       $a1, $t7, -0x7068
    ctx->pc = 0x125a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938520));
label_125a70:
    // 0x125a70: 0x27868730  addiu       $a2, $gp, -0x78D0
    ctx->pc = 0x125a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936368));
    // 0x125a74: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x125A74u;
    {
        const bool branch_taken_0x125a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A74u;
        // 0x125a78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a74) {
            ctx->pc = 0x125A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125a58;
        }
    }
    ctx->pc = 0x125A7Cu;
label_125a7c:
    // 0x125a7c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x125a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x125a80: 0x11cf000b  beq         $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x125A80u;
    {
        const bool branch_taken_0x125a80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x125A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A80u;
        // 0x125a84: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a80) {
            ctx->pc = 0x125AB0u;
            goto label_125ab0;
        }
    }
    ctx->pc = 0x125A88u;
    // 0x125a88: 0x55cfffde  bnel        $t6, $t7, . + 4 + (-0x22 << 2)
    ctx->pc = 0x125A88u;
    {
        const bool branch_taken_0x125a88 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x125a88) {
            ctx->pc = 0x125A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125A88u;
            // 0x125a8c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125A04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125a04;
        }
    }
    ctx->pc = 0x125A90u;
    // 0x125a90: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125A90u;
    {
        const bool branch_taken_0x125a90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x125A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A90u;
        // 0x125a94: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a90) {
            ctx->pc = 0x125AA4u;
            goto label_125aa4;
        }
    }
    ctx->pc = 0x125A98u;
    // 0x125a98: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125a9c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x125A9Cu;
    {
        const bool branch_taken_0x125a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A9Cu;
        // 0x125aa0: 0x24a58fb0  addiu       $a1, $a1, -0x7050 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a9c) {
            ctx->pc = 0x125A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125a50;
        }
    }
    ctx->pc = 0x125AA4u;
label_125aa4:
    // 0x125aa4: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125aa8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x125AA8u;
    {
        const bool branch_taken_0x125aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125AA8u;
        // 0x125aac: 0x24a58fb0  addiu       $a1, $a1, -0x7050 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125aa8) {
            ctx->pc = 0x125A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125a70;
        }
    }
    ctx->pc = 0x125AB0u;
label_125ab0:
    // 0x125ab0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125AB0u;
    {
        const bool branch_taken_0x125ab0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x125AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125AB0u;
        // 0x125ab4: 0x3c0f0036  lui         $t7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ab0) {
            ctx->pc = 0x125AC4u;
            goto label_125ac4;
        }
    }
    ctx->pc = 0x125AB8u;
    // 0x125ab8: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125abc: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x125ABCu;
    {
        const bool branch_taken_0x125abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125ABCu;
        // 0x125ac0: 0x26c58f80  addiu       $a1, $s6, -0x7080 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294938496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125abc) {
            ctx->pc = 0x125A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125a50;
        }
    }
    ctx->pc = 0x125AC4u;
label_125ac4:
    // 0x125ac4: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125ac8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x125AC8u;
    {
        const bool branch_taken_0x125ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125AC8u;
        // 0x125acc: 0x25e58f80  addiu       $a1, $t7, -0x7080 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ac8) {
            ctx->pc = 0x125A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125a70;
        }
    }
    ctx->pc = 0x125AD0u;
label_125ad0:
    // 0x125ad0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125AD0u;
    {
        const bool branch_taken_0x125ad0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x125AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125AD0u;
        // 0x125ad4: 0x3c0f0036  lui         $t7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ad0) {
            ctx->pc = 0x125AE4u;
            goto label_125ae4;
        }
    }
    ctx->pc = 0x125AD8u;
    // 0x125ad8: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125adc: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x125ADCu;
    {
        const bool branch_taken_0x125adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125ADCu;
        // 0x125ae0: 0x26a58f68  addiu       $a1, $s5, -0x7098 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294938472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125adc) {
            ctx->pc = 0x125A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125a50;
        }
    }
    ctx->pc = 0x125AE4u;
label_125ae4:
    // 0x125ae4: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125ae8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x125AE8u;
    {
        const bool branch_taken_0x125ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125AE8u;
        // 0x125aec: 0x25e58f68  addiu       $a1, $t7, -0x7098 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ae8) {
            ctx->pc = 0x125A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125a70;
        }
    }
    ctx->pc = 0x125AF0u;
}
