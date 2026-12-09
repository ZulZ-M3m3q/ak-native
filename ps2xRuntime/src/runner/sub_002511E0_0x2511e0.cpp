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

// Function: sub_002511E0
// Address: 0x2511e0 - 0x251298
void sub_002511E0_0x2511e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002511E0_0x2511e0");
#endif

    switch (ctx->pc) {
        case 0x251224u: goto label_251224;
        case 0x251244u: goto label_251244;
        case 0x251264u: goto label_251264;
        case 0x25126cu: goto label_25126c;
        case 0x251284u: goto label_251284;
        default: break;
    }

    ctx->pc = 0x2511e0u;

    // 0x2511e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2511e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2511e4: 0x2c8f0001  sltiu       $t7, $a0, 0x1
    ctx->pc = 0x2511e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2511e8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2511e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2511ec: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x2511ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x2511f0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2511f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2511f4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2511f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x2511f8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2511f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2511fc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x2511fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x251200: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x251200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251204: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x251204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x251208: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x251208u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25120c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x25120cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x251210: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x251210u;
    {
        const bool branch_taken_0x251210 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x251214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251210u;
        // 0x251214: 0xa4a023  subu        $s4, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251210) {
            ctx->pc = 0x251224u;
            goto label_251224;
        }
    }
    ctx->pc = 0x251218u;
    // 0x251218: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x251218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x25121c: 0xc07a864  jal         func_1EA190
    ctx->pc = 0x25121Cu;
    SET_GPR_U32(ctx, 31, 0x251224u);
    ctx->pc = 0x251220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25121Cu;
    // 0x251220: 0x24843868  addiu       $a0, $a0, 0x3868 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA190u, 0x25121Cu, 0x251224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251224u;
label_251224:
    // 0x251224: 0x1653000f  bne         $s2, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x251224u;
    {
        const bool branch_taken_0x251224 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x251228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251224u;
        // 0x251228: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251224) {
            ctx->pc = 0x251264u;
            goto label_251264;
        }
    }
    ctx->pc = 0x25122Cu;
    // 0x25122c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x25122cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x251230: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x251230u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x251234: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x251234u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x251238: 0x25c2000c  addiu       $v0, $t6, 0xC
    ctx->pc = 0x251238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x25123c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x25123cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x251240: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x251240u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
label_251244:
    // 0x251244: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x251244u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251248: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x251248u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25124c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x25124cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251250: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x251250u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x251254: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x251254u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251258: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x251258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x25125c: 0x3e00008  jr          $ra
    ctx->pc = 0x25125Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25125Cu;
        // 0x251260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25125Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251264u;
label_251264:
    // 0x251264: 0xc094180  jal         func_250600
    ctx->pc = 0x251264u;
    SET_GPR_U32(ctx, 31, 0x25126Cu);
    ctx->pc = 0x251268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251264u;
    // 0x251268: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250600u, 0x251264u, 0x25126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25126Cu;
label_25126c:
    // 0x25126c: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x25126cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x251270: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x251270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251274: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x251274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251278: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x251278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25127c: 0xc0934e4  jal         func_24D390
    ctx->pc = 0x25127Cu;
    SET_GPR_U32(ctx, 31, 0x251284u);
    ctx->pc = 0x251280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25127Cu;
    // 0x251280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D390u, 0x25127Cu, 0x251284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251284u;
label_251284:
    // 0x251284: 0xae140000  sw          $s4, 0x0($s0)
    ctx->pc = 0x251284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
    // 0x251288: 0x2347821  addu        $t7, $s1, $s4
    ctx->pc = 0x251288u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x25128c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x25128cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251290: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x251290u;
    {
        const bool branch_taken_0x251290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251290u;
        // 0x251294: 0xa1e00000  sb          $zero, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251290) {
            ctx->pc = 0x251244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251244;
        }
    }
    ctx->pc = 0x251298u;
}
