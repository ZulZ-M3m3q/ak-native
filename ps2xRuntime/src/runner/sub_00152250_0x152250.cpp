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

// Function: sub_00152250
// Address: 0x152250 - 0x152338
void sub_00152250_0x152250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152250_0x152250");
#endif

    switch (ctx->pc) {
        case 0x152250u: goto label_152250;
        case 0x152254u: goto label_152254;
        case 0x152258u: goto label_152258;
        case 0x15225cu: goto label_15225c;
        case 0x152260u: goto label_152260;
        case 0x152264u: goto label_152264;
        case 0x152268u: goto label_152268;
        case 0x15226cu: goto label_15226c;
        case 0x152270u: goto label_152270;
        case 0x152274u: goto label_152274;
        case 0x152278u: goto label_152278;
        case 0x15227cu: goto label_15227c;
        case 0x152280u: goto label_152280;
        case 0x152284u: goto label_152284;
        case 0x152288u: goto label_152288;
        case 0x15228cu: goto label_15228c;
        case 0x152290u: goto label_152290;
        case 0x152294u: goto label_152294;
        case 0x152298u: goto label_152298;
        case 0x15229cu: goto label_15229c;
        case 0x1522a0u: goto label_1522a0;
        case 0x1522a4u: goto label_1522a4;
        case 0x1522a8u: goto label_1522a8;
        case 0x1522acu: goto label_1522ac;
        case 0x1522b0u: goto label_1522b0;
        case 0x1522b4u: goto label_1522b4;
        case 0x1522b8u: goto label_1522b8;
        case 0x1522bcu: goto label_1522bc;
        case 0x1522c0u: goto label_1522c0;
        case 0x1522c4u: goto label_1522c4;
        case 0x1522c8u: goto label_1522c8;
        case 0x1522ccu: goto label_1522cc;
        case 0x1522d0u: goto label_1522d0;
        case 0x1522d4u: goto label_1522d4;
        case 0x1522d8u: goto label_1522d8;
        case 0x1522dcu: goto label_1522dc;
        case 0x1522e0u: goto label_1522e0;
        case 0x1522e4u: goto label_1522e4;
        case 0x1522e8u: goto label_1522e8;
        case 0x1522ecu: goto label_1522ec;
        case 0x1522f0u: goto label_1522f0;
        case 0x1522f4u: goto label_1522f4;
        case 0x1522f8u: goto label_1522f8;
        case 0x1522fcu: goto label_1522fc;
        case 0x152300u: goto label_152300;
        case 0x152304u: goto label_152304;
        case 0x152308u: goto label_152308;
        case 0x15230cu: goto label_15230c;
        case 0x152310u: goto label_152310;
        case 0x152314u: goto label_152314;
        case 0x152318u: goto label_152318;
        case 0x15231cu: goto label_15231c;
        case 0x152320u: goto label_152320;
        case 0x152324u: goto label_152324;
        case 0x152328u: goto label_152328;
        case 0x15232cu: goto label_15232c;
        case 0x152330u: goto label_152330;
        case 0x152334u: goto label_152334;
        default: break;
    }

    ctx->pc = 0x152250u;

label_152250:
    // 0x152250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x152250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_152254:
    // 0x152254: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x152254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_152258:
    // 0x152258: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x152258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_15225c:
    // 0x15225c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15225cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_152260:
    // 0x152260: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x152260u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_152264:
    // 0x152264: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x152264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_152268:
    // 0x152268: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x152268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15226c:
    // 0x15226c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15226cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_152270:
    // 0x152270: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x152270u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_152274:
    // 0x152274: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x152274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_152278:
    // 0x152278: 0xc059b40  jal         func_166D00
label_15227c:
    if (ctx->pc == 0x15227Cu) {
        ctx->pc = 0x15227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152278u;
        // 0x15227c: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152280u;
        goto label_152280;
    }
    ctx->pc = 0x152278u;
    SET_GPR_U32(ctx, 31, 0x152280u);
    ctx->pc = 0x15227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152278u;
    // 0x15227c: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x152278u, 0x152280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152280u;
label_152280:
    // 0x152280: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x152280u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_152284:
    // 0x152284: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x152284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_152288:
    // 0x152288: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_15228c:
    if (ctx->pc == 0x15228Cu) {
        ctx->pc = 0x15228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152288u;
        // 0x15228c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152290u;
        goto label_152290;
    }
    ctx->pc = 0x152288u;
    {
        const bool branch_taken_0x152288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152288u;
        // 0x15228c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152288) {
            ctx->pc = 0x15232Cu;
            goto label_15232c;
        }
    }
    ctx->pc = 0x152290u;
label_152290:
    // 0x152290: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x152290u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
label_152294:
    // 0x152294: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x152294u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
