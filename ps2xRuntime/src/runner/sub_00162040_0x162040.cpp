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

// Function: sub_00162040
// Address: 0x162040 - 0x1623d0
void sub_00162040_0x162040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162040_0x162040");
#endif

    switch (ctx->pc) {
        case 0x162084u: goto label_162084;
        case 0x1620b0u: goto label_1620b0;
        case 0x1620b4u: goto label_1620b4;
        case 0x1620d0u: goto label_1620d0;
        case 0x162104u: goto label_162104;
        case 0x16210cu: goto label_16210c;
        case 0x162134u: goto label_162134;
        case 0x162144u: goto label_162144;
        case 0x162174u: goto label_162174;
        case 0x162180u: goto label_162180;
        case 0x16218cu: goto label_16218c;
        case 0x1621f8u: goto label_1621f8;
        case 0x162220u: goto label_162220;
        case 0x162230u: goto label_162230;
        case 0x162244u: goto label_162244;
        case 0x1622a0u: goto label_1622a0;
        case 0x1622b4u: goto label_1622b4;
        case 0x1622e0u: goto label_1622e0;
        case 0x1622f4u: goto label_1622f4;
        case 0x1622fcu: goto label_1622fc;
        case 0x162364u: goto label_162364;
        case 0x162374u: goto label_162374;
        case 0x16237cu: goto label_16237c;
        case 0x16238cu: goto label_16238c;
        case 0x162398u: goto label_162398;
        default: break;
    }

    ctx->pc = 0x162040u;

    // 0x162040: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x162040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x162044: 0x30e70004  andi        $a3, $a3, 0x4
    ctx->pc = 0x162044u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
    // 0x162048: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x162048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x16204c: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x16204cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x162050: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x162050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x162054: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x162054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162058: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x162058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x16205c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16205cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162060: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x162060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162064: 0x10e00027  beqz        $a3, . + 4 + (0x27 << 2)
    ctx->pc = 0x162064u;
    {
        const bool branch_taken_0x162064 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x162068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162064u;
        // 0x162068: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162064) {
            ctx->pc = 0x162104u;
            goto label_162104;
        }
    }
    ctx->pc = 0x16206Cu;
    // 0x16206c: 0x917825  or          $t7, $a0, $s1
    ctx->pc = 0x16206cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 17));
    // 0x162070: 0x220682d  daddu       $t5, $s1, $zero
    ctx->pc = 0x162070u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162074: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x162074u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x162078: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x162078u;
    {
        const bool branch_taken_0x162078 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162078u;
        // 0x16207c: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162078) {
            ctx->pc = 0x1620D0u;
            goto label_1620d0;
        }
    }
    ctx->pc = 0x162080u;
    // 0x162080: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x162080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_162084:
    // 0x162084: 0x69ca0007  ldl         $t2, 0x7($t6)
    ctx->pc = 0x162084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x162088: 0x6dca0000  ldr         $t2, 0x0($t6)
    ctx->pc = 0x162088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x16208c: 0x69cb000f  ldl         $t3, 0xF($t6)
    ctx->pc = 0x16208cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x162090: 0x6dcb0008  ldr         $t3, 0x8($t6)
    ctx->pc = 0x162090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x162094: 0xb1aa0007  sdl         $t2, 0x7($t5)
    ctx->pc = 0x162094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162098: 0xb5aa0000  sdr         $t2, 0x0($t5)
    ctx->pc = 0x162098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x16209c: 0xb1ab000f  sdl         $t3, 0xF($t5)
    ctx->pc = 0x16209cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1620a0: 0xb5ab0008  sdr         $t3, 0x8($t5)
    ctx->pc = 0x1620a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1620a4: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x1620a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x1620a8: 0x15c4fff6  bne         $t6, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1620A8u;
    {
        const bool branch_taken_0x1620a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 4));
        ctx->pc = 0x1620ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1620A8u;
        // 0x1620ac: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1620a8) {
            ctx->pc = 0x162084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162084;
        }
    }
    ctx->pc = 0x1620B0u;
label_1620b0:
    // 0x1620b0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1620b0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1620b4:
    // 0x1620b4: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1620b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1620b8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1620b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1620bc: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1620bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1620c0: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1620c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1620c4: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x1620c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1620c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1620C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1620CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1620C8u;
        // 0x1620cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1620C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1620D0u;
