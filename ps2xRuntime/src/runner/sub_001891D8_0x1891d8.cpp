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

// Function: sub_001891D8
// Address: 0x1891d8 - 0x1894c0
void sub_001891D8_0x1891d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001891D8_0x1891d8");
#endif

    switch (ctx->pc) {
        case 0x189208u: goto label_189208;
        case 0x18920cu: goto label_18920c;
        case 0x18921cu: goto label_18921c;
        case 0x189230u: goto label_189230;
        case 0x189238u: goto label_189238;
        case 0x189244u: goto label_189244;
        case 0x18924cu: goto label_18924c;
        case 0x189254u: goto label_189254;
        case 0x189268u: goto label_189268;
        case 0x189270u: goto label_189270;
        case 0x189288u: goto label_189288;
        case 0x1892ecu: goto label_1892ec;
        case 0x189304u: goto label_189304;
        case 0x189310u: goto label_189310;
        case 0x189318u: goto label_189318;
        case 0x189334u: goto label_189334;
        case 0x189370u: goto label_189370;
        case 0x189410u: goto label_189410;
        case 0x189440u: goto label_189440;
        case 0x189468u: goto label_189468;
        case 0x189488u: goto label_189488;
        case 0x1894a8u: goto label_1894a8;
        default: break;
    }

    ctx->pc = 0x1891d8u;

    // 0x1891d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1891d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1891dc: 0x8f8e9b84  lw          $t6, -0x647C($gp)
    ctx->pc = 0x1891dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941572)));
    // 0x1891e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1891e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1891e4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1891e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1891e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1891e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1891ec: 0x11cf001e  beq         $t6, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1891ECu;
    {
        const bool branch_taken_0x1891ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1891F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1891ECu;
        // 0x1891f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1891ec) {
            ctx->pc = 0x189268u;
            goto label_189268;
        }
    }
    ctx->pc = 0x1891F4u;
    // 0x1891f4: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x1891f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1891f8: 0x51e00016  beql        $t7, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1891F8u;
    {
        const bool branch_taken_0x1891f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1891f8) {
            ctx->pc = 0x1891FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1891F8u;
            // 0x1891fc: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189254u;
            goto label_189254;
        }
    }
    ctx->pc = 0x189200u;
    // 0x189200: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x189200u;
    {
        const bool branch_taken_0x189200 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x189204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189200u;
        // 0x189204: 0x8f8e9b70  lw          $t6, -0x6490($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189200) {
            ctx->pc = 0x18921Cu;
            goto label_18921c;
        }
    }
    ctx->pc = 0x189208u;
label_189208:
    // 0x189208: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x189208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18920c:
    // 0x18920c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18920cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x189210: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x189210u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189214: 0x3e00008  jr          $ra
    ctx->pc = 0x189214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189214u;
        // 0x189218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18921Cu;
label_18921c:
    // 0x18921c: 0xee7821  addu        $t7, $a3, $t6
    ctx->pc = 0x18921cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
    // 0x189220: 0xcf782b  sltu        $t7, $a2, $t7
    ctx->pc = 0x189220u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x189224: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x189224u;
    {
        const bool branch_taken_0x189224 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x189228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189224u;
        // 0x189228: 0xc77823  subu        $t7, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189224) {
            ctx->pc = 0x18924Cu;
            goto label_18924c;
        }
    }
    ctx->pc = 0x18922Cu;
    // 0x18922c: 0xaf8fa344  sw          $t7, -0x5CBC($gp)
    ctx->pc = 0x18922cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943556), GPR_U32(ctx, 15));
label_189230:
    // 0x189230: 0xc06238c  jal         func_188E30
    ctx->pc = 0x189230u;
    SET_GPR_U32(ctx, 31, 0x189238u);
    ctx->pc = 0x189234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189230u;
    // 0x189234: 0x8f86a344  lw          $a2, -0x5CBC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E30u, 0x189230u, 0x189238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189238u;