label_152298:
    // 0x152298: 0x25ef23d0  addiu       $t7, $t7, 0x23D0
    ctx->pc = 0x152298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9168));
label_15229c:
    // 0x15229c: 0xac52003c  sw          $s2, 0x3C($v0)
    ctx->pc = 0x15229cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 18));
label_1522a0:
    // 0x1522a0: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x1522a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
label_1522a4:
    // 0x1522a4: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x1522a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
label_1522a8:
    // 0x1522a8: 0x31adfffe  andi        $t5, $t5, 0xFFFE
    ctx->pc = 0x1522a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65534);
label_1522ac:
    // 0x1522ac: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x1522acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_1522b0:
    // 0x1522b0: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x1522b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
label_1522b4:
    // 0x1522b4: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x1522b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
label_1522b8:
    // 0x1522b8: 0x25ef25b0  addiu       $t7, $t7, 0x25B0
    ctx->pc = 0x1522b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9648));
label_1522bc:
    // 0x1522bc: 0x25ce25a8  addiu       $t6, $t6, 0x25A8
    ctx->pc = 0x1522bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 9640));
label_1522c0:
    // 0x1522c0: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x1522c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
label_1522c4:
    // 0x1522c4: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x1522c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
label_1522c8:
    // 0x1522c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1522c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1522cc:
    // 0x1522cc: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x1522ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_1522d0:
    // 0x1522d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1522d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1522d4:
    // 0x1522d4: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x1522d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1522d8:
    // 0x1522d8: 0x40f809  jalr        $v0
label_1522dc:
    if (ctx->pc == 0x1522DCu) {
        ctx->pc = 0x1522E0u;
        goto label_1522e0;
    }
    ctx->pc = 0x1522D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1522E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1522D8u, 0x1522E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1522E0u;
label_1522e0:
    // 0x1522e0: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x1522e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
label_1522e4:
    // 0x1522e4: 0x26240044  addiu       $a0, $s1, 0x44
    ctx->pc = 0x1522e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_1522e8:
    // 0x1522e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1522e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1522ec:
    // 0x1522ec: 0xc07ffb0  jal         func_1FFEC0
label_1522f0:
    if (ctx->pc == 0x1522F0u) {
        ctx->pc = 0x1522F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1522ECu;
        // 0x1522f0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1522F4u;
        goto label_1522f4;
    }
    ctx->pc = 0x1522ECu;
    SET_GPR_U32(ctx, 31, 0x1522F4u);
    ctx->pc = 0x1522F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1522ECu;
    // 0x1522f0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1522ECu, 0x1522F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1522F4u;
label_1522f4:
    // 0x1522f4: 0x26240054  addiu       $a0, $s1, 0x54
    ctx->pc = 0x1522f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
label_1522f8:
    // 0x1522f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1522f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1522fc:
    // 0x1522fc: 0xc07ffb0  jal         func_1FFEC0
label_152300:
    if (ctx->pc == 0x152300u) {
        ctx->pc = 0x152300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1522FCu;
        // 0x152300: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152304u;
        goto label_152304;
    }
    ctx->pc = 0x1522FCu;
    SET_GPR_U32(ctx, 31, 0x152304u);
    ctx->pc = 0x152300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1522FCu;
    // 0x152300: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1522FCu, 0x152304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152304u;
label_152304:
    // 0x152304: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x152304u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_152308:
    // 0x152308: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x152308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15230c:
    // 0x15230c: 0x25efad50  addiu       $t7, $t7, -0x52B0
    ctx->pc = 0x15230cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946128));
label_152310:
    // 0x152310: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x152310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
label_152314:
    // 0x152314: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152314u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152318:
    // 0x152318: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152318u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15231c:
    // 0x15231c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15231cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_152320:
    // 0x152320: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x152320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_152324:
    // 0x152324: 0x3e00008  jr          $ra
label_152328:
    if (ctx->pc == 0x152328u) {
        ctx->pc = 0x152328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152324u;
        // 0x152328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15232Cu;
        goto label_15232c;
    }
    ctx->pc = 0x152324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152324u;
        // 0x152328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15232Cu;
label_15232c:
    // 0x15232c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_152330:
    if (ctx->pc == 0x152330u) {
        ctx->pc = 0x152330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15232Cu;
        // 0x152330: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152334u;
        goto label_152334;
    }
    ctx->pc = 0x15232Cu;
    {
        const bool branch_taken_0x15232c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15232Cu;
        // 0x152330: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15232c) {
            ctx->pc = 0x152314u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152314;
        }
    }
    ctx->pc = 0x152334u;
label_152334:
    // 0x152334: 0x0  nop
    ctx->pc = 0x152334u;
    // NOP
    ctx->pc = 0x152338u;
}
