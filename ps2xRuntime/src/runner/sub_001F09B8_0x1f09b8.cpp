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

// Function: sub_001F09B8
// Address: 0x1f09b8 - 0x1f0ae8
void sub_001F09B8_0x1f09b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F09B8_0x1f09b8");
#endif

    switch (ctx->pc) {
        case 0x1f0a54u: goto label_1f0a54;
        case 0x1f0a74u: goto label_1f0a74;
        case 0x1f0a94u: goto label_1f0a94;
        case 0x1f0a9cu: goto label_1f0a9c;
        case 0x1f0ac4u: goto label_1f0ac4;
        case 0x1f0ad8u: goto label_1f0ad8;
        default: break;
    }

    ctx->pc = 0x1f09b8u;

    // 0x1f09b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f09b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f09bc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f09bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f09c0: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1f09c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1f09c4: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1f09c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1f09c8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1f09c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f09cc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f09ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f09d0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1f09d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f09d4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f09d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f09d8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f09d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f09dc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f09dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f09e0: 0x10c0002f  beqz        $a2, . + 4 + (0x2F << 2)
    ctx->pc = 0x1F09E0u;
    {
        const bool branch_taken_0x1f09e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F09E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F09E0u;
        // 0x1f09e4: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f09e0) {
            ctx->pc = 0x1F0AA0u;
            goto label_1f0aa0;
        }
    }
    ctx->pc = 0x1F09E8u;
    // 0x1f09e8: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1f09e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f09ec: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F09ECu;
    {
        const bool branch_taken_0x1f09ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f09ec) {
            ctx->pc = 0x1F09F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F09ECu;
            // 0x1f09f0: 0x8eb10004  lw          $s1, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0A0Cu;
            goto label_1f0a0c;
        }
    }
    ctx->pc = 0x1F09F4u;
    // 0x1f09f4: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1f09f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1f09f8: 0x8dcf1394  lw          $t7, 0x1394($t6)
    ctx->pc = 0x1f09f8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x341394u));
    // 0x1f09fc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1f09fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1f0a00: 0xadcf1394  sw          $t7, 0x1394($t6)
    ctx->pc = 0x1f0a00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x341394u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x341394u, _value); } while (0);
    // 0x1f0a04: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x1f0a04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x1f0a08: 0x8eb10004  lw          $s1, 0x4($s5)
    ctx->pc = 0x1f0a08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_1f0a0c:
    // 0x1f0a0c: 0x8e6d0000  lw          $t5, 0x0($s3)
    ctx->pc = 0x1f0a0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f0a10: 0x8e320004  lw          $s2, 0x4($s1)
    ctx->pc = 0x1f0a10u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1f0a14: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x1f0a14u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f0a18: 0x24c7823  subu        $t7, $s2, $t4
    ctx->pc = 0x1f0a18u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 12)));
    // 0x1f0a1c: 0xf3083  sra         $a2, $t7, 2
    ctx->pc = 0x1f0a1cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1f0a20: 0x1a6702b  sltu        $t6, $t5, $a2
    ctx->pc = 0x1f0a20u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1f0a24: 0x55c00014  bnel        $t6, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F0A24u;
    {
        const bool branch_taken_0x1f0a24 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0a24) {
            ctx->pc = 0x1F0A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0A24u;
            // 0x1f0a28: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0A78u;
            goto label_1f0a78;
        }
    }
    ctx->pc = 0x1F0A2Cu;
    // 0x1f0a2c: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x1f0a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1f0a30: 0x1c6782b  sltu        $t7, $t6, $a2
    ctx->pc = 0x1f0a30u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1f0a34: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F0A34u;
    {
        const bool branch_taken_0x1f0a34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0A34u;
        // 0x1f0a38: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0a34) {
            ctx->pc = 0x1F0AC4u;
            goto label_1f0ac4;
        }
    }
    ctx->pc = 0x1F0A3Cu;
    // 0x1f0a3c: 0xe8080  sll         $s0, $t6, 2
    ctx->pc = 0x1f0a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1f0a40: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f0a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a44: 0x1908021  addu        $s0, $t4, $s0
    ctx->pc = 0x1f0a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x1f0a48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0a4c: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x1F0A4Cu;
    SET_GPR_U32(ctx, 31, 0x1F0A54u);
    ctx->pc = 0x1F0A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A4Cu;
    // 0x1f0a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1F0A4Cu, 0x1F0A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A54u;