label_1620d0:
    // 0x1620d0: 0xdc8a0000  ld          $t2, 0x0($a0)
    ctx->pc = 0x1620d0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1620d4: 0xdc8b0008  ld          $t3, 0x8($a0)
    ctx->pc = 0x1620d4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1620d8: 0xdc8c0010  ld          $t4, 0x10($a0)
    ctx->pc = 0x1620d8u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1620dc: 0xdc8d0018  ld          $t5, 0x18($a0)
    ctx->pc = 0x1620dcu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1620e0: 0xfe2a0000  sd          $t2, 0x0($s1)
    ctx->pc = 0x1620e0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 10));
    // 0x1620e4: 0xfe2b0008  sd          $t3, 0x8($s1)
    ctx->pc = 0x1620e4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 11));
    // 0x1620e8: 0xfe2c0010  sd          $t4, 0x10($s1)
    ctx->pc = 0x1620e8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 12));
    // 0x1620ec: 0xfe2d0018  sd          $t5, 0x18($s1)
    ctx->pc = 0x1620ecu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 13));
    // 0x1620f0: 0xdc8a0020  ld          $t2, 0x20($a0)
    ctx->pc = 0x1620f0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1620f4: 0xdc8b0028  ld          $t3, 0x28($a0)
    ctx->pc = 0x1620f4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1620f8: 0xfe2a0020  sd          $t2, 0x20($s1)
    ctx->pc = 0x1620f8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 10));
    // 0x1620fc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1620FCu;
    {
        const bool branch_taken_0x1620fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1620FCu;
        // 0x162100: 0xfe2b0028  sd          $t3, 0x28($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1620fc) {
            ctx->pc = 0x1620B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1620b0;
        }
    }
    ctx->pc = 0x162104u;
label_162104:
    // 0x162104: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x162104u;
    SET_GPR_U32(ctx, 31, 0x16210Cu);
    ctx->pc = 0x162108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162104u;
    // 0x162108: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x162104u, 0x16210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16210Cu;
label_16210c:
    // 0x16210c: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x16210Cu;
    {
        const bool branch_taken_0x16210c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16210Cu;
        // 0x162110: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16210c) {
            ctx->pc = 0x1620B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1620b4;
        }
    }
    ctx->pc = 0x162114u;
    // 0x162114: 0x960e0010  lhu         $t6, 0x10($s0)
    ctx->pc = 0x162114u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x162118: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x162118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x16211c: 0x11cf0060  beq         $t6, $t7, . + 4 + (0x60 << 2)
    ctx->pc = 0x16211Cu;
    {
        const bool branch_taken_0x16211c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x162120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16211Cu;
        // 0x162120: 0x240f0110  addiu       $t7, $zero, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16211c) {
            ctx->pc = 0x1622A0u;
            goto label_1622a0;
        }
    }
    ctx->pc = 0x162124u;
    // 0x162124: 0x51cf0003  beql        $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x162124u;
    {
        const bool branch_taken_0x162124 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x162124) {
            ctx->pc = 0x162128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162124u;
            // 0x162128: 0x27ad0030  addiu       $t5, $sp, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162134u;
            goto label_162134;
        }
    }
    ctx->pc = 0x16212Cu;
    // 0x16212c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x16212Cu;
    {
        const bool branch_taken_0x16212c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16212Cu;
        // 0x162130: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16212c) {
            ctx->pc = 0x1620B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1620b4;
        }
    }
    ctx->pc = 0x162134u;
label_162134:
    // 0x162134: 0x320f0007  andi        $t7, $s0, 0x7
    ctx->pc = 0x162134u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x162138: 0x11e0004b  beqz        $t7, . + 4 + (0x4B << 2)
    ctx->pc = 0x162138u;
    {
        const bool branch_taken_0x162138 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162138u;
        // 0x16213c: 0x200702d  daddu       $t6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162138) {
            ctx->pc = 0x162268u;
            goto label_162268;
        }
    }
    ctx->pc = 0x162140u;
    // 0x162140: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x162140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_162144:
    // 0x162144: 0x69cf0007  ldl         $t7, 0x7($t6)
    ctx->pc = 0x162144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x162148: 0x6dcf0000  ldr         $t7, 0x0($t6)
    ctx->pc = 0x162148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x16214c: 0x69ca000f  ldl         $t2, 0xF($t6)
    ctx->pc = 0x16214cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x162150: 0x6dca0008  ldr         $t2, 0x8($t6)
    ctx->pc = 0x162150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x162154: 0xb1af0007  sdl         $t7, 0x7($t5)
    ctx->pc = 0x162154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162158: 0xb5af0000  sdr         $t7, 0x0($t5)
    ctx->pc = 0x162158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x16215c: 0xb1aa000f  sdl         $t2, 0xF($t5)
    ctx->pc = 0x16215cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162160: 0xb5aa0008  sdr         $t2, 0x8($t5)
    ctx->pc = 0x162160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162164: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x162164u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x162168: 0x15c4fff6  bne         $t6, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x162168u;
    {
        const bool branch_taken_0x162168 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 4));
        ctx->pc = 0x16216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162168u;
        // 0x16216c: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162168) {
            ctx->pc = 0x162144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162144;
        }
    }
    ctx->pc = 0x162170u;
    // 0x162170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x162170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_162174:
    // 0x162174: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x162174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x162178: 0xc058f92  jal         func_163E48
    ctx->pc = 0x162178u;
    SET_GPR_U32(ctx, 31, 0x162180u);
    ctx->pc = 0x16217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162178u;
    // 0x16217c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163E48u, 0x162178u, 0x162180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162180u;