label_189238:
    // 0x189238: 0xaf82a348  sw          $v0, -0x5CB8($gp)
    ctx->pc = 0x189238u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943560), GPR_U32(ctx, 2));
    // 0x18923c: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x18923Cu;
    {
        const bool branch_taken_0x18923c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18923Cu;
        // 0x189240: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18923c) {
            ctx->pc = 0x189208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189208;
        }
    }
    ctx->pc = 0x189244u;
label_189244:
    // 0x189244: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x189244u;
    {
        const bool branch_taken_0x189244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189244u;
        // 0x189248: 0xaf8f9b84  sw          $t7, -0x647C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941572), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189244) {
            ctx->pc = 0x189208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189208;
        }
    }
    ctx->pc = 0x18924Cu;
label_18924c:
    // 0x18924c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x18924Cu;
    {
        const bool branch_taken_0x18924c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18924Cu;
        // 0x189250: 0xaf8ea344  sw          $t6, -0x5CBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943556), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18924c) {
            ctx->pc = 0x189230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189230;
        }
    }
    ctx->pc = 0x189254u;
label_189254:
    // 0x189254: 0x15cfffed  bne         $t6, $t7, . + 4 + (-0x13 << 2)
    ctx->pc = 0x189254u;
    {
        const bool branch_taken_0x189254 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x189258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189254u;
        // 0x189258: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189254) {
            ctx->pc = 0x18920Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18920c;
        }
    }
    ctx->pc = 0x18925Cu;
    // 0x18925c: 0xaf809b84  sw          $zero, -0x647C($gp)
    ctx->pc = 0x18925cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941572), GPR_U32(ctx, 0));
    // 0x189260: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x189260u;
    {
        const bool branch_taken_0x189260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189260u;
        // 0x189264: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189260) {
            ctx->pc = 0x189208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189208;
        }
    }
    ctx->pc = 0x189268u;
label_189268:
    // 0x189268: 0xc062392  jal         func_188E48
    ctx->pc = 0x189268u;
    SET_GPR_U32(ctx, 31, 0x189270u);
    ctx->pc = 0x18926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189268u;
    // 0x18926c: 0x8f84a348  lw          $a0, -0x5CB8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E48u, 0x189268u, 0x189270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189270u;
label_189270:
    // 0x189270: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x189270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189274: 0x144fffe5  bne         $v0, $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x189274u;
    {
        const bool branch_taken_0x189274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x189278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189274u;
        // 0x189278: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189274) {
            ctx->pc = 0x18920Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18920c;
        }
    }
    ctx->pc = 0x18927Cu;
    // 0x18927c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x18927Cu;
    {
        const bool branch_taken_0x18927c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18927Cu;
        // 0x189280: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18927c) {
            ctx->pc = 0x189244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189244;
        }
    }
    ctx->pc = 0x189284u;
    // 0x189284: 0x0  nop
    ctx->pc = 0x189284u;
    // NOP
