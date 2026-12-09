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

// Function: sub_001626E8
// Address: 0x1626e8 - 0x162a50
void sub_001626E8_0x1626e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001626E8_0x1626e8");
#endif

    switch (ctx->pc) {
        case 0x162730u: goto label_162730;
        case 0x162760u: goto label_162760;
        case 0x162764u: goto label_162764;
        case 0x162780u: goto label_162780;
        case 0x1627b4u: goto label_1627b4;
        case 0x1627bcu: goto label_1627bc;
        case 0x16282cu: goto label_16282c;
        case 0x162838u: goto label_162838;
        case 0x162880u: goto label_162880;
        case 0x162894u: goto label_162894;
        case 0x1628c8u: goto label_1628c8;
        case 0x1628fcu: goto label_1628fc;
        case 0x162954u: goto label_162954;
        case 0x162984u: goto label_162984;
        case 0x1629ccu: goto label_1629cc;
        case 0x1629e0u: goto label_1629e0;
        case 0x162a14u: goto label_162a14;
        default: break;
    }

    ctx->pc = 0x1626e8u;

    // 0x1626e8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1626e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1626ec: 0x30ef0004  andi        $t7, $a3, 0x4
    ctx->pc = 0x1626ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
    // 0x1626f0: 0xffb200d0  sd          $s2, 0xD0($sp)
    ctx->pc = 0x1626f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 18));
    // 0x1626f4: 0xffb000c0  sd          $s0, 0xC0($sp)
    ctx->pc = 0x1626f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 16));
    // 0x1626f8: 0xffb100c8  sd          $s1, 0xC8($sp)
    ctx->pc = 0x1626f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 17));
    // 0x1626fc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1626fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162700: 0xffb300d8  sd          $s3, 0xD8($sp)
    ctx->pc = 0x162700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 19));
    // 0x162704: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x162704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162708: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x162708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x16270c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x16270cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162710: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x162710u;
    {
        const bool branch_taken_0x162710 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x162714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162710u;
        // 0x162714: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162710) {
            ctx->pc = 0x1627B4u;
            goto label_1627b4;
        }
    }
    ctx->pc = 0x162718u;
    // 0x162718: 0x927825  or          $t7, $a0, $s2
    ctx->pc = 0x162718u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 18));
    // 0x16271c: 0x240682d  daddu       $t5, $s2, $zero
    ctx->pc = 0x16271cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162720: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x162720u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x162724: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x162724u;
    {
        const bool branch_taken_0x162724 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x162728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162724u;
        // 0x162728: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162724) {
            ctx->pc = 0x162780u;
            goto label_162780;
        }
    }
    ctx->pc = 0x16272Cu;
    // 0x16272c: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x16272cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_162730:
    // 0x162730: 0x69c90007  ldl         $t1, 0x7($t6)
    ctx->pc = 0x162730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x162734: 0x6dc90000  ldr         $t1, 0x0($t6)
    ctx->pc = 0x162734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x162738: 0x69ca000f  ldl         $t2, 0xF($t6)
    ctx->pc = 0x162738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x16273c: 0x6dca0008  ldr         $t2, 0x8($t6)
    ctx->pc = 0x16273cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x162740: 0xb1a90007  sdl         $t1, 0x7($t5)
    ctx->pc = 0x162740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162744: 0xb5a90000  sdr         $t1, 0x0($t5)
    ctx->pc = 0x162744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162748: 0xb1aa000f  sdl         $t2, 0xF($t5)
    ctx->pc = 0x162748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x16274c: 0xb5aa0008  sdr         $t2, 0x8($t5)
    ctx->pc = 0x16274cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162750: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x162750u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x162754: 0x15c4fff6  bne         $t6, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x162754u;
    {
        const bool branch_taken_0x162754 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 4));
        ctx->pc = 0x162758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162754u;
        // 0x162758: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162754) {
            ctx->pc = 0x162730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162730;
        }
    }
    ctx->pc = 0x16275Cu;
    // 0x16275c: 0x0  nop
    ctx->pc = 0x16275cu;
    // NOP
