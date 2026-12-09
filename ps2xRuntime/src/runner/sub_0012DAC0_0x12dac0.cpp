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

// Function: sub_0012DAC0
// Address: 0x12dac0 - 0x12dbb8
void sub_0012DAC0_0x12dac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DAC0_0x12dac0");
#endif

    switch (ctx->pc) {
        case 0x12daecu: goto label_12daec;
        case 0x12dafcu: goto label_12dafc;
        case 0x12db18u: goto label_12db18;
        case 0x12db20u: goto label_12db20;
        case 0x12db74u: goto label_12db74;
        case 0x12db8cu: goto label_12db8c;
        case 0x12db94u: goto label_12db94;
        default: break;
    }

    ctx->pc = 0x12dac0u;

    // 0x12dac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12dac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12dac4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x12dac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dac8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12dac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12dacc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12daccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12dad0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x12dad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dad4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x12dad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x12dad8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12dad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12dadc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12dadcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12dae0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x12dae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dae4: 0xc0805d4  jal         func_201750
    ctx->pc = 0x12DAE4u;
    SET_GPR_U32(ctx, 31, 0x12DAECu);
    ctx->pc = 0x12DAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DAE4u;
    // 0x12dae8: 0x24a5b1a8  addiu       $a1, $a1, -0x4E58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x12DAE4u, 0x12DAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DAECu;
label_12daec:
    // 0x12daec: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x12daecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x12daf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12daf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12daf4: 0xc0804ce  jal         func_201338
    ctx->pc = 0x12DAF4u;
    SET_GPR_U32(ctx, 31, 0x12DAFCu);
    ctx->pc = 0x12DAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DAF4u;
    // 0x12daf8: 0x24a5a3c0  addiu       $a1, $a1, -0x5C40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x12DAF4u, 0x12DAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DAFCu;
label_12dafc:
    // 0x12dafc: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x12dafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x12db00: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x12db00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x12db04: 0x2052818  mult        $a1, $s0, $a1
    ctx->pc = 0x12db04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x12db08: 0x25efb1f0  addiu       $t7, $t7, -0x4E10
    ctx->pc = 0x12db08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947312));
    // 0x12db0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12db0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12db10: 0xc0804ce  jal         func_201338
    ctx->pc = 0x12DB10u;
    SET_GPR_U32(ctx, 31, 0x12DB18u);
    ctx->pc = 0x12DB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DB10u;
    // 0x12db14: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x12DB10u, 0x12DB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DB18u;
label_12db18:
    // 0x12db18: 0xc041468  jal         func_1051A0
    ctx->pc = 0x12DB18u;
    SET_GPR_U32(ctx, 31, 0x12DB20u);
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x12DB18u, 0x12DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DB20u;
label_12db20:
    // 0x12db20: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x12db20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x12db24: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x12db24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12db28: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x12db28u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x12db2c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x12db2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x12db30: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x12DB30u;
    {
        const bool branch_taken_0x12db30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12db30) {
            ctx->pc = 0x12DB34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12DB30u;
            // 0x12db34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12DB38u;
            goto label_12db38;
        }
    }
    ctx->pc = 0x12DB38u;
label_12db38:
    // 0x12db38: 0x24a5a3b0  addiu       $a1, $a1, -0x5C50
    ctx->pc = 0x12db38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943664));
    // 0x12db3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12db3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12db40: 0x1012  mflo        $v0
    ctx->pc = 0x12db40u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x12db44: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x12db44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12db48: 0x284c000d  slti        $t4, $v0, 0xD
    ctx->pc = 0x12db48u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x12db4c: 0x284d000a  slti        $t5, $v0, 0xA
    ctx->pc = 0x12db4cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x12db50: 0x1ec700b  movn        $t6, $t7, $t4
    ctx->pc = 0x12db50u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x12db54: 0x9012  mflo        $s2
    ctx->pc = 0x12db54u;
    SET_GPR_U64(ctx, 18, ctx->lo);
    // 0x12db58: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x12db58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x12db5c: 0x160f0003  bne         $s0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12DB5Cu;
    {
        const bool branch_taken_0x12db5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x12DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DB5Cu;
        // 0x12db60: 0x39ad0000  xori        $t5, $t5, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12db5c) {
            ctx->pc = 0x12DB6Cu;
            goto label_12db6c;
        }
    }
    ctx->pc = 0x12DB64u;
    // 0x12db64: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x12db64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12db68: 0x1cd900a  movz        $s2, $t6, $t5
    ctx->pc = 0x12db68u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 14));
label_12db6c:
    // 0x12db6c: 0xc080998  jal         func_202660
    ctx->pc = 0x12DB6Cu;
    SET_GPR_U32(ctx, 31, 0x12DB74u);
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x12DB6Cu, 0x12DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DB74u;
label_12db74:
    // 0x12db74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12db74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12db78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12DB78u;
    {
        const bool branch_taken_0x12db78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DB78u;
        // 0x12db7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12db78) {
            ctx->pc = 0x12DB8Cu;
            goto label_12db8c;
        }
    }
    ctx->pc = 0x12DB80u;
    // 0x12db80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x12db80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12db84: 0xc08040e  jal         func_201038
    ctx->pc = 0x12DB84u;
    SET_GPR_U32(ctx, 31, 0x12DB8Cu);
    ctx->pc = 0x12DB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DB84u;
    // 0x12db88: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12DB84u, 0x12DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DB8Cu;
label_12db8c:
    // 0x12db8c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x12DB8Cu;
    SET_GPR_U32(ctx, 31, 0x12DB94u);
    ctx->pc = 0x12DB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DB8Cu;
    // 0x12db90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x12DB8Cu, 0x12DB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DB94u;
label_12db94:
    // 0x12db94: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x12db94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x12db98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12db98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12db9c: 0xa040fffc  sb          $zero, -0x4($v0)
    ctx->pc = 0x12db9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967292), (uint8_t)GPR_U32(ctx, 0));
    // 0x12dba0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12dba0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12dba4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12dba4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12dba8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x12dba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12dbac: 0x3e00008  jr          $ra
    ctx->pc = 0x12DBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DBACu;
        // 0x12dbb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DBB4u;
    // 0x12dbb4: 0x0  nop
    ctx->pc = 0x12dbb4u;
    // NOP
    ctx->pc = 0x12dbb8u;
}