label_189288:
    // 0x189288: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x189288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18928c: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x18928cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x189290: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x189290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x189294: 0x35ce001f  ori         $t6, $t6, 0x1F
    ctx->pc = 0x189294u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)31);
    // 0x189298: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x189298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18929c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18929cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1892a0: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1892a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1892a4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1892a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1892a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1892a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1892ac: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1892acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1892b0: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x1892b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1892b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1892b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1892b8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1892b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1892bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1892bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1892c0: 0x2e2f0040  sltiu       $t7, $s1, 0x40
    ctx->pc = 0x1892c0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1892c4: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x1892C4u;
    {
        const bool branch_taken_0x1892c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1892C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1892C4u;
        // 0x1892c8: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1892c4) {
            ctx->pc = 0x189348u;
            goto label_189348;
        }
    }
    ctx->pc = 0x1892CCu;
    // 0x1892cc: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1892ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1892d0: 0x10a0001d  beqz        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1892D0u;
    {
        const bool branch_taken_0x1892d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1892D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1892D0u;
        // 0x1892d4: 0x35ce0027  ori         $t6, $t6, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)39);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1892d0) {
            ctx->pc = 0x189348u;
            goto label_189348;
        }
    }
    ctx->pc = 0x1892D8u;
    // 0x1892d8: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1892d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1892dc: 0x1100001a  beqz        $t0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1892DCu;
    {
        const bool branch_taken_0x1892dc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1892E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1892DCu;
        // 0x1892e0: 0x35ce0037  ori         $t6, $t6, 0x37 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)55);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1892dc) {
            ctx->pc = 0x189348u;
            goto label_189348;
        }
    }
    ctx->pc = 0x1892E4u;
    // 0x1892e4: 0xc061574  jal         func_1855D0
    ctx->pc = 0x1892E4u;
    SET_GPR_U32(ctx, 31, 0x1892ECu);
    ctx->pc = 0x1892E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1892E4u;
    // 0x1892e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1855D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855D0u, 0x1892E4u, 0x1892ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1892ECu;
label_1892ec:
    // 0x1892ec: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1892ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1892f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1892f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1892f4: 0x4400014  bltz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1892F4u;
    {
        const bool branch_taken_0x1892f4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1892F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1892F4u;
        // 0x1892f8: 0x35ce001d  ori         $t6, $t6, 0x1D (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)29);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1892f4) {
            ctx->pc = 0x189348u;
            goto label_189348;
        }
    }
    ctx->pc = 0x1892FCu;
    // 0x1892fc: 0xc0616fa  jal         func_185BE8
    ctx->pc = 0x1892FCu;
    SET_GPR_U32(ctx, 31, 0x189304u);
    ctx->pc = 0x185BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185BE8u, 0x1892FCu, 0x189304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189304u;
label_189304:
    // 0x189304: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x189304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189308: 0xc061582  jal         func_185608
    ctx->pc = 0x189308u;
    SET_GPR_U32(ctx, 31, 0x189310u);
    ctx->pc = 0x18930Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189308u;
    // 0x18930c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185608u, 0x189308u, 0x189310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189310u;
label_189310:
    // 0x189310: 0xc0615ac  jal         func_1856B0
    ctx->pc = 0x189310u;
    SET_GPR_U32(ctx, 31, 0x189318u);
    ctx->pc = 0x189314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189310u;
    // 0x189314: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856B0u, 0x189310u, 0x189318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189318u;
label_189318:
    // 0x189318: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x189318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18931c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18931cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189320: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x189320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189324: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x189324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189328: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x189328u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18932c: 0xc0622e0  jal         func_188B80
    ctx->pc = 0x18932Cu;
    SET_GPR_U32(ctx, 31, 0x189334u);
    ctx->pc = 0x189330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18932Cu;
    // 0x189330: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188B80u, 0x18932Cu, 0x189334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189334u;
label_189334:
    // 0x189334: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x189334u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x189338: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x189338u;
    {
        const bool branch_taken_0x189338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189338u;
        // 0x18933c: 0x35ce0020  ori         $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x189338) {
            ctx->pc = 0x189348u;
            goto label_189348;
        }
    }
    ctx->pc = 0x189340u;
    // 0x189340: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x189340u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x189344: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x189344u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_189348:
    // 0x189348: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x189348u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18934c: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x18934cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189350: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x189350u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x189354: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x189354u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189358: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x189358u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18935c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18935cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189360: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x189360u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x189364: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x189364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x189368: 0x3e00008  jr          $ra
    ctx->pc = 0x189368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189368u;
        // 0x18936c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189370u;
