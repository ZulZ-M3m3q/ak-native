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

// Function: sub_00186230
// Address: 0x186230 - 0x186408
void sub_00186230_0x186230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186230_0x186230");
#endif

    switch (ctx->pc) {
        case 0x186254u: goto label_186254;
        case 0x186260u: goto label_186260;
        case 0x1862c8u: goto label_1862c8;
        case 0x1862fcu: goto label_1862fc;
        case 0x18632cu: goto label_18632c;
        case 0x186338u: goto label_186338;
        case 0x186394u: goto label_186394;
        case 0x1863c8u: goto label_1863c8;
        case 0x1863fcu: goto label_1863fc;
        default: break;
    }

    ctx->pc = 0x186230u;

    // 0x186230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x186230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x186234: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x186234u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x186238: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x186238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18623c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x18623cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x186240: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x186240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x186244: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x186244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x186248: 0x58400  sll         $s0, $a1, 16
    ctx->pc = 0x186248u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x18624c: 0xc061af6  jal         func_186BD8
    ctx->pc = 0x18624Cu;
    SET_GPR_U32(ctx, 31, 0x186254u);
    ctx->pc = 0x186250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18624Cu;
    // 0x186250: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186BD8u, 0x18624Cu, 0x186254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186254u;
label_186254:
    // 0x186254: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x186254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186258: 0xc061af6  jal         func_186BD8
    ctx->pc = 0x186258u;
    SET_GPR_U32(ctx, 31, 0x186260u);
    ctx->pc = 0x18625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186258u;
    // 0x18625c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186BD8u, 0x186258u, 0x186260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186260u;
label_186260:
    // 0x186260: 0x244e003f  addiu       $t6, $v0, 0x3F
    ctx->pc = 0x186260u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x186264: 0x262f003f  addiu       $t7, $s1, 0x3F
    ctx->pc = 0x186264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 63));
    // 0x186268: 0x2442ffd6  addiu       $v0, $v0, -0x2A
    ctx->pc = 0x186268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967254));
    // 0x18626c: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x18626cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x186270: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x186270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186274: 0x31ceffff  andi        $t6, $t6, 0xFFFF
    ctx->pc = 0x186274u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
    // 0x186278: 0x2c420016  sltiu       $v0, $v0, 0x16
    ctx->pc = 0x186278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x18627c: 0x2def0069  sltiu       $t7, $t7, 0x69
    ctx->pc = 0x18627cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)105) ? 1 : 0);
    // 0x186280: 0x2dce0069  sltiu       $t6, $t6, 0x69
    ctx->pc = 0x186280u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)105) ? 1 : 0);
    // 0x186284: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x186284u;
    {
        const bool branch_taken_0x186284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186284u;
        // 0x186288: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186284) {
            ctx->pc = 0x1862A0u;
            goto label_1862a0;
        }
    }
    ctx->pc = 0x18628Cu;
    // 0x18628c: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x18628Cu;
    {
        const bool branch_taken_0x18628c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x186290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18628Cu;
        // 0x186290: 0x262fffd6  addiu       $t7, $s1, -0x2A (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18628c) {
            ctx->pc = 0x1862A8u;
            goto label_1862a8;
        }
    }
    ctx->pc = 0x186294u;
    // 0x186294: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x186294u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186298: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x186298u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x18629c: 0x2def0016  sltiu       $t7, $t7, 0x16
    ctx->pc = 0x18629cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_1862a0:
    // 0x1862a0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1862A0u;
    {
        const bool branch_taken_0x1862a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1862A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1862A0u;
        // 0x1862a4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1862a0) {
            ctx->pc = 0x1862B0u;
            goto label_1862b0;
        }
    }
    ctx->pc = 0x1862A8u;
label_1862a8:
    // 0x1862a8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1862a8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1862ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1862acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1862b0:
    // 0x1862b0: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1862b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1862b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1862b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1862b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1862b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1862bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1862BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1862C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1862BCu;
        // 0x1862c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1862BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1862C4u;
    // 0x1862c4: 0x0  nop
    ctx->pc = 0x1862c4u;
    // NOP
