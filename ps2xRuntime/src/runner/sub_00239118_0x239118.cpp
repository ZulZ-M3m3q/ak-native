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

// Function: sub_00239118
// Address: 0x239118 - 0x239270
void sub_00239118_0x239118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239118_0x239118");
#endif

    switch (ctx->pc) {
        case 0x239174u: goto label_239174;
        case 0x239184u: goto label_239184;
        case 0x2391a4u: goto label_2391a4;
        case 0x2391b8u: goto label_2391b8;
        case 0x2391d4u: goto label_2391d4;
        case 0x2391d8u: goto label_2391d8;
        case 0x2391f0u: goto label_2391f0;
        case 0x239224u: goto label_239224;
        case 0x239234u: goto label_239234;
        case 0x23923cu: goto label_23923c;
        case 0x239250u: goto label_239250;
        default: break;
    }

    ctx->pc = 0x239118u;

    // 0x239118: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x239118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23911c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x23911cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x239120: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x239120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x239124: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x239124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x239128: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x239128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23912c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x23912cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x239130: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x239130u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239134: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x239134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x239138: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x239138u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23913c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x23913cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x239140: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x239140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x239144: 0x10ef0015  beq         $a3, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x239144u;
    {
        const bool branch_taken_0x239144 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x239148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239144u;
        // 0x239148: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239144) {
            ctx->pc = 0x23919Cu;
            goto label_23919c;
        }
    }
    ctx->pc = 0x23914Cu;
    // 0x23914c: 0x14c00013  bnez        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x23914Cu;
    {
        const bool branch_taken_0x23914c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x239150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23914Cu;
        // 0x239150: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23914c) {
            ctx->pc = 0x23919Cu;
            goto label_23919c;
        }
    }
    ctx->pc = 0x239154u;
    // 0x239154: 0x8d0e0000  lw          $t6, 0x0($t0)
    ctx->pc = 0x239154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x239158: 0x8ced0010  lw          $t5, 0x10($a3)
    ctx->pc = 0x239158u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x23915c: 0x27a50004  addiu       $a1, $sp, 0x4
    ctx->pc = 0x23915cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x239160: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x239160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x239164: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x239164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x239168: 0x8daefff4  lw          $t6, -0xC($t5)
    ctx->pc = 0x239168u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x23916c: 0xc085cbc  jal         func_2172F0
    ctx->pc = 0x23916Cu;
    SET_GPR_U32(ctx, 31, 0x239174u);
    ctx->pc = 0x239170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23916Cu;
    // 0x239170: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x23916Cu, 0x239174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239174u;
label_239174:
    // 0x239174: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x239174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x239178: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x239178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23917c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x23917Cu;
    SET_GPR_U32(ctx, 31, 0x239184u);
    ctx->pc = 0x239180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23917Cu;
    // 0x239180: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x23917Cu, 0x239184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239184u;
label_239184:
    // 0x239184: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x239184u;
    {
        const bool branch_taken_0x239184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x239188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239184u;
        // 0x239188: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239184) {
            ctx->pc = 0x239194u;
            goto label_239194;
        }
    }
    ctx->pc = 0x23918Cu;
    // 0x23918c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x23918cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x239190: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x239190u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_239194:
    // 0x239194: 0x4410027  bgez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x239194u;
    {
        const bool branch_taken_0x239194 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x239194) {
            ctx->pc = 0x239234u;
            goto label_239234;
        }
    }
    ctx->pc = 0x23919Cu;
label_23919c:
    // 0x23919c: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23919Cu;
    SET_GPR_U32(ctx, 31, 0x2391A4u);
    ctx->pc = 0x2391A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23919Cu;
    // 0x2391a0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23919Cu, 0x2391A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391A4u;
label_2391a4:
    // 0x2391a4: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x2391a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2391a8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2391A8u;
    {
        const bool branch_taken_0x2391a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2391ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2391A8u;
        // 0x2391ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2391a8) {
            ctx->pc = 0x2391B8u;
            goto label_2391b8;
        }
    }
    ctx->pc = 0x2391B0u;
    // 0x2391b0: 0xc08d516  jal         func_235458
    ctx->pc = 0x2391B0u;
    SET_GPR_U32(ctx, 31, 0x2391B8u);
    ctx->pc = 0x2391B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2391B0u;
    // 0x2391b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x2391B0u, 0x2391B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391B8u;