label_162760:
    // 0x162760: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x162760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_162764:
    // 0x162764: 0xdfb000c0  ld          $s0, 0xC0($sp)
    ctx->pc = 0x162764u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x162768: 0xdfb100c8  ld          $s1, 0xC8($sp)
    ctx->pc = 0x162768u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x16276c: 0xdfb200d0  ld          $s2, 0xD0($sp)
    ctx->pc = 0x16276cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x162770: 0xdfb300d8  ld          $s3, 0xD8($sp)
    ctx->pc = 0x162770u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x162774: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x162774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x162778: 0x3e00008  jr          $ra
    ctx->pc = 0x162778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162778u;
        // 0x16277c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162780u;
label_162780:
    // 0x162780: 0xdc8d0000  ld          $t5, 0x0($a0)
    ctx->pc = 0x162780u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x162784: 0xdc8e0008  ld          $t6, 0x8($a0)
    ctx->pc = 0x162784u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x162788: 0xdc8f0010  ld          $t7, 0x10($a0)
    ctx->pc = 0x162788u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x16278c: 0xdc890018  ld          $t1, 0x18($a0)
    ctx->pc = 0x16278cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x162790: 0xfe4d0000  sd          $t5, 0x0($s2)
    ctx->pc = 0x162790u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 13));
    // 0x162794: 0xfe4e0008  sd          $t6, 0x8($s2)
    ctx->pc = 0x162794u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 14));
    // 0x162798: 0xfe4f0010  sd          $t7, 0x10($s2)
    ctx->pc = 0x162798u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 15));
    // 0x16279c: 0xfe490018  sd          $t1, 0x18($s2)
    ctx->pc = 0x16279cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 9));
    // 0x1627a0: 0xdc8d0020  ld          $t5, 0x20($a0)
    ctx->pc = 0x1627a0u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1627a4: 0xdc8e0028  ld          $t6, 0x28($a0)
    ctx->pc = 0x1627a4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1627a8: 0xfe4d0020  sd          $t5, 0x20($s2)
    ctx->pc = 0x1627a8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 32), GPR_U64(ctx, 13));
    // 0x1627ac: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1627ACu;
    {
        const bool branch_taken_0x1627ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1627B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1627ACu;
        // 0x1627b0: 0xfe4e0028  sd          $t6, 0x28($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 40), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1627ac) {
            ctx->pc = 0x162760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162760;
        }
    }
    ctx->pc = 0x1627B4u;
label_1627b4:
    // 0x1627b4: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x1627B4u;
    SET_GPR_U32(ctx, 31, 0x1627BCu);
    ctx->pc = 0x1627B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1627B4u;
    // 0x1627b8: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x1627B4u, 0x1627BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1627BCu;
label_1627bc:
    // 0x1627bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1627bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1627c0: 0x1260ffe8  beqz        $s3, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1627C0u;
    {
        const bool branch_taken_0x1627c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1627C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1627C0u;
        // 0x1627c4: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1627c0) {
            ctx->pc = 0x162764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162764;
        }
    }
    ctx->pc = 0x1627C8u;
    // 0x1627c8: 0x322f0010  andi        $t7, $s1, 0x10
    ctx->pc = 0x1627c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16);
    // 0x1627cc: 0x11e0004b  beqz        $t7, . + 4 + (0x4B << 2)
    ctx->pc = 0x1627CCu;
    {
        const bool branch_taken_0x1627cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1627D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1627CCu;
        // 0x1627d0: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1627cc) {
            ctx->pc = 0x1628FCu;
            goto label_1628fc;
        }
    }
    ctx->pc = 0x1627D4u;
    // 0x1627d4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1627d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1627d8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1627d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1627dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1627dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1627e0: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x1627e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1627e4: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x1627e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1627e8: 0x8e0c0008  lw          $t4, 0x8($s0)
    ctx->pc = 0x1627e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1627ec: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x1627ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x1627f0: 0xafad003c  sw          $t5, 0x3C($sp)
    ctx->pc = 0x1627f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 13));
    // 0x1627f4: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x1627f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
    // 0x1627f8: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x1627f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1627fc: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x1627fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x162800: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x162800u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x162804: 0x8a0a0015  lwl         $t2, 0x15($s0)
    ctx->pc = 0x162804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 21); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x162808: 0x9a0a0012  lwr         $t2, 0x12($s0)
    ctx->pc = 0x162808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 18); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x16280c: 0x860b0016  lh          $t3, 0x16($s0)
    ctx->pc = 0x16280cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x162810: 0xabaa0045  swl         $t2, 0x45($sp)
    ctx->pc = 0x162810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 69); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x162814: 0xbbaa0042  swr         $t2, 0x42($sp)
    ctx->pc = 0x162814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 66); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x162818: 0xa7ab0046  sh          $t3, 0x46($sp)
    ctx->pc = 0x162818u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 70), (uint16_t)GPR_U32(ctx, 11));
    // 0x16281c: 0xa7af0040  sh          $t7, 0x40($sp)
    ctx->pc = 0x16281cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 15));
    // 0x162820: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x162820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x162824: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x162824u;
    SET_GPR_U32(ctx, 31, 0x16282Cu);
    ctx->pc = 0x162828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162824u;
    // 0x162828: 0xa3a0005f  sb          $zero, 0x5F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x162824u, 0x16282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16282Cu;