label_162180:
    // 0x162180: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x162180u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162184: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x162184u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162188: 0x27ab0040  addiu       $t3, $sp, 0x40
    ctx->pc = 0x162188u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_16218c:
    // 0x16218c: 0x16d7821  addu        $t7, $t3, $t5
    ctx->pc = 0x16218cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x162190: 0x91ee0008  lbu         $t6, 0x8($t7)
    ctx->pc = 0x162190u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x162194: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x162194u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x162198: 0x2daf0007  sltiu       $t7, $t5, 0x7
    ctx->pc = 0x162198u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x16219c: 0x0  nop
    ctx->pc = 0x16219cu;
    // NOP
    // 0x1621a0: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1621A0u;
    {
        const bool branch_taken_0x1621a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1621A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621A0u;
        // 0x1621a4: 0x18e6026  xor         $t4, $t4, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) ^ GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1621a0) {
            ctx->pc = 0x16218Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16218c;
        }
    }
    ctx->pc = 0x1621A8u;
    // 0x1621a8: 0x93ae004f  lbu         $t6, 0x4F($sp)
    ctx->pc = 0x1621a8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x1621ac: 0x158effc1  bne         $t4, $t6, . + 4 + (-0x3F << 2)
    ctx->pc = 0x1621ACu;
    {
        const bool branch_taken_0x1621ac = (GPR_U64(ctx, 12) != GPR_U64(ctx, 14));
        ctx->pc = 0x1621B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621ACu;
        // 0x1621b0: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1621ac) {
            ctx->pc = 0x1620B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1620b4;
        }
    }
    ctx->pc = 0x1621B4u;
    // 0x1621b4: 0x97af0040  lhu         $t7, 0x40($sp)
    ctx->pc = 0x1621b4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1621b8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1621b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1621bc: 0xa22e001f  sb          $t6, 0x1F($s1)
    ctx->pc = 0x1621bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 31), (uint8_t)GPR_U32(ctx, 14));
    // 0x1621c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1621c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1621c4: 0xa62f0010  sh          $t7, 0x10($s1)
    ctx->pc = 0x1621c4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 15));
    // 0x1621c8: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x1621c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x1621cc: 0x8faf0048  lw          $t7, 0x48($sp)
    ctx->pc = 0x1621ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1621d0: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x1621d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    // 0x1621d4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1621d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1621d8: 0x8bab0045  lwl         $t3, 0x45($sp)
    ctx->pc = 0x1621d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 69); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x1621dc: 0x9bab0042  lwr         $t3, 0x42($sp)
    ctx->pc = 0x1621dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 66); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x1621e0: 0x87ac0046  lh          $t4, 0x46($sp)
    ctx->pc = 0x1621e0u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 70)));
    // 0x1621e4: 0xaa2b0015  swl         $t3, 0x15($s1)
    ctx->pc = 0x1621e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 21); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1621e8: 0xba2b0012  swr         $t3, 0x12($s1)
    ctx->pc = 0x1621e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 18); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1621ec: 0xa62c0016  sh          $t4, 0x16($s1)
    ctx->pc = 0x1621ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 12));
    // 0x1621f0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1621F0u;
    SET_GPR_U32(ctx, 31, 0x1621F8u);
    ctx->pc = 0x1621F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1621F0u;
    // 0x1621f4: 0x26300012  addiu       $s0, $s1, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1621F0u, 0x1621F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1621F8u;