label_1862c8:
    // 0x1862c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1862c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1862cc: 0x1080004c  beqz        $a0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1862CCu;
    {
        const bool branch_taken_0x1862cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1862D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1862CCu;
        // 0x1862d0: 0x34420031  ori         $v0, $v0, 0x31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1862cc) {
            ctx->pc = 0x186400u;
            goto label_186400;
        }
    }
    ctx->pc = 0x1862D4u;
    // 0x1862d4: 0x14a00026  bnez        $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1862D4u;
    {
        const bool branch_taken_0x1862d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1862D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1862D4u;
        // 0x1862d8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1862d4) {
            ctx->pc = 0x186370u;
            goto label_186370;
        }
    }
    ctx->pc = 0x1862DCu;
    // 0x1862dc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1862dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1862e0: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1862e0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1862e4: 0x25ed3a30  addiu       $t5, $t7, 0x3A30
    ctx->pc = 0x1862e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 14896));
    // 0x1862e8: 0x8d7825  or          $t7, $a0, $t5
    ctx->pc = 0x1862e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 13));
    // 0x1862ec: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x1862ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x1862f0: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1862F0u;
    {
        const bool branch_taken_0x1862f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1862F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1862F0u;
        // 0x1862f4: 0x248c0100  addiu       $t4, $a0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1862f0) {
            ctx->pc = 0x186338u;
            goto label_186338;
        }
    }
    ctx->pc = 0x1862F8u;
    // 0x1862f8: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x1862f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1862fc:
    // 0x1862fc: 0x69c90007  ldl         $t1, 0x7($t6)
    ctx->pc = 0x1862fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x186300: 0x6dc90000  ldr         $t1, 0x0($t6)
    ctx->pc = 0x186300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x186304: 0x69ca000f  ldl         $t2, 0xF($t6)
    ctx->pc = 0x186304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x186308: 0x6dca0008  ldr         $t2, 0x8($t6)
    ctx->pc = 0x186308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x18630c: 0xb1a90007  sdl         $t1, 0x7($t5)
    ctx->pc = 0x18630cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x186310: 0xb5a90000  sdr         $t1, 0x0($t5)
    ctx->pc = 0x186310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x186314: 0xb1aa000f  sdl         $t2, 0xF($t5)
    ctx->pc = 0x186314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x186318: 0xb5aa0008  sdr         $t2, 0x8($t5)
    ctx->pc = 0x186318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18631c: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x18631cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x186320: 0x15c4fff6  bne         $t6, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x186320u;
    {
        const bool branch_taken_0x186320 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 4));
        ctx->pc = 0x186324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186320u;
        // 0x186324: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186320) {
            ctx->pc = 0x1862FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1862fc;
        }
    }
    ctx->pc = 0x186328u;
    // 0x186328: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x186328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18632c:
    // 0x18632c: 0xaf8f9af4  sw          $t7, -0x650C($gp)
    ctx->pc = 0x18632cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941428), GPR_U32(ctx, 15));
    // 0x186330: 0x3e00008  jr          $ra
    ctx->pc = 0x186330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186330u;
        // 0x186334: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186338u;
label_186338:
    // 0x186338: 0xddcf0000  ld          $t7, 0x0($t6)
    ctx->pc = 0x186338u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x18633c: 0xddc90008  ld          $t1, 0x8($t6)
    ctx->pc = 0x18633cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x186340: 0xddca0010  ld          $t2, 0x10($t6)
    ctx->pc = 0x186340u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x186344: 0xddcb0018  ld          $t3, 0x18($t6)
    ctx->pc = 0x186344u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x186348: 0xfdaf0000  sd          $t7, 0x0($t5)
    ctx->pc = 0x186348u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 15));
    // 0x18634c: 0xfda90008  sd          $t1, 0x8($t5)
    ctx->pc = 0x18634cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 9));
    // 0x186350: 0xfdaa0010  sd          $t2, 0x10($t5)
    ctx->pc = 0x186350u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 10));
    // 0x186354: 0xfdab0018  sd          $t3, 0x18($t5)
    ctx->pc = 0x186354u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 11));
    // 0x186358: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x186358u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x18635c: 0x15ccfff6  bne         $t6, $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x18635Cu;
    {
        const bool branch_taken_0x18635c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x186360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18635Cu;
        // 0x186360: 0x25ad0020  addiu       $t5, $t5, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18635c) {
            ctx->pc = 0x186338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186338;
        }
    }
    ctx->pc = 0x186364u;
    // 0x186364: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x186364u;
    {
        const bool branch_taken_0x186364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186364u;
        // 0x186368: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186364) {
            ctx->pc = 0x18632Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18632c;
        }
    }
    ctx->pc = 0x18636Cu;
    // 0x18636c: 0x0  nop
    ctx->pc = 0x18636cu;
    // NOP