label_16282c:
    // 0x16282c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x16282cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162830: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x162830u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162834: 0x27ad0040  addiu       $t5, $sp, 0x40
    ctx->pc = 0x162834u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_162838:
    // 0x162838: 0x1ab7821  addu        $t7, $t5, $t3
    ctx->pc = 0x162838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x16283c: 0x91ee0008  lbu         $t6, 0x8($t7)
    ctx->pc = 0x16283cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x162840: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x162840u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x162844: 0x2d6f0017  sltiu       $t7, $t3, 0x17
    ctx->pc = 0x162844u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x162848: 0x0  nop
    ctx->pc = 0x162848u;
    // NOP
    // 0x16284c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16284Cu;
    {
        const bool branch_taken_0x16284c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x162850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16284Cu;
        // 0x162850: 0x14e5026  xor         $t2, $t2, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16284c) {
            ctx->pc = 0x162838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162838;
        }
    }
    ctx->pc = 0x162854u;
    // 0x162854: 0x7baf0050  lq          $t7, 0x50($sp)
    ctx->pc = 0x162854u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162858: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x162858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16285c: 0x7bae0040  lq          $t6, 0x40($sp)
    ctx->pc = 0x16285cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x162860: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x162860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x162864: 0x7faf0020  sq          $t7, 0x20($sp)
    ctx->pc = 0x162864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 15));
    // 0x162868: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x162868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x16286c: 0x7fae0010  sq          $t6, 0x10($sp)
    ctx->pc = 0x16286cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 14));
    // 0x162870: 0x7baf0030  lq          $t7, 0x30($sp)
    ctx->pc = 0x162870u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x162874: 0xa3aa002f  sb          $t2, 0x2F($sp)
    ctx->pc = 0x162874u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 47), (uint8_t)GPR_U32(ctx, 10));
    // 0x162878: 0xc058f76  jal         func_163DD8
    ctx->pc = 0x162878u;
    SET_GPR_U32(ctx, 31, 0x162880u);
    ctx->pc = 0x16287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162878u;
    // 0x16287c: 0x7faf0000  sq          $t7, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163DD8u, 0x162878u, 0x162880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162880u;
label_162880:
    // 0x162880: 0x240702d  daddu       $t6, $s2, $zero
    ctx->pc = 0x162880u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162884: 0x324f0007  andi        $t7, $s2, 0x7
    ctx->pc = 0x162884u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
    // 0x162888: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x162888u;
    {
        const bool branch_taken_0x162888 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162888u;
        // 0x16288c: 0x3a0682d  daddu       $t5, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162888) {
            ctx->pc = 0x1628C8u;
            goto label_1628c8;
        }
    }
    ctx->pc = 0x162890u;
    // 0x162890: 0x27af0030  addiu       $t7, $sp, 0x30
    ctx->pc = 0x162890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_162894:
    // 0x162894: 0x69a90007  ldl         $t1, 0x7($t5)
    ctx->pc = 0x162894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x162898: 0x6da90000  ldr         $t1, 0x0($t5)
    ctx->pc = 0x162898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x16289c: 0x69aa000f  ldl         $t2, 0xF($t5)
    ctx->pc = 0x16289cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1628a0: 0x6daa0008  ldr         $t2, 0x8($t5)
    ctx->pc = 0x1628a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1628a4: 0xb1c90007  sdl         $t1, 0x7($t6)
    ctx->pc = 0x1628a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1628a8: 0xb5c90000  sdr         $t1, 0x0($t6)
    ctx->pc = 0x1628a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1628ac: 0xb1ca000f  sdl         $t2, 0xF($t6)
    ctx->pc = 0x1628acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1628b0: 0xb5ca0008  sdr         $t2, 0x8($t6)
    ctx->pc = 0x1628b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1628b4: 0x25ad0010  addiu       $t5, $t5, 0x10
    ctx->pc = 0x1628b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x1628b8: 0x15affff6  bne         $t5, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1628B8u;
    {
        const bool branch_taken_0x1628b8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1628BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628B8u;
        // 0x1628bc: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1628b8) {
            ctx->pc = 0x162894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162894;
        }
    }
    ctx->pc = 0x1628C0u;
    // 0x1628c0: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x1628C0u;
    {
        const bool branch_taken_0x1628c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1628C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628C0u;
        // 0x1628c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1628c0) {
            ctx->pc = 0x162764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162764;
        }
    }
    ctx->pc = 0x1628C8u;