label_2391b8:
    // 0x2391b8: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x2391b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x2391bc: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x2391bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2391c0: 0x562e0018  bnel        $s1, $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x2391C0u;
    {
        const bool branch_taken_0x2391c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 14));
        if (branch_taken_0x2391c0) {
            ctx->pc = 0x2391C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2391C0u;
            // 0x2391c4: 0x8dcf0008  lw          $t7, 0x8($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239224u;
            goto label_239224;
        }
    }
    ctx->pc = 0x2391C8u;
    // 0x2391c8: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x2391c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x2391cc: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x2391ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2391d0: 0xadf0000c  sw          $s0, 0xC($t7)
    ctx->pc = 0x2391d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 16));
label_2391d4:
    // 0x2391d4: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x2391d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_2391d8:
    // 0x2391d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2391d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2391dc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2391dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2391e0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2391e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2391e4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2391e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2391e8: 0xc085c5e  jal         func_217178
    ctx->pc = 0x2391E8u;
    SET_GPR_U32(ctx, 31, 0x2391F0u);
    ctx->pc = 0x2391ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2391E8u;
    // 0x2391ec: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217178u, 0x2391E8u, 0x2391F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391F0u;
label_2391f0:
    // 0x2391f0: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x2391f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2391f4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2391f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2391f8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2391f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2391fc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2391fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x239200: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x239200u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x239204: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x239204u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    // 0x239208: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x239208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x23920c: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x23920cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x239210: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x239210u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239214: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x239214u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239218: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x239218u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23921c: 0x3e00008  jr          $ra
    ctx->pc = 0x23921Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23921Cu;
        // 0x239220: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23921Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239224u;
label_239224:
    // 0x239224: 0x522fffeb  beql        $s1, $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x239224u;
    {
        const bool branch_taken_0x239224 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x239224) {
            ctx->pc = 0x239228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239224u;
            // 0x239228: 0xadd00008  sw          $s0, 0x8($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2391D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2391d4;
        }
    }
    ctx->pc = 0x23922Cu;
    // 0x23922c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x23922Cu;
    {
        const bool branch_taken_0x23922c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23922Cu;
        // 0x239230: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23922c) {
            ctx->pc = 0x2391D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2391d8;
        }
    }
    ctx->pc = 0x239234u;
label_239234:
    // 0x239234: 0xc089a4c  jal         func_226930
    ctx->pc = 0x239234u;
    SET_GPR_U32(ctx, 31, 0x23923Cu);
    ctx->pc = 0x239238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239234u;
    // 0x239238: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x239234u, 0x23923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23923Cu;
label_23923c:
    // 0x23923c: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x23923cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x239240: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x239240u;
    {
        const bool branch_taken_0x239240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x239244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239240u;
        // 0x239244: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239240) {
            ctx->pc = 0x239250u;
            goto label_239250;
        }
    }
    ctx->pc = 0x239248u;
    // 0x239248: 0xc08d516  jal         func_235458
    ctx->pc = 0x239248u;
    SET_GPR_U32(ctx, 31, 0x239250u);
    ctx->pc = 0x23924Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239248u;
    // 0x23924c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x239248u, 0x239250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239250u;
label_239250:
    // 0x239250: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x239250u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x239254: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x239254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x239258: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x239258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x23925c: 0x522fffdd  beql        $s1, $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x23925Cu;
    {
        const bool branch_taken_0x23925c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x23925c) {
            ctx->pc = 0x239260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23925Cu;
            // 0x239260: 0xadd0000c  sw          $s0, 0xC($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2391D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2391d4;
        }
    }
    ctx->pc = 0x239264u;
    // 0x239264: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x239264u;
    {
        const bool branch_taken_0x239264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239264u;
        // 0x239268: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239264) {
            ctx->pc = 0x2391D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2391d8;
        }
    }
    ctx->pc = 0x23926Cu;
    // 0x23926c: 0x0  nop
    ctx->pc = 0x23926cu;
    // NOP
    ctx->pc = 0x239270u;
}
