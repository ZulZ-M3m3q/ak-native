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

// Function: sub_00138FE8
// Address: 0x138fe8 - 0x139078
void sub_00138FE8_0x138fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138FE8_0x138fe8");
#endif

    switch (ctx->pc) {
        case 0x138fe8u: goto label_138fe8;
        case 0x138fecu: goto label_138fec;
        case 0x138ff0u: goto label_138ff0;
        case 0x138ff4u: goto label_138ff4;
        case 0x138ff8u: goto label_138ff8;
        case 0x138ffcu: goto label_138ffc;
        case 0x139000u: goto label_139000;
        case 0x139004u: goto label_139004;
        case 0x139008u: goto label_139008;
        case 0x13900cu: goto label_13900c;
        case 0x139010u: goto label_139010;
        case 0x139014u: goto label_139014;
        case 0x139018u: goto label_139018;
        case 0x13901cu: goto label_13901c;
        case 0x139020u: goto label_139020;
        case 0x139024u: goto label_139024;
        case 0x139028u: goto label_139028;
        case 0x13902cu: goto label_13902c;
        case 0x139030u: goto label_139030;
        case 0x139034u: goto label_139034;
        case 0x139038u: goto label_139038;
        case 0x13903cu: goto label_13903c;
        case 0x139040u: goto label_139040;
        case 0x139044u: goto label_139044;
        case 0x139048u: goto label_139048;
        case 0x13904cu: goto label_13904c;
        case 0x139050u: goto label_139050;
        case 0x139054u: goto label_139054;
        case 0x139058u: goto label_139058;
        case 0x13905cu: goto label_13905c;
        case 0x139060u: goto label_139060;
        case 0x139064u: goto label_139064;
        case 0x139068u: goto label_139068;
        case 0x13906cu: goto label_13906c;
        case 0x139070u: goto label_139070;
        case 0x139074u: goto label_139074;
        default: break;
    }

    ctx->pc = 0x138fe8u;

label_138fe8:
    // 0x138fe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_138fec:
    // 0x138fec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x138fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_138ff0:
    // 0x138ff0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x138ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_138ff4:
    // 0x138ff4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_138ff8:
    // 0x138ff8: 0xc04e3e4  jal         func_138F90
label_138ffc:
    if (ctx->pc == 0x138FFCu) {
        ctx->pc = 0x138FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138FF8u;
        // 0x138ffc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139000u;
        goto label_139000;
    }
    ctx->pc = 0x138FF8u;
    SET_GPR_U32(ctx, 31, 0x139000u);
    ctx->pc = 0x138FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138FF8u;
    // 0x138ffc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F90u, 0x138FF8u, 0x139000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139000u;
label_139000:
    // 0x139000: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_139004:
    if (ctx->pc == 0x139004u) {
        ctx->pc = 0x139004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139000u;
        // 0x139004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139008u;
        goto label_139008;
    }
    ctx->pc = 0x139000u;
    {
        const bool branch_taken_0x139000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139000u;
        // 0x139004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139000) {
            ctx->pc = 0x139050u;
            goto label_139050;
        }
    }
    ctx->pc = 0x139008u;
label_139008:
    // 0x139008: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x139008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13900c:
    // 0x13900c: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x13900cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_139010:
    // 0x139010: 0x40f809  jalr        $v0
label_139014:
    if (ctx->pc == 0x139014u) {
        ctx->pc = 0x139018u;
        goto label_139018;
    }
    ctx->pc = 0x139010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139018u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139010u, 0x139018u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139018u;
label_139018:
    // 0x139018: 0xc04df66  jal         func_137D98
label_13901c:
    if (ctx->pc == 0x13901Cu) {
        ctx->pc = 0x13901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139018u;
        // 0x13901c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139020u;
        goto label_139020;
    }
    ctx->pc = 0x139018u;
    SET_GPR_U32(ctx, 31, 0x139020u);
    ctx->pc = 0x13901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139018u;
    // 0x13901c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x139018u, 0x139020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139020u;