label_1628c8:
    // 0x1628c8: 0xdfad0000  ld          $t5, 0x0($sp)
    ctx->pc = 0x1628c8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1628cc: 0xdfae0008  ld          $t6, 0x8($sp)
    ctx->pc = 0x1628ccu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1628d0: 0xdfaf0010  ld          $t7, 0x10($sp)
    ctx->pc = 0x1628d0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1628d4: 0xdfa90018  ld          $t1, 0x18($sp)
    ctx->pc = 0x1628d4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1628d8: 0xfe4d0000  sd          $t5, 0x0($s2)
    ctx->pc = 0x1628d8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 13));
    // 0x1628dc: 0xfe4e0008  sd          $t6, 0x8($s2)
    ctx->pc = 0x1628dcu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 14));
    // 0x1628e0: 0xfe4f0010  sd          $t7, 0x10($s2)
    ctx->pc = 0x1628e0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 15));
    // 0x1628e4: 0xfe490018  sd          $t1, 0x18($s2)
    ctx->pc = 0x1628e4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 9));
    // 0x1628e8: 0xdfad0020  ld          $t5, 0x20($sp)
    ctx->pc = 0x1628e8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1628ec: 0xdfae0028  ld          $t6, 0x28($sp)
    ctx->pc = 0x1628ecu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1628f0: 0xfe4d0020  sd          $t5, 0x20($s2)
    ctx->pc = 0x1628f0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 32), GPR_U64(ctx, 13));
    // 0x1628f4: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x1628F4u;
    {
        const bool branch_taken_0x1628f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1628F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628F4u;
        // 0x1628f8: 0xfe4e0028  sd          $t6, 0x28($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 40), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1628f4) {
            ctx->pc = 0x162760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162760;
        }
    }
    ctx->pc = 0x1628FCu;
label_1628fc:
    // 0x1628fc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1628fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x162900: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x162900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x162904: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x162904u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x162908: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x162908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16290c: 0x8e0c0008  lw          $t4, 0x8($s0)
    ctx->pc = 0x16290cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x162910: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x162910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x162914: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x162914u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x162918: 0xafaf0090  sw          $t7, 0x90($sp)
    ctx->pc = 0x162918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
    // 0x16291c: 0xafac0098  sw          $t4, 0x98($sp)
    ctx->pc = 0x16291cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 12));
    // 0x162920: 0xafad009c  sw          $t5, 0x9C($sp)
    ctx->pc = 0x162920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 13));
    // 0x162924: 0x240f0110  addiu       $t7, $zero, 0x110
    ctx->pc = 0x162924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x162928: 0xafae0094  sw          $t6, 0x94($sp)
    ctx->pc = 0x162928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 14));
    // 0x16292c: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x16292cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x162930: 0x8a0a0015  lwl         $t2, 0x15($s0)
    ctx->pc = 0x162930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 21); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x162934: 0x9a0a0012  lwr         $t2, 0x12($s0)
    ctx->pc = 0x162934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 18); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x162938: 0x860b0016  lh          $t3, 0x16($s0)
    ctx->pc = 0x162938u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x16293c: 0xabaa00a5  swl         $t2, 0xA5($sp)
    ctx->pc = 0x16293cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 165); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x162940: 0xbbaa00a2  swr         $t2, 0xA2($sp)
    ctx->pc = 0x162940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 162); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x162944: 0xa7ab00a6  sh          $t3, 0xA6($sp)
    ctx->pc = 0x162944u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 166), (uint16_t)GPR_U32(ctx, 11));
    // 0x162948: 0xa7af00a0  sh          $t7, 0xA0($sp)
    ctx->pc = 0x162948u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 15));
    // 0x16294c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x16294Cu;
    SET_GPR_U32(ctx, 31, 0x162954u);
    ctx->pc = 0x162950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16294Cu;
    // 0x162950: 0xafae00a8  sw          $t6, 0xA8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x16294Cu, 0x162954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162954u;
