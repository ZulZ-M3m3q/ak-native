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

// Function: sub_001848E0
// Address: 0x1848e0 - 0x184a78
void sub_001848E0_0x1848e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001848E0_0x1848e0");
#endif

    switch (ctx->pc) {
        case 0x1848f4u: goto label_1848f4;
        case 0x184948u: goto label_184948;
        case 0x18495cu: goto label_18495c;
        case 0x184980u: goto label_184980;
        case 0x184994u: goto label_184994;
        case 0x1849b8u: goto label_1849b8;
        case 0x1849d0u: goto label_1849d0;
        case 0x184a18u: goto label_184a18;
        case 0x184a30u: goto label_184a30;
        default: break;
    }

    ctx->pc = 0x1848e0u;

    // 0x1848e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1848e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1848e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1848e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1848e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1848e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1848ec: 0xc0601f2  jal         func_1807C8
    ctx->pc = 0x1848ECu;
    SET_GPR_U32(ctx, 31, 0x1848F4u);
    ctx->pc = 0x1848F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1848ECu;
    // 0x1848f0: 0x48600  sll         $s0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1807C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1807C8u, 0x1848ECu, 0x1848F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848F4u;
label_1848f4:
    // 0x1848f4: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x1848f4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x1848f8: 0x1078c0  sll         $t7, $s0, 3
    ctx->pc = 0x1848f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1848fc: 0x1e27021  addu        $t6, $t7, $v0
    ctx->pc = 0x1848fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x184900: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x184900u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x184904: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184908: 0x2e100020  sltiu       $s0, $s0, 0x20
    ctx->pc = 0x184908u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x18490c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x18490Cu;
    {
        const bool branch_taken_0x18490c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x184910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18490Cu;
        // 0x184910: 0x34420019  ori         $v0, $v0, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18490c) {
            ctx->pc = 0x184938u;
            goto label_184938;
        }
    }
    ctx->pc = 0x184914u;
    // 0x184914: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184918: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x184918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x18491c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x18491Cu;
    {
        const bool branch_taken_0x18491c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18491Cu;
        // 0x184920: 0x34420019  ori         $v0, $v0, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18491c) {
            ctx->pc = 0x184938u;
            goto label_184938;
        }
    }
    ctx->pc = 0x184924u;
    // 0x184924: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x184924u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x184928: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18492c: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x18492cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x184930: 0xe782a  slt         $t7, $zero, $t6
    ctx->pc = 0x184930u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x184934: 0x1cf100b  movn        $v0, $t6, $t7
    ctx->pc = 0x184934u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_184938:
    // 0x184938: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x184938u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18493c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18493cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x184940: 0x3e00008  jr          $ra
    ctx->pc = 0x184940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184940u;
        // 0x184944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184948u;
label_184948:
    // 0x184948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x184948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18494c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18494cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x184950: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x184950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x184954: 0xc0622aa  jal         func_188AA8
    ctx->pc = 0x184954u;
    SET_GPR_U32(ctx, 31, 0x18495Cu);
    ctx->pc = 0x184958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184954u;
    // 0x184958: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188AA8u, 0x184954u, 0x18495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18495Cu;
label_18495c:
    // 0x18495c: 0x3c0c8000  lui         $t4, 0x8000
    ctx->pc = 0x18495cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32768 << 16));
    // 0x184960: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x184960u;
    {
        const bool branch_taken_0x184960 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x184964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184960u;
        // 0x184964: 0x202782a  slt         $t7, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184960) {
            ctx->pc = 0x184980u;
            goto label_184980;
        }
    }
    ctx->pc = 0x184968u;
    // 0x184968: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x184968u;
    {
        const bool branch_taken_0x184968 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x184968) {
            ctx->pc = 0x18496Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184968u;
            // 0x18496c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184984u;
            goto label_184984;
        }
    }
    ctx->pc = 0x184970u;
    // 0x184970: 0x340fea60  ori         $t7, $zero, 0xEA60
    ctx->pc = 0x184970u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60000);
    // 0x184974: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x184974u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x184978: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x184978u;
    {
        const bool branch_taken_0x184978 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x184978) {
            ctx->pc = 0x18497Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184978u;
            // 0x18497c: 0x202001a  div         $zero, $s0, $v0 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x184994u;
            goto label_184994;
        }
    }
    ctx->pc = 0x184980u;
label_184980:
    // 0x184980: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x184980u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_184984:
    // 0x184984: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x184984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184988: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x184988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18498c: 0x3e00008  jr          $ra
    ctx->pc = 0x18498Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18498Cu;
        // 0x184990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18498Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184994u;