label_1621f8:
    // 0x1621f8: 0x8fae0054  lw          $t6, 0x54($sp)
    ctx->pc = 0x1621f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1621fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1621fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162200: 0x8fad0058  lw          $t5, 0x58($sp)
    ctx->pc = 0x162200u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x162204: 0x8fac005c  lw          $t4, 0x5C($sp)
    ctx->pc = 0x162204u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x162208: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x162208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16220c: 0xae2e0024  sw          $t6, 0x24($s1)
    ctx->pc = 0x16220cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 14));
    // 0x162210: 0xae2f0020  sw          $t7, 0x20($s1)
    ctx->pc = 0x162210u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 15));
    // 0x162214: 0xae2d0028  sw          $t5, 0x28($s1)
    ctx->pc = 0x162214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 13));
    // 0x162218: 0xc058b54  jal         func_162D50
    ctx->pc = 0x162218u;
    SET_GPR_U32(ctx, 31, 0x162220u);
    ctx->pc = 0x16221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162218u;
    // 0x16221c: 0xae2c002c  sw          $t4, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162D50u, 0x162218u, 0x162220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162220u;
label_162220:
    // 0x162220: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x162220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x162224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162228: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x162228u;
    SET_GPR_U32(ctx, 31, 0x162230u);
    ctx->pc = 0x16222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162228u;
    // 0x16222c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x162228u, 0x162230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162230u;
label_162230:
    // 0x162230: 0x5440ffa0  bnel        $v0, $zero, . + 4 + (-0x60 << 2)
    ctx->pc = 0x162230u;
    {
        const bool branch_taken_0x162230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162230) {
            ctx->pc = 0x162234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162230u;
            // 0x162234: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1620B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1620b4;
        }
    }
    ctx->pc = 0x162238u;
    // 0x162238: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x162238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x16223c: 0xc058470  jal         func_1611C0
    ctx->pc = 0x16223Cu;
    SET_GPR_U32(ctx, 31, 0x162244u);
    ctx->pc = 0x162240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16223Cu;
    // 0x162240: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1611C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1611C0u, 0x16223Cu, 0x162244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162244u;
label_162244:
    // 0x162244: 0x1040ff9b  beqz        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x162244u;
    {
        const bool branch_taken_0x162244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162244u;
        // 0x162248: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162244) {
            ctx->pc = 0x1620B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1620b4;
        }
    }
    ctx->pc = 0x16224Cu;
    // 0x16224c: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x16224cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x162250: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x162250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x162254: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x162254u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x162258: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x162258u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x16225c: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x16225Cu;
    {
        const bool branch_taken_0x16225c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16225Cu;
        // 0x162260: 0x2def0001  sltiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16225c) {
            ctx->pc = 0x1620B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1620b4;
        }
    }
    ctx->pc = 0x162264u;
    // 0x162264: 0x0  nop
    ctx->pc = 0x162264u;
    // NOP
label_162268:
    // 0x162268: 0xde0d0000  ld          $t5, 0x0($s0)
    ctx->pc = 0x162268u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16226c: 0xde0e0008  ld          $t6, 0x8($s0)
    ctx->pc = 0x16226cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x162270: 0xde0f0010  ld          $t7, 0x10($s0)
    ctx->pc = 0x162270u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x162274: 0xde0a0018  ld          $t2, 0x18($s0)
    ctx->pc = 0x162274u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x162278: 0xffad0030  sd          $t5, 0x30($sp)
    ctx->pc = 0x162278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 13));
    // 0x16227c: 0xffae0038  sd          $t6, 0x38($sp)
    ctx->pc = 0x16227cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 14));
    // 0x162280: 0xffaf0040  sd          $t7, 0x40($sp)
    ctx->pc = 0x162280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 15));
    // 0x162284: 0xffaa0048  sd          $t2, 0x48($sp)
    ctx->pc = 0x162284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 10));
    // 0x162288: 0xde0d0020  ld          $t5, 0x20($s0)
    ctx->pc = 0x162288u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16228c: 0xde0e0028  ld          $t6, 0x28($s0)
    ctx->pc = 0x16228cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x162290: 0xffad0050  sd          $t5, 0x50($sp)
    ctx->pc = 0x162290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 13));
    // 0x162294: 0xffae0058  sd          $t6, 0x58($sp)
    ctx->pc = 0x162294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 14));
    // 0x162298: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x162298u;
    {
        const bool branch_taken_0x162298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162298u;
        // 0x16229c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162298) {
            ctx->pc = 0x162174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162174;
        }
    }
    ctx->pc = 0x1622A0u;