label_162954:
    // 0x162954: 0x8e0c002c  lw          $t4, 0x2C($s0)
    ctx->pc = 0x162954u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x162958: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x162958u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16295c: 0x8e0d0020  lw          $t5, 0x20($s0)
    ctx->pc = 0x16295cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x162960: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x162960u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162964: 0x8e0e0024  lw          $t6, 0x24($s0)
    ctx->pc = 0x162964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x162968: 0x27a900a0  addiu       $t1, $sp, 0xA0
    ctx->pc = 0x162968u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x16296c: 0x8e0f0028  lw          $t7, 0x28($s0)
    ctx->pc = 0x16296cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x162970: 0xafad00b0  sw          $t5, 0xB0($sp)
    ctx->pc = 0x162970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 13));
    // 0x162974: 0xafae00b4  sw          $t6, 0xB4($sp)
    ctx->pc = 0x162974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 14));
    // 0x162978: 0xafaf00b8  sw          $t7, 0xB8($sp)
    ctx->pc = 0x162978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 15));
    // 0x16297c: 0xafac00bc  sw          $t4, 0xBC($sp)
    ctx->pc = 0x16297cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 12));
    // 0x162980: 0xa3a000af  sb          $zero, 0xAF($sp)
    ctx->pc = 0x162980u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 175), (uint8_t)GPR_U32(ctx, 0));
label_162984:
    // 0x162984: 0x12b7821  addu        $t7, $t1, $t3
    ctx->pc = 0x162984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x162988: 0x91ee0008  lbu         $t6, 0x8($t7)
    ctx->pc = 0x162988u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x16298c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x16298cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x162990: 0x2d6f0007  sltiu       $t7, $t3, 0x7
    ctx->pc = 0x162990u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x162994: 0x0  nop
    ctx->pc = 0x162994u;
    // NOP
    // 0x162998: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x162998u;
    {
        const bool branch_taken_0x162998 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162998u;
        // 0x16299c: 0x14e5026  xor         $t2, $t2, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162998) {
            ctx->pc = 0x162984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162984;
        }
    }
    ctx->pc = 0x1629A0u;
    // 0x1629a0: 0x7baf00a0  lq          $t7, 0xA0($sp)
    ctx->pc = 0x1629a0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1629a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1629a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1629a8: 0x7bae00b0  lq          $t6, 0xB0($sp)
    ctx->pc = 0x1629a8u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1629ac: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x1629acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1629b0: 0x7faf0070  sq          $t7, 0x70($sp)
    ctx->pc = 0x1629b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 15));
    // 0x1629b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1629b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1629b8: 0x7fae0080  sq          $t6, 0x80($sp)
    ctx->pc = 0x1629b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 14));
    // 0x1629bc: 0x7baf0090  lq          $t7, 0x90($sp)
    ctx->pc = 0x1629bcu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1629c0: 0xa3aa007f  sb          $t2, 0x7F($sp)
    ctx->pc = 0x1629c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 127), (uint8_t)GPR_U32(ctx, 10));
    // 0x1629c4: 0xc058f76  jal         func_163DD8
    ctx->pc = 0x1629C4u;
    SET_GPR_U32(ctx, 31, 0x1629CCu);
    ctx->pc = 0x1629C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1629C4u;
    // 0x1629c8: 0x7faf0060  sq          $t7, 0x60($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163DD8u, 0x1629C4u, 0x1629CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1629CCu;