label_186370:
    // 0x186370: 0x14af0022  bne         $a1, $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x186370u;
    {
        const bool branch_taken_0x186370 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x186374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186370u;
        // 0x186374: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186370) {
            ctx->pc = 0x1863FCu;
            goto label_1863fc;
        }
    }
    ctx->pc = 0x186378u;
    // 0x186378: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x186378u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x18637c: 0x25ee3930  addiu       $t6, $t7, 0x3930
    ctx->pc = 0x18637cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 14640));
    // 0x186380: 0x8e7825  or          $t7, $a0, $t6
    ctx->pc = 0x186380u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 14));
    // 0x186384: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x186384u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x186388: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x186388u;
    {
        const bool branch_taken_0x186388 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186388u;
        // 0x18638c: 0x248d0100  addiu       $t5, $a0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186388) {
            ctx->pc = 0x1863C8u;
            goto label_1863c8;
        }
    }
    ctx->pc = 0x186390u;
    // 0x186390: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x186390u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_186394:
    // 0x186394: 0x688c0007  ldl         $t4, 0x7($a0)
    ctx->pc = 0x186394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x186398: 0x6c8c0000  ldr         $t4, 0x0($a0)
    ctx->pc = 0x186398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x18639c: 0x688d000f  ldl         $t5, 0xF($a0)
    ctx->pc = 0x18639cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x1863a0: 0x6c8d0008  ldr         $t5, 0x8($a0)
    ctx->pc = 0x1863a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x1863a4: 0xb1cc0007  sdl         $t4, 0x7($t6)
    ctx->pc = 0x1863a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1863a8: 0xb5cc0000  sdr         $t4, 0x0($t6)
    ctx->pc = 0x1863a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1863ac: 0xb1cd000f  sdl         $t5, 0xF($t6)
    ctx->pc = 0x1863acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1863b0: 0xb5cd0008  sdr         $t5, 0x8($t6)
    ctx->pc = 0x1863b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1863b4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1863b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1863b8: 0x148ffff6  bne         $a0, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1863B8u;
    {
        const bool branch_taken_0x1863b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1863BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1863B8u;
        // 0x1863bc: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1863b8) {
            ctx->pc = 0x186394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186394;
        }
    }
    ctx->pc = 0x1863C0u;
    // 0x1863c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1863C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1863C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1863C0u;
        // 0x1863c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1863C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1863C8u;
label_1863c8:
    // 0x1863c8: 0xdc8b0000  ld          $t3, 0x0($a0)
    ctx->pc = 0x1863c8u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1863cc: 0xdc8c0008  ld          $t4, 0x8($a0)
    ctx->pc = 0x1863ccu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1863d0: 0xdc8f0010  ld          $t7, 0x10($a0)
    ctx->pc = 0x1863d0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1863d4: 0xdc890018  ld          $t1, 0x18($a0)
    ctx->pc = 0x1863d4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1863d8: 0xfdcb0000  sd          $t3, 0x0($t6)
    ctx->pc = 0x1863d8u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 11));
    // 0x1863dc: 0xfdcc0008  sd          $t4, 0x8($t6)
    ctx->pc = 0x1863dcu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 12));
    // 0x1863e0: 0xfdcf0010  sd          $t7, 0x10($t6)
    ctx->pc = 0x1863e0u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 15));
    // 0x1863e4: 0xfdc90018  sd          $t1, 0x18($t6)
    ctx->pc = 0x1863e4u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 9));
    // 0x1863e8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1863e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1863ec: 0x148dfff6  bne         $a0, $t5, . + 4 + (-0xA << 2)
    ctx->pc = 0x1863ECu;
    {
        const bool branch_taken_0x1863ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 13));
        ctx->pc = 0x1863F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1863ECu;
        // 0x1863f0: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1863ec) {
            ctx->pc = 0x1863C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1863c8;
        }
    }
    ctx->pc = 0x1863F4u;
    // 0x1863f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1863F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1863F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1863F4u;
        // 0x1863f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1863F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1863FCu;
label_1863fc:
    // 0x1863fc: 0x3442002e  ori         $v0, $v0, 0x2E
    ctx->pc = 0x1863fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46);
label_186400:
    // 0x186400: 0x3e00008  jr          $ra
    ctx->pc = 0x186400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186408u;
}