label_139020:
    // 0x139020: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139024:
    // 0x139024: 0xc04e3e4  jal         func_138F90
label_139028:
    if (ctx->pc == 0x139028u) {
        ctx->pc = 0x139028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139024u;
        // 0x139028: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13902Cu;
        goto label_13902c;
    }
    ctx->pc = 0x139024u;
    SET_GPR_U32(ctx, 31, 0x13902Cu);
    ctx->pc = 0x139028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139024u;
    // 0x139028: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F90u, 0x139024u, 0x13902Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13902Cu;
label_13902c:
    // 0x13902c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13902cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139030:
    // 0x139030: 0xc04de78  jal         func_1379E0
label_139034:
    if (ctx->pc == 0x139034u) {
        ctx->pc = 0x139034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139030u;
        // 0x139034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139038u;
        goto label_139038;
    }
    ctx->pc = 0x139030u;
    SET_GPR_U32(ctx, 31, 0x139038u);
    ctx->pc = 0x139034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139030u;
    // 0x139034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1379E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1379E0u, 0x139030u, 0x139038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139038u;
label_139038:
    // 0x139038: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x139038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13903c:
    // 0x13903c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13903cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_139040:
    // 0x139040: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x139040u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_139044:
    // 0x139044: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x139044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_139048:
    // 0x139048: 0x804e34e  j           func_138D38
label_13904c:
    if (ctx->pc == 0x13904Cu) {
        ctx->pc = 0x13904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139048u;
        // 0x13904c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139050u;
        goto label_139050;
    }
    ctx->pc = 0x139048u;
    ctx->pc = 0x13904Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139048u;
    // 0x13904c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D38u;
    sub_00138D38_0x138d38(rdram, ctx, runtime); return;
    ctx->pc = 0x139050u;
label_139050:
    // 0x139050: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x139050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_139054:
    // 0x139054: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x139054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_139058:
    // 0x139058: 0x40f809  jalr        $v0
label_13905c:
    if (ctx->pc == 0x13905Cu) {
        ctx->pc = 0x13905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139058u;
        // 0x13905c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139060u;
        goto label_139060;
    }
    ctx->pc = 0x139058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139060u);
        ctx->pc = 0x13905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139058u;
        // 0x13905c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139058u, 0x139060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139060u;
label_139060:
    // 0x139060: 0xc04df66  jal         func_137D98
label_139064:
    if (ctx->pc == 0x139064u) {
        ctx->pc = 0x139064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139060u;
        // 0x139064: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139068u;
        goto label_139068;
    }
    ctx->pc = 0x139060u;
    SET_GPR_U32(ctx, 31, 0x139068u);
    ctx->pc = 0x139064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139060u;
    // 0x139064: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x139060u, 0x139068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139068u;
label_139068:
    // 0x139068: 0xc04de84  jal         func_137A10
label_13906c:
    if (ctx->pc == 0x13906Cu) {
        ctx->pc = 0x13906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139068u;
        // 0x13906c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139070u;
        goto label_139070;
    }
    ctx->pc = 0x139068u;
    SET_GPR_U32(ctx, 31, 0x139070u);
    ctx->pc = 0x13906Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139068u;
    // 0x13906c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A10u, 0x139068u, 0x139070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139070u;
label_139070:
    // 0x139070: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_139074:
    if (ctx->pc == 0x139074u) {
        ctx->pc = 0x139074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139070u;
        // 0x139074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139078u;
        goto label_fallthrough_0x139070;
    }
    ctx->pc = 0x139070u;
    {
        const bool branch_taken_0x139070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139070u;
        // 0x139074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139070) {
            ctx->pc = 0x13903Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13903c;
        }
    }
label_fallthrough_0x139070:
    ctx->pc = 0x139078u;
}