label_1622a0:
    // 0x1622a0: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x1622a0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1622a4: 0x320f0007  andi        $t7, $s0, 0x7
    ctx->pc = 0x1622a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x1622a8: 0x11e0003b  beqz        $t7, . + 4 + (0x3B << 2)
    ctx->pc = 0x1622A8u;
    {
        const bool branch_taken_0x1622a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1622ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622A8u;
        // 0x1622ac: 0x200702d  daddu       $t6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1622a8) {
            ctx->pc = 0x162398u;
            goto label_162398;
        }
    }
    ctx->pc = 0x1622B0u;
    // 0x1622b0: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x1622b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_1622b4:
    // 0x1622b4: 0x69cf0007  ldl         $t7, 0x7($t6)
    ctx->pc = 0x1622b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x1622b8: 0x6dcf0000  ldr         $t7, 0x0($t6)
    ctx->pc = 0x1622b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x1622bc: 0x69ca000f  ldl         $t2, 0xF($t6)
    ctx->pc = 0x1622bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1622c0: 0x6dca0008  ldr         $t2, 0x8($t6)
    ctx->pc = 0x1622c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1622c4: 0xb1af0007  sdl         $t7, 0x7($t5)
    ctx->pc = 0x1622c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1622c8: 0xb5af0000  sdr         $t7, 0x0($t5)
    ctx->pc = 0x1622c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1622cc: 0xb1aa000f  sdl         $t2, 0xF($t5)
    ctx->pc = 0x1622ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1622d0: 0xb5aa0008  sdr         $t2, 0x8($t5)
    ctx->pc = 0x1622d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1622d4: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x1622d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x1622d8: 0x15c4fff6  bne         $t6, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1622D8u;
    {
        const bool branch_taken_0x1622d8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 4));
        ctx->pc = 0x1622DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1622D8u;
        // 0x1622dc: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1622d8) {
            ctx->pc = 0x1622B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1622b4;
        }
    }
    ctx->pc = 0x1622E0u;
label_1622e0:
    // 0x1622e0: 0x27b00018  addiu       $s0, $sp, 0x18
    ctx->pc = 0x1622e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1622e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1622e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1622e8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x1622e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1622ec: 0xc058f92  jal         func_163E48
    ctx->pc = 0x1622ECu;
    SET_GPR_U32(ctx, 31, 0x1622F4u);
    ctx->pc = 0x1622F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1622ECu;
    // 0x1622f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163E48u, 0x1622ECu, 0x1622F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1622F4u;
label_1622f4:
    // 0x1622f4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1622f4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1622f8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1622f8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1622fc:
    // 0x1622fc: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1622fcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x162300: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x162300u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x162304: 0x2dae0017  sltiu       $t6, $t5, 0x17
    ctx->pc = 0x162304u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x162308: 0x18f6026  xor         $t4, $t4, $t7
    ctx->pc = 0x162308u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) ^ GPR_U64(ctx, 15));
    // 0x16230c: 0x0  nop
    ctx->pc = 0x16230cu;
    // NOP
    // 0x162310: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x162310u;
    {
        const bool branch_taken_0x162310 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x162314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162310u;
        // 0x162314: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162310) {
            ctx->pc = 0x1622FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1622fc;
        }
    }
    ctx->pc = 0x162318u;
    // 0x162318: 0x93ad002f  lbu         $t5, 0x2F($sp)
    ctx->pc = 0x162318u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x16231c: 0x558dff65  bnel        $t4, $t5, . + 4 + (-0x9B << 2)
    ctx->pc = 0x16231Cu;
    {
        const bool branch_taken_0x16231c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 13));
        if (branch_taken_0x16231c) {
            ctx->pc = 0x162320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16231Cu;
            // 0x162320: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1620B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1620b4;
        }
    }
    ctx->pc = 0x162324u;
    // 0x162324: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x162324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x162328: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x162328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x16232c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x16232cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x162330: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x162330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x162334: 0xa62f0010  sh          $t7, 0x10($s1)
    ctx->pc = 0x162334u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 15));
    // 0x162338: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x162338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16233c: 0xae2e0018  sw          $t6, 0x18($s1)
    ctx->pc = 0x16233cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 14));
    // 0x162340: 0xa22d001f  sb          $t5, 0x1F($s1)
    ctx->pc = 0x162340u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 31), (uint8_t)GPR_U32(ctx, 13));
    // 0x162344: 0x8bab0015  lwl         $t3, 0x15($sp)
    ctx->pc = 0x162344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 21); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x162348: 0x9bab0012  lwr         $t3, 0x12($sp)
    ctx->pc = 0x162348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 18); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x16234c: 0x87ac0016  lh          $t4, 0x16($sp)
    ctx->pc = 0x16234cu;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x162350: 0xaa2b0015  swl         $t3, 0x15($s1)
    ctx->pc = 0x162350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 21); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x162354: 0xba2b0012  swr         $t3, 0x12($s1)
    ctx->pc = 0x162354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 18); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x162358: 0xa62c0016  sh          $t4, 0x16($s1)
    ctx->pc = 0x162358u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 12));
    // 0x16235c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x16235Cu;
    SET_GPR_U32(ctx, 31, 0x162364u);
    ctx->pc = 0x162360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16235Cu;
    // 0x162360: 0x26300012  addiu       $s0, $s1, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x16235Cu, 0x162364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162364u;