label_184994:
    // 0x184994: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x184994u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x184998: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x184998u;
    {
        const bool branch_taken_0x184998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x184998) {
            ctx->pc = 0x18499Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184998u;
            // 0x18499c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1849A0u;
            goto label_1849a0;
        }
    }
    ctx->pc = 0x1849A0u;
label_1849a0:
    // 0x1849a0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1849a0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1849a4: 0x7012  mflo        $t6
    ctx->pc = 0x1849a4u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1849a8: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x1849a8u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1849ac: 0x7812  mflo        $t7
    ctx->pc = 0x1849acu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1849b0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1849B0u;
    {
        const bool branch_taken_0x1849b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1849B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1849B0u;
        // 0x1849b4: 0xa78f9abc  sh          $t7, -0x6544($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294941372), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1849b0) {
            ctx->pc = 0x184980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184980;
        }
    }
    ctx->pc = 0x1849B8u;
label_1849b8:
    // 0x1849b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1849b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1849bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1849bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1849c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1849c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1849c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1849c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1849c8: 0xc060fc4  jal         func_183F10
    ctx->pc = 0x1849C8u;
    SET_GPR_U32(ctx, 31, 0x1849D0u);
    ctx->pc = 0x1849CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1849C8u;
    // 0x1849cc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F10u, 0x1849C8u, 0x1849D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1849D0u;
label_1849d0:
    // 0x1849d0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1849d0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1849d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1849d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1849d8: 0x5e0000b  bltz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1849D8u;
    {
        const bool branch_taken_0x1849d8 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1849DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1849D8u;
        // 0x1849dc: 0x34420014  ori         $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1849d8) {
            ctx->pc = 0x184A08u;
            goto label_184a08;
        }
    }
    ctx->pc = 0x1849E0u;
    // 0x1849e0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1849e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1849e4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1849E4u;
    {
        const bool branch_taken_0x1849e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1849E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1849E4u;
        // 0x1849e8: 0x3442003a  ori         $v0, $v0, 0x3A (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1849e4) {
            ctx->pc = 0x184A08u;
            goto label_184a08;
        }
    }
    ctx->pc = 0x1849ECu;
    // 0x1849ec: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1849ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1849f0: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1849f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1849f4: 0x25ce9fe0  addiu       $t6, $t6, -0x6020
    ctx->pc = 0x1849f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942688));
    // 0x1849f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1849f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1849fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1849fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x184a00: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x184a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184a04: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x184a04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_184a08:
    // 0x184a08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x184a08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184a0c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x184a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x184a10: 0x3e00008  jr          $ra
    ctx->pc = 0x184A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A10u;
        // 0x184a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184A18u;
label_184a18:
    // 0x184a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x184a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x184a1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x184a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x184a20: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x184a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x184a24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x184a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184a28: 0xc060fc4  jal         func_183F10
    ctx->pc = 0x184A28u;
    SET_GPR_U32(ctx, 31, 0x184A30u);
    ctx->pc = 0x184A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184A28u;
    // 0x184a2c: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F10u, 0x184A28u, 0x184A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184A30u;
label_184a30:
    // 0x184a30: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x184a30u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184a34: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184a38: 0x5e0000b  bltz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x184A38u;
    {
        const bool branch_taken_0x184a38 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x184A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A38u;
        // 0x184a3c: 0x34420014  ori         $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a38) {
            ctx->pc = 0x184A68u;
            goto label_184a68;
        }
    }
    ctx->pc = 0x184A40u;
    // 0x184a40: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184a44: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x184A44u;
    {
        const bool branch_taken_0x184a44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x184A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A44u;
        // 0x184a48: 0x3442003b  ori         $v0, $v0, 0x3B (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)59);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a44) {
            ctx->pc = 0x184A68u;
            goto label_184a68;
        }
    }
    ctx->pc = 0x184A4Cu;
    // 0x184a4c: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x184a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x184a50: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x184a50u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x184a54: 0x25ce9fe0  addiu       $t6, $t6, -0x6020
    ctx->pc = 0x184a54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942688));
    // 0x184a58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x184a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184a5c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x184a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x184a60: 0x95ed0004  lhu         $t5, 0x4($t7)
    ctx->pc = 0x184a60u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x184a64: 0xa60d0000  sh          $t5, 0x0($s0)
    ctx->pc = 0x184a64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 13));
label_184a68:
    // 0x184a68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x184a68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184a6c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x184a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x184a70: 0x3e00008  jr          $ra
    ctx->pc = 0x184A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A70u;
        // 0x184a74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184A78u;
}
