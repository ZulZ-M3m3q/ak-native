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

// Function: sub_001611C0
// Address: 0x1611c0 - 0x1613f0
void sub_001611C0_0x1611c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001611C0_0x1611c0");
#endif

    switch (ctx->pc) {
        case 0x1611f8u: goto label_1611f8;
        case 0x16125cu: goto label_16125c;
        case 0x161264u: goto label_161264;
        case 0x161268u: goto label_161268;
        case 0x161294u: goto label_161294;
        case 0x1612a8u: goto label_1612a8;
        case 0x1612c8u: goto label_1612c8;
        case 0x161330u: goto label_161330;
        case 0x161340u: goto label_161340;
        case 0x161350u: goto label_161350;
        case 0x16137cu: goto label_16137c;
        case 0x161384u: goto label_161384;
        case 0x1613a0u: goto label_1613a0;
        case 0x1613b0u: goto label_1613b0;
        case 0x1613b8u: goto label_1613b8;
        case 0x1613d4u: goto label_1613d4;
        case 0x1613dcu: goto label_1613dc;
        default: break;
    }

    ctx->pc = 0x1611c0u;

    // 0x1611c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1611c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1611c4: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1611c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1611c8: 0x15cf0009  bne         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1611C8u;
    {
        const bool branch_taken_0x1611c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1611c8) {
            ctx->pc = 0x1611F0u;
            goto label_1611f0;
        }
    }
    ctx->pc = 0x1611D0u;
    // 0x1611d0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1611d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1611d4: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1611d4u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1611d8: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1611D8u;
    {
        const bool branch_taken_0x1611d8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1611d8) {
            ctx->pc = 0x1611F0u;
            goto label_1611f0;
        }
    }
    ctx->pc = 0x1611E0u;
    // 0x1611e0: 0xacae0000  sw          $t6, 0x0($a1)
    ctx->pc = 0x1611e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
    // 0x1611e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1611E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1611E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1611E4u;
        // 0x1611e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1611E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1611ECu;
    // 0x1611ec: 0x0  nop
    ctx->pc = 0x1611ecu;
    // NOP
label_1611f0:
    // 0x1611f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1611F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1611F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1611F0u;
        // 0x1611f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1611F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1611F8u;
label_1611f8:
    // 0x1611f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1611f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1611fc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1611fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161200: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x161200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x161204: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x161204u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161208: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x161208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16120c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16120cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x161210: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x161210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161214: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x161214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x161218: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x161218u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16121c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x16121cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x161220: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x161220u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161224: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161228: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x161228u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16122c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16122cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161230: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x161230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x161234: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x161234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x161238: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x161238u;
    {
        const bool branch_taken_0x161238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161238u;
        // 0x16123c: 0x140b82d  daddu       $s7, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161238) {
            ctx->pc = 0x161258u;
            goto label_161258;
        }
    }
    ctx->pc = 0x161240u;
    // 0x161240: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x161240u;
    {
        const bool branch_taken_0x161240 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x161244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161240u;
        // 0x161244: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161240) {
            ctx->pc = 0x16125Cu;
            goto label_16125c;
        }
    }
    ctx->pc = 0x161248u;
    // 0x161248: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x161248u;
    {
        const bool branch_taken_0x161248 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x161248) {
            ctx->pc = 0x16125Cu;
            goto label_16125c;
        }
    }
    ctx->pc = 0x161250u;
    // 0x161250: 0x15200010  bnez        $t1, . + 4 + (0x10 << 2)
    ctx->pc = 0x161250u;
    {
        const bool branch_taken_0x161250 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x161254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161250u;
        // 0x161254: 0x3c0f003f  lui         $t7, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161250) {
            ctx->pc = 0x161294u;
            goto label_161294;
        }
    }
    ctx->pc = 0x161258u;
label_161258:
    // 0x161258: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x161258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16125c:
    // 0x16125c: 0xc05841e  jal         func_161078
    ctx->pc = 0x16125Cu;
    SET_GPR_U32(ctx, 31, 0x161264u);
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x16125Cu, 0x161264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161264u;
label_161264:
    // 0x161264: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x161264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161268:
    // 0x161268: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161268u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16126c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16126cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161270: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x161270u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161274: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x161274u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161278: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x161278u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16127c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16127cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x161280: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x161280u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x161284: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x161284u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x161288: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x161288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16128c: 0x3e00008  jr          $ra
    ctx->pc = 0x16128Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16128Cu;
        // 0x161290: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16128Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161294u;