label_162364:
    // 0x162364: 0x3c047fff  lui         $a0, 0x7FFF
    ctx->pc = 0x162364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32767 << 16));
    // 0x162368: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x162368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x16236c: 0xc05845c  jal         func_161170
    ctx->pc = 0x16236Cu;
    SET_GPR_U32(ctx, 31, 0x162374u);
    ctx->pc = 0x162370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16236Cu;
    // 0x162370: 0x3484fffe  ori         $a0, $a0, 0xFFFE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65534);
    ctx->in_delay_slot = false;
    ctx->pc = 0x161170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161170u, 0x16236Cu, 0x162374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162374u;
label_162374:
    // 0x162374: 0xc058b54  jal         func_162D50
    ctx->pc = 0x162374u;
    SET_GPR_U32(ctx, 31, 0x16237Cu);
    ctx->pc = 0x162378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162374u;
    // 0x162378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162D50u, 0x162374u, 0x16237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16237Cu;
label_16237c:
    // 0x16237c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16237cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x162380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162384: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x162384u;
    SET_GPR_U32(ctx, 31, 0x16238Cu);
    ctx->pc = 0x162388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162384u;
    // 0x162388: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x162384u, 0x16238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16238Cu;
label_16238c:
    // 0x16238c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x16238cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x162390: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
    ctx->pc = 0x162390u;
    {
        const bool branch_taken_0x162390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162390u;
        // 0x162394: 0x2780a  movz        $t7, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162390) {
            ctx->pc = 0x1620B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1620b4;
        }
    }
    ctx->pc = 0x162398u;
label_162398:
    // 0x162398: 0xde0d0000  ld          $t5, 0x0($s0)
    ctx->pc = 0x162398u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16239c: 0xde0e0008  ld          $t6, 0x8($s0)
    ctx->pc = 0x16239cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1623a0: 0xde0f0010  ld          $t7, 0x10($s0)
    ctx->pc = 0x1623a0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1623a4: 0xde0a0018  ld          $t2, 0x18($s0)
    ctx->pc = 0x1623a4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1623a8: 0xffad0000  sd          $t5, 0x0($sp)
    ctx->pc = 0x1623a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 13));
    // 0x1623ac: 0xffae0008  sd          $t6, 0x8($sp)
    ctx->pc = 0x1623acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 14));
    // 0x1623b0: 0xffaf0010  sd          $t7, 0x10($sp)
    ctx->pc = 0x1623b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 15));
    // 0x1623b4: 0xffaa0018  sd          $t2, 0x18($sp)
    ctx->pc = 0x1623b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 10));
    // 0x1623b8: 0xde0d0020  ld          $t5, 0x20($s0)
    ctx->pc = 0x1623b8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1623bc: 0xde0e0028  ld          $t6, 0x28($s0)
    ctx->pc = 0x1623bcu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1623c0: 0xffad0020  sd          $t5, 0x20($sp)
    ctx->pc = 0x1623c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 13));
    // 0x1623c4: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1623C4u;
    {
        const bool branch_taken_0x1623c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1623C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1623C4u;
        // 0x1623c8: 0xffae0028  sd          $t6, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1623c4) {
            ctx->pc = 0x1622E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1622e0;
        }
    }
    ctx->pc = 0x1623CCu;
    // 0x1623cc: 0x0  nop
    ctx->pc = 0x1623ccu;
    // NOP
    ctx->pc = 0x1623d0u;
}
