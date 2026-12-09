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

// Function: sub_00251298
// Address: 0x251298 - 0x251350
void sub_00251298_0x251298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251298_0x251298");
#endif

    switch (ctx->pc) {
        case 0x2512dcu: goto label_2512dc;
        case 0x2512fcu: goto label_2512fc;
        case 0x25131cu: goto label_25131c;
        case 0x251324u: goto label_251324;
        case 0x25133cu: goto label_25133c;
        default: break;
    }

    ctx->pc = 0x251298u;

    // 0x251298: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x251298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25129c: 0x2c8f0001  sltiu       $t7, $a0, 0x1
    ctx->pc = 0x25129cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2512a0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2512a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2512a4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x2512a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x2512a8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2512a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2512ac: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2512acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x2512b0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2512b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2512b4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x2512b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x2512b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2512b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2512bc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2512bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2512c0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2512c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2512c4: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x2512c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x2512c8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x2512C8u;
    {
        const bool branch_taken_0x2512c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2512CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512C8u;
        // 0x2512cc: 0xa4a023  subu        $s4, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2512c8) {
            ctx->pc = 0x2512DCu;
            goto label_2512dc;
        }
    }
    ctx->pc = 0x2512D0u;
    // 0x2512d0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2512d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2512d4: 0xc07a864  jal         func_1EA190
    ctx->pc = 0x2512D4u;
    SET_GPR_U32(ctx, 31, 0x2512DCu);
    ctx->pc = 0x2512D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2512D4u;
    // 0x2512d8: 0x24843868  addiu       $a0, $a0, 0x3868 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA190u, 0x2512D4u, 0x2512DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2512DCu;
label_2512dc:
    // 0x2512dc: 0x1653000f  bne         $s2, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x2512DCu;
    {
        const bool branch_taken_0x2512dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x2512E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512DCu;
        // 0x2512e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2512dc) {
            ctx->pc = 0x25131Cu;
            goto label_25131c;
        }
    }
    ctx->pc = 0x2512E4u;
    // 0x2512e4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x2512e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x2512e8: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x2512e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x2512ec: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x2512ecu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x2512f0: 0x25c2000c  addiu       $v0, $t6, 0xC
    ctx->pc = 0x2512f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x2512f4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2512f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2512f8: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x2512f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
label_2512fc:
    // 0x2512fc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2512fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251300: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x251300u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x251304: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x251304u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251308: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x251308u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25130c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x25130cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251310: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x251310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x251314: 0x3e00008  jr          $ra
    ctx->pc = 0x251314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251314u;
        // 0x251318: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25131Cu;
label_25131c:
    // 0x25131c: 0xc094180  jal         func_250600
    ctx->pc = 0x25131Cu;
    SET_GPR_U32(ctx, 31, 0x251324u);
    ctx->pc = 0x251320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25131Cu;
    // 0x251320: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250600u, 0x25131Cu, 0x251324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251324u;
label_251324:
    // 0x251324: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x251324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x251328: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x251328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25132c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25132cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251330: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x251330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251334: 0xc0934f2  jal         func_24D3C8
    ctx->pc = 0x251334u;
    SET_GPR_U32(ctx, 31, 0x25133Cu);
    ctx->pc = 0x251338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251334u;
    // 0x251338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D3C8u, 0x251334u, 0x25133Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25133Cu;
label_25133c:
    // 0x25133c: 0xae140000  sw          $s4, 0x0($s0)
    ctx->pc = 0x25133cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
    // 0x251340: 0x2347821  addu        $t7, $s1, $s4
    ctx->pc = 0x251340u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x251344: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x251344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251348: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x251348u;
    {
        const bool branch_taken_0x251348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251348u;
        // 0x25134c: 0xa1e00000  sb          $zero, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251348) {
            ctx->pc = 0x2512FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2512fc;
        }
    }
    ctx->pc = 0x251350u;
}