label_1f0a54:
    // 0x1f0a54: 0x2508023  subu        $s0, $s2, $s0
    ctx->pc = 0x1f0a54u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1f0a58: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1f0a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1f0a5c: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x1f0a5cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
    // 0x1f0a60: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x1f0a60u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1f0a64: 0x8e6d0000  lw          $t5, 0x0($s3)
    ctx->pc = 0x1f0a64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f0a68: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x1f0a68u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1f0a6c: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x1f0a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x1f0a70: 0x8eb10004  lw          $s1, 0x4($s5)
    ctx->pc = 0x1f0a70u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_1f0a74:
    // 0x1f0a74: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1f0a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1f0a78:
    // 0x1f0a78: 0xd7080  sll         $t6, $t5, 2
    ctx->pc = 0x1f0a78u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1f0a7c: 0x1ee8021  addu        $s0, $t7, $t6
    ctx->pc = 0x1f0a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f0a80: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x1f0a80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f0a84: 0x51a00006  beql        $t5, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F0A84u;
    {
        const bool branch_taken_0x1f0a84 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0a84) {
            ctx->pc = 0x1F0A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0A84u;
            // 0x1f0a88: 0xae140000  sw          $s4, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0AA0u;
            goto label_1f0aa0;
        }
    }
    ctx->pc = 0x1F0A8Cu;
    // 0x1f0a8c: 0xc07b9cc  jal         func_1EE730
    ctx->pc = 0x1F0A8Cu;
    SET_GPR_U32(ctx, 31, 0x1F0A94u);
    ctx->pc = 0x1F0A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A8Cu;
    // 0x1f0a90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE730u, 0x1F0A8Cu, 0x1F0A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A94u;
label_1f0a94:
    // 0x1f0a94: 0xc07b9d0  jal         func_1EE740
    ctx->pc = 0x1F0A94u;
    SET_GPR_U32(ctx, 31, 0x1F0A9Cu);
    ctx->pc = 0x1F0A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0A94u;
    // 0x1f0a98: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE740u, 0x1F0A94u, 0x1F0A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0A9Cu;
label_1f0a9c:
    // 0x1f0a9c: 0xae140000  sw          $s4, 0x0($s0)
    ctx->pc = 0x1f0a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
label_1f0aa0:
    // 0x1f0aa0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f0aa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0aa4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f0aa4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f0aa8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f0aa8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0aac: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f0aacu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f0ab0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1f0ab0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0ab4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1f0ab4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f0ab8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f0ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f0abc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0ABCu;
        // 0x1f0ac0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0AC4u;
label_1f0ac4:
    // 0x1f0ac4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0ac8: 0x1c63023  subu        $a2, $t6, $a2
    ctx->pc = 0x1f0ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1f0acc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f0accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0ad0: 0xc097aa2  jal         func_25EA88
    ctx->pc = 0x1F0AD0u;
    SET_GPR_U32(ctx, 31, 0x1F0AD8u);
    ctx->pc = 0x1F0AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0AD0u;
    // 0x1f0ad4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EA88u, 0x1F0AD0u, 0x1F0AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0AD8u;
label_1f0ad8:
    // 0x1f0ad8: 0x8eb10004  lw          $s1, 0x4($s5)
    ctx->pc = 0x1f0ad8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1f0adc: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1F0ADCu;
    {
        const bool branch_taken_0x1f0adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0ADCu;
        // 0x1f0ae0: 0x8e6d0000  lw          $t5, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0adc) {
            ctx->pc = 0x1F0A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0a74;
        }
    }
    ctx->pc = 0x1F0AE4u;
    // 0x1f0ae4: 0x0  nop
    ctx->pc = 0x1f0ae4u;
    // NOP
    ctx->pc = 0x1f0ae8u;
}