label_1629cc:
    // 0x1629cc: 0x27ad0060  addiu       $t5, $sp, 0x60
    ctx->pc = 0x1629ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1629d0: 0x324f0007  andi        $t7, $s2, 0x7
    ctx->pc = 0x1629d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
    // 0x1629d4: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1629D4u;
    {
        const bool branch_taken_0x1629d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1629D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1629D4u;
        // 0x1629d8: 0x240702d  daddu       $t6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1629d4) {
            ctx->pc = 0x162A14u;
            goto label_162a14;
        }
    }
    ctx->pc = 0x1629DCu;
    // 0x1629dc: 0x27af0090  addiu       $t7, $sp, 0x90
    ctx->pc = 0x1629dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1629e0:
    // 0x1629e0: 0x69a90007  ldl         $t1, 0x7($t5)
    ctx->pc = 0x1629e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1629e4: 0x6da90000  ldr         $t1, 0x0($t5)
    ctx->pc = 0x1629e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1629e8: 0x69aa000f  ldl         $t2, 0xF($t5)
    ctx->pc = 0x1629e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1629ec: 0x6daa0008  ldr         $t2, 0x8($t5)
    ctx->pc = 0x1629ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1629f0: 0xb1c90007  sdl         $t1, 0x7($t6)
    ctx->pc = 0x1629f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1629f4: 0xb5c90000  sdr         $t1, 0x0($t6)
    ctx->pc = 0x1629f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1629f8: 0xb1ca000f  sdl         $t2, 0xF($t6)
    ctx->pc = 0x1629f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1629fc: 0xb5ca0008  sdr         $t2, 0x8($t6)
    ctx->pc = 0x1629fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162a00: 0x25ad0010  addiu       $t5, $t5, 0x10
    ctx->pc = 0x162a00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x162a04: 0x15affff6  bne         $t5, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x162A04u;
    {
        const bool branch_taken_0x162a04 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x162A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A04u;
        // 0x162a08: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162a04) {
            ctx->pc = 0x1629E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1629e0;
        }
    }
    ctx->pc = 0x162A0Cu;
    // 0x162a0c: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x162A0Cu;
    {
        const bool branch_taken_0x162a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A0Cu;
        // 0x162a10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162a0c) {
            ctx->pc = 0x162764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162764;
        }
    }
    ctx->pc = 0x162A14u;
label_162a14:
    // 0x162a14: 0xdfad0060  ld          $t5, 0x60($sp)
    ctx->pc = 0x162a14u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x162a18: 0xdfae0068  ld          $t6, 0x68($sp)
    ctx->pc = 0x162a18u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x162a1c: 0xdfaf0070  ld          $t7, 0x70($sp)
    ctx->pc = 0x162a1cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x162a20: 0xdfa90078  ld          $t1, 0x78($sp)
    ctx->pc = 0x162a20u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x162a24: 0xfe4d0000  sd          $t5, 0x0($s2)
    ctx->pc = 0x162a24u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 13));
    // 0x162a28: 0xfe4e0008  sd          $t6, 0x8($s2)
    ctx->pc = 0x162a28u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 14));
    // 0x162a2c: 0xfe4f0010  sd          $t7, 0x10($s2)
    ctx->pc = 0x162a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 15));
    // 0x162a30: 0xfe490018  sd          $t1, 0x18($s2)
    ctx->pc = 0x162a30u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 9));
    // 0x162a34: 0xdfad0080  ld          $t5, 0x80($sp)
    ctx->pc = 0x162a34u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x162a38: 0xdfae0088  ld          $t6, 0x88($sp)
    ctx->pc = 0x162a38u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x162a3c: 0xfe4d0020  sd          $t5, 0x20($s2)
    ctx->pc = 0x162a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 32), GPR_U64(ctx, 13));
    // 0x162a40: 0xfe4e0028  sd          $t6, 0x28($s2)
    ctx->pc = 0x162a40u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 40), GPR_U64(ctx, 14));
    // 0x162a44: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x162A44u;
    {
        const bool branch_taken_0x162a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A44u;
        // 0x162a48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162a44) {
            ctx->pc = 0x162764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162764;
        }
    }
    ctx->pc = 0x162A4Cu;
    // 0x162a4c: 0x0  nop
    ctx->pc = 0x162a4cu;
    // NOP
    ctx->pc = 0x162a50u;
}