label_161294:
    // 0x161294: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x161294u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161298: 0x25eeace0  addiu       $t6, $t7, -0x5320
    ctx->pc = 0x161298u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946016));
    // 0x16129c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x16129cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1612a0: 0x25cd0008  addiu       $t5, $t6, 0x8
    ctx->pc = 0x1612a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1612a4: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1612a4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1612a8:
    // 0x1612a8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1612a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1612ac: 0x11e0004b  beqz        $t7, . + 4 + (0x4B << 2)
    ctx->pc = 0x1612ACu;
    {
        const bool branch_taken_0x1612ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1612B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1612ACu;
        // 0x1612b0: 0x25ad0c50  addiu       $t5, $t5, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1612ac) {
            ctx->pc = 0x1613DCu;
            goto label_1613dc;
        }
    }
    ctx->pc = 0x1612B4u;
    // 0x1612b4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1612b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1612b8: 0x258c0c50  addiu       $t4, $t4, 0xC50
    ctx->pc = 0x1612b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 3152));
    // 0x1612bc: 0x2a8f0004  slti        $t7, $s4, 0x4
    ctx->pc = 0x1612bcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1612c0: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1612C0u;
    {
        const bool branch_taken_0x1612c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1612C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1612C0u;
        // 0x1612c4: 0x256b0c50  addiu       $t3, $t3, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1612c0) {
            ctx->pc = 0x1612A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1612a8;
        }
    }
    ctx->pc = 0x1612C8u;
label_1612c8:
    // 0x1612c8: 0x12400042  beqz        $s2, . + 4 + (0x42 << 2)
    ctx->pc = 0x1612C8u;
    {
        const bool branch_taken_0x1612c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1612CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1612C8u;
        // 0x1612cc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1612c8) {
            ctx->pc = 0x1613D4u;
            goto label_1613d4;
        }
    }
    ctx->pc = 0x1612D0u;
    // 0x1612d0: 0x6a6c0007  ldl         $t4, 0x7($s3)
    ctx->pc = 0x1612d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x1612d4: 0x6e6c0000  ldr         $t4, 0x0($s3)
    ctx->pc = 0x1612d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x1612d8: 0x6a6d000f  ldl         $t5, 0xF($s3)
    ctx->pc = 0x1612d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x1612dc: 0x6e6d0008  ldr         $t5, 0x8($s3)
    ctx->pc = 0x1612dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x1612e0: 0xb24c0067  sdl         $t4, 0x67($s2)
    ctx->pc = 0x1612e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1612e4: 0xb64c0060  sdr         $t4, 0x60($s2)
    ctx->pc = 0x1612e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1612e8: 0xb24d006f  sdl         $t5, 0x6F($s2)
    ctx->pc = 0x1612e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1612ec: 0xb64d0068  sdr         $t5, 0x68($s2)
    ctx->pc = 0x1612ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1612f0: 0x2644007c  addiu       $a0, $s2, 0x7C
    ctx->pc = 0x1612f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    // 0x1612f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1612f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1612f8: 0x240f0110  addiu       $t7, $zero, 0x110
    ctx->pc = 0x1612f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1612fc: 0x26500018  addiu       $s0, $s2, 0x18
    ctx->pc = 0x1612fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x161300: 0xa64f0070  sh          $t7, 0x70($s2)
    ctx->pc = 0x161300u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 112), (uint16_t)GPR_U32(ctx, 15));
    // 0x161304: 0x26510060  addiu       $s1, $s2, 0x60
    ctx->pc = 0x161304u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x161308: 0x88ec0003  lwl         $t4, 0x3($a3)
    ctx->pc = 0x161308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 12) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 12, (int32_t)merged); }
    // 0x16130c: 0x98ec0000  lwr         $t4, 0x0($a3)
    ctx->pc = 0x16130cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 12) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 12) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 12, merged64); }
    // 0x161310: 0x80ed0004  lb          $t5, 0x4($a3)
    ctx->pc = 0x161310u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x161314: 0x80ee0005  lb          $t6, 0x5($a3)
    ctx->pc = 0x161314u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x161318: 0xaa4c0075  swl         $t4, 0x75($s2)
    ctx->pc = 0x161318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 117); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x16131c: 0xba4c0072  swr         $t4, 0x72($s2)
    ctx->pc = 0x16131cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 114); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 12); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x161320: 0xa24d0076  sb          $t5, 0x76($s2)
    ctx->pc = 0x161320u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 118), (uint8_t)GPR_U32(ctx, 13));
    // 0x161324: 0xa24e0077  sb          $t6, 0x77($s2)
    ctx->pc = 0x161324u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 119), (uint8_t)GPR_U32(ctx, 14));
    // 0x161328: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x161328u;
    SET_GPR_U32(ctx, 31, 0x161330u);
    ctx->pc = 0x16132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161328u;
    // 0x16132c: 0xae430078  sw          $v1, 0x78($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x161328u, 0x161330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161330u;
label_161330:
    // 0x161330: 0x3c047fff  lui         $a0, 0x7FFF
    ctx->pc = 0x161330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32767 << 16));
    // 0x161334: 0x26450080  addiu       $a1, $s2, 0x80
    ctx->pc = 0x161334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x161338: 0xc05845c  jal         func_161170
    ctx->pc = 0x161338u;
    SET_GPR_U32(ctx, 31, 0x161340u);
    ctx->pc = 0x16133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161338u;
    // 0x16133c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x161170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161170u, 0x161338u, 0x161340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161340u;