label_189370:
    // 0x189370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189374: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x189374u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18937c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18937cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x189380: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x189380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189384: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x189384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18938c: 0x80624a2  j           func_189288
    ctx->pc = 0x18938Cu;
    ctx->pc = 0x189390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18938Cu;
    // 0x189390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189288u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_189288;
    ctx->pc = 0x189394u;
    // 0x189394: 0x0  nop
    ctx->pc = 0x189394u;
    // NOP
    // 0x189398: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18939c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x18939cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1893a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1893a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1893a4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1893a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1893a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1893a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1893ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1893acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1893b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1893b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1893b4: 0x80624a2  j           func_189288
    ctx->pc = 0x1893B4u;
    ctx->pc = 0x1893B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1893B4u;
    // 0x1893b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189288u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_189288;
    ctx->pc = 0x1893BCu;
    // 0x1893bc: 0x0  nop
    ctx->pc = 0x1893bcu;
    // NOP
    // 0x1893c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1893c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1893c4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1893c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1893c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1893c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1893cc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1893ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1893d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1893d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1893d4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1893d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1893d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1893d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1893dc: 0x80624a2  j           func_189288
    ctx->pc = 0x1893DCu;
    ctx->pc = 0x1893E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1893DCu;
    // 0x1893e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189288u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_189288;
    ctx->pc = 0x1893E4u;
    // 0x1893e4: 0x0  nop
    ctx->pc = 0x1893e4u;
    // NOP
    // 0x1893e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1893e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1893ec: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1893ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1893f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1893f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1893f4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1893f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1893f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1893f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1893fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1893fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189404: 0x80624a2  j           func_189288
    ctx->pc = 0x189404u;
    ctx->pc = 0x189408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189404u;
    // 0x189408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189288u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_189288;
    ctx->pc = 0x18940Cu;
    // 0x18940c: 0x0  nop
    ctx->pc = 0x18940cu;
    // NOP
label_189410:
    // 0x189410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189414: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x189414u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189418: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x189418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18941c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x18941cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189420: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x189420u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x189424: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x189424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x189428: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x189428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18942c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x18942cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189430: 0x1e0402d  daddu       $t0, $t7, $zero
    ctx->pc = 0x189430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189434: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x189434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x189438: 0xc0622e0  jal         func_188B80
    ctx->pc = 0x189438u;
    SET_GPR_U32(ctx, 31, 0x189440u);
    ctx->pc = 0x18943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189438u;
    // 0x18943c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188B80u, 0x189438u, 0x189440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189440u;
label_189440:
    // 0x189440: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x189440u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189444: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x189444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x189448: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x189448u;
    {
        const bool branch_taken_0x189448 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189448u;
        // 0x18944c: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x189448) {
            ctx->pc = 0x189458u;
            goto label_189458;
        }
    }
    ctx->pc = 0x189450u;
    // 0x189450: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x189450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x189454: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x189454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_189458:
    // 0x189458: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x189458u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18945c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18945cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x189460: 0x3e00008  jr          $ra
    ctx->pc = 0x189460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189460u;
        // 0x189464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189468u;
label_189468:
    // 0x189468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18946c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x18946cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189474: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x189474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189478: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x189478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18947c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18947cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189480: 0x8062504  j           func_189410
    ctx->pc = 0x189480u;
    ctx->pc = 0x189484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189480u;
    // 0x189484: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189410u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_189410;
    ctx->pc = 0x189488u;
label_189488:
    // 0x189488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18948c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x18948cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189494: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x189494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189498: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x189498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18949c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18949cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1894a0: 0x8062504  j           func_189410
    ctx->pc = 0x1894A0u;
    ctx->pc = 0x1894A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1894A0u;
    // 0x1894a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189410u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_189410;
    ctx->pc = 0x1894A8u;
label_1894a8:
    // 0x1894a8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1894a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1894ac: 0x8de2d540  lw          $v0, -0x2AC0($t7)
    ctx->pc = 0x1894acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x40D540u));
    // 0x1894b0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1894b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1894b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1894B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1894B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1894B4u;
        // 0x1894b8: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1894B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1894BCu;
    // 0x1894bc: 0x0  nop
    ctx->pc = 0x1894bcu;
    // NOP
    ctx->pc = 0x1894c0u;
}