label_161340:
    // 0x161340: 0x26440090  addiu       $a0, $s2, 0x90
    ctx->pc = 0x161340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x161344: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x161344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161348: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x161348u;
    SET_GPR_U32(ctx, 31, 0x161350u);
    ctx->pc = 0x16134Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161348u;
    // 0x16134c: 0x24060bc0  addiu       $a2, $zero, 0xBC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x161348u, 0x161350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161350u;
label_161350:
    // 0x161350: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x161350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x161354: 0xae550028  sw          $s5, 0x28($s2)
    ctx->pc = 0x161354u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 21));
    // 0x161358: 0xae4f000c  sw          $t7, 0xC($s2)
    ctx->pc = 0x161358u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
    // 0x16135c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16135cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x161360: 0xae56002c  sw          $s6, 0x2C($s2)
    ctx->pc = 0x161360u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 22));
    // 0x161364: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x161364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161368: 0xae570004  sw          $s7, 0x4($s2)
    ctx->pc = 0x161368u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 23));
    // 0x16136c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16136cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161370: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x161370u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x161374: 0xc059348  jal         func_164D20
    ctx->pc = 0x161374u;
    SET_GPR_U32(ctx, 31, 0x16137Cu);
    ctx->pc = 0x161378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161374u;
    // 0x161378: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164D20u, 0x161374u, 0x16137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16137Cu;
label_16137c:
    // 0x16137c: 0xc058b98  jal         func_162E60
    ctx->pc = 0x16137Cu;
    SET_GPR_U32(ctx, 31, 0x161384u);
    ctx->pc = 0x161380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16137Cu;
    // 0x161380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162E60u, 0x16137Cu, 0x161384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161384u;
label_161384:
    // 0x161384: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x161384u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x161388: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x161388u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16138c: 0x8e45002c  lw          $a1, 0x2C($s2)
    ctx->pc = 0x16138cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x161390: 0x26460030  addiu       $a2, $s2, 0x30
    ctx->pc = 0x161390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x161394: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x161394u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x161398: 0xc0589ba  jal         func_1626E8
    ctx->pc = 0x161398u;
    SET_GPR_U32(ctx, 31, 0x1613A0u);
    ctx->pc = 0x16139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161398u;
    // 0x16139c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1626E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1626E8u, 0x161398u, 0x1613A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1613A0u;
label_1613a0:
    // 0x1613a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1613A0u;
    {
        const bool branch_taken_0x1613a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1613A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1613A0u;
        // 0x1613a4: 0x240f0c50  addiu       $t7, $zero, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1613a0) {
            ctx->pc = 0x1613B8u;
            goto label_1613b8;
        }
    }
    ctx->pc = 0x1613A8u;
    // 0x1613a8: 0xc05841e  jal         func_161078
    ctx->pc = 0x1613A8u;
    SET_GPR_U32(ctx, 31, 0x1613B0u);
    ctx->pc = 0x1613ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1613A8u;
    // 0x1613ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x1613A8u, 0x1613B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1613B0u;
label_1613b0:
    // 0x1613b0: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x1613B0u;
    {
        const bool branch_taken_0x1613b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1613B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1613B0u;
        // 0x1613b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1613b0) {
            ctx->pc = 0x161268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161268;
        }
    }
    ctx->pc = 0x1613B8u;
label_1613b8:
    // 0x1613b8: 0x3c0e003f  lui         $t6, 0x3F
    ctx->pc = 0x1613b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)63 << 16));
    // 0x1613bc: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x1613bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1613c0: 0x25ceace0  addiu       $t6, $t6, -0x5320
    ctx->pc = 0x1613c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946016));
    // 0x1613c4: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x1613c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1613c8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1613c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1613cc: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x1613CCu;
    {
        const bool branch_taken_0x1613cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1613D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1613CCu;
        // 0x1613d0: 0xade00008  sw          $zero, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1613cc) {
            ctx->pc = 0x16125Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16125c;
        }
    }
    ctx->pc = 0x1613D4u;
label_1613d4:
    // 0x1613d4: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x1613D4u;
    {
        const bool branch_taken_0x1613d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1613D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1613D4u;
        // 0x1613d8: 0x2404fff9  addiu       $a0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1613d4) {
            ctx->pc = 0x16125Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16125c;
        }
    }
    ctx->pc = 0x1613DCu;
label_1613dc:
    // 0x1613dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1613dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1613e0: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x1613e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1613e4: 0xad8f0008  sw          $t7, 0x8($t4)
    ctx->pc = 0x1613e4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
    // 0x1613e8: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x1613E8u;
    {
        const bool branch_taken_0x1613e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1613ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1613E8u;
        // 0x1613ec: 0x16e9021  addu        $s2, $t3, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1613e8) {
            ctx->pc = 0x1612C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1612c8;
        }
    }
    ctx->pc = 0x1613F0u;
}
