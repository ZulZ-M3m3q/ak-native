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

// Function: sub_0013A120
// Address: 0x13a120 - 0x13a220
void sub_0013A120_0x13a120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A120_0x13a120");
#endif

    switch (ctx->pc) {
        case 0x13a120u: goto label_13a120;
        case 0x13a124u: goto label_13a124;
        case 0x13a128u: goto label_13a128;
        case 0x13a12cu: goto label_13a12c;
        case 0x13a130u: goto label_13a130;
        case 0x13a134u: goto label_13a134;
        case 0x13a138u: goto label_13a138;
        case 0x13a13cu: goto label_13a13c;
        case 0x13a140u: goto label_13a140;
        case 0x13a144u: goto label_13a144;
        case 0x13a148u: goto label_13a148;
        case 0x13a14cu: goto label_13a14c;
        case 0x13a150u: goto label_13a150;
        case 0x13a154u: goto label_13a154;
        case 0x13a158u: goto label_13a158;
        case 0x13a15cu: goto label_13a15c;
        case 0x13a160u: goto label_13a160;
        case 0x13a164u: goto label_13a164;
        case 0x13a168u: goto label_13a168;
        case 0x13a16cu: goto label_13a16c;
        case 0x13a170u: goto label_13a170;
        case 0x13a174u: goto label_13a174;
        case 0x13a178u: goto label_13a178;
        case 0x13a17cu: goto label_13a17c;
        case 0x13a180u: goto label_13a180;
        case 0x13a184u: goto label_13a184;
        case 0x13a188u: goto label_13a188;
        case 0x13a18cu: goto label_13a18c;
        case 0x13a190u: goto label_13a190;
        case 0x13a194u: goto label_13a194;
        case 0x13a198u: goto label_13a198;
        case 0x13a19cu: goto label_13a19c;
        case 0x13a1a0u: goto label_13a1a0;
        case 0x13a1a4u: goto label_13a1a4;
        case 0x13a1a8u: goto label_13a1a8;
        case 0x13a1acu: goto label_13a1ac;
        case 0x13a1b0u: goto label_13a1b0;
        case 0x13a1b4u: goto label_13a1b4;
        case 0x13a1b8u: goto label_13a1b8;
        case 0x13a1bcu: goto label_13a1bc;
        case 0x13a1c0u: goto label_13a1c0;
        case 0x13a1c4u: goto label_13a1c4;
        case 0x13a1c8u: goto label_13a1c8;
        case 0x13a1ccu: goto label_13a1cc;
        case 0x13a1d0u: goto label_13a1d0;
        case 0x13a1d4u: goto label_13a1d4;
        case 0x13a1d8u: goto label_13a1d8;
        case 0x13a1dcu: goto label_13a1dc;
        case 0x13a1e0u: goto label_13a1e0;
        case 0x13a1e4u: goto label_13a1e4;
        case 0x13a1e8u: goto label_13a1e8;
        case 0x13a1ecu: goto label_13a1ec;
        case 0x13a1f0u: goto label_13a1f0;
        case 0x13a1f4u: goto label_13a1f4;
        case 0x13a1f8u: goto label_13a1f8;
        case 0x13a1fcu: goto label_13a1fc;
        case 0x13a200u: goto label_13a200;
        case 0x13a204u: goto label_13a204;
        case 0x13a208u: goto label_13a208;
        case 0x13a20cu: goto label_13a20c;
        case 0x13a210u: goto label_13a210;
        case 0x13a214u: goto label_13a214;
        case 0x13a218u: goto label_13a218;
        case 0x13a21cu: goto label_13a21c;
        default: break;
    }

    ctx->pc = 0x13a120u;

label_13a120:
    // 0x13a120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13a120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13a124:
    // 0x13a124: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13a124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13a128:
    // 0x13a128: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13a128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_13a12c:
    // 0x13a12c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13a12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_13a130:
    // 0x13a130: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13a130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13a134:
    // 0x13a134: 0xc04e35e  jal         func_138D78
label_13a138:
    if (ctx->pc == 0x13A138u) {
        ctx->pc = 0x13A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A134u;
        // 0x13a138: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A13Cu;
        goto label_13a13c;
    }
    ctx->pc = 0x13A134u;
    SET_GPR_U32(ctx, 31, 0x13A13Cu);
    ctx->pc = 0x13A138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A134u;
    // 0x13a138: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D78u, 0x13A134u, 0x13A13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A13Cu;
label_13a13c:
    // 0x13a13c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x13a13cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13a140:
    // 0x13a140: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x13a140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_13a144:
    // 0x13a144: 0x40f809  jalr        $v0
label_13a148:
    if (ctx->pc == 0x13A148u) {
        ctx->pc = 0x13A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A144u;
        // 0x13a148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A14Cu;
        goto label_13a14c;
    }
    ctx->pc = 0x13A144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A14Cu);
        ctx->pc = 0x13A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A144u;
        // 0x13a148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A144u, 0x13A14Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A14Cu;
label_13a14c:
    // 0x13a14c: 0xc04df66  jal         func_137D98
label_13a150:
    if (ctx->pc == 0x13A150u) {
        ctx->pc = 0x13A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A14Cu;
        // 0x13a150: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A154u;
        goto label_13a154;
    }
    ctx->pc = 0x13A14Cu;
    SET_GPR_U32(ctx, 31, 0x13A154u);
    ctx->pc = 0x13A150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A14Cu;
    // 0x13a150: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x13A14Cu, 0x13A154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A154u;
label_13a154:
    // 0x13a154: 0xc04def6  jal         func_137BD8
label_13a158:
    if (ctx->pc == 0x13A158u) {
        ctx->pc = 0x13A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A154u;
        // 0x13a158: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A15Cu;
        goto label_13a15c;
    }
    ctx->pc = 0x13A154u;
    SET_GPR_U32(ctx, 31, 0x13A15Cu);
    ctx->pc = 0x13A158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A154u;
    // 0x13a158: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BD8u, 0x13A154u, 0x13A15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A15Cu;
label_13a15c:
    // 0x13a15c: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x13a15cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
label_13a160:
    // 0x13a160: 0xc04e7f2  jal         func_139FC8
label_13a164:
    if (ctx->pc == 0x13A164u) {
        ctx->pc = 0x13A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A160u;
        // 0x13a164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A168u;
        goto label_13a168;
    }
    ctx->pc = 0x13A160u;
    SET_GPR_U32(ctx, 31, 0x13A168u);
    ctx->pc = 0x13A164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A160u;
    // 0x13a164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139FC8u, 0x13A160u, 0x13A168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A168u;
label_13a168:
    // 0x13a168: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13a168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a16c:
    // 0x13a16c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_13a170:
    if (ctx->pc == 0x13A170u) {
        ctx->pc = 0x13A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A16Cu;
        // 0x13a170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A174u;
        goto label_13a174;
    }
    ctx->pc = 0x13A16Cu;
    {
        const bool branch_taken_0x13a16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A16Cu;
        // 0x13a170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a16c) {
            ctx->pc = 0x13A1A0u;
            goto label_13a1a0;
        }
    }
    ctx->pc = 0x13A174u;
label_13a174:
    // 0x13a174: 0xc04e254  jal         func_138950
label_13a178:
    if (ctx->pc == 0x13A178u) {
        ctx->pc = 0x13A17Cu;
        goto label_13a17c;
    }
    ctx->pc = 0x13A174u;
    SET_GPR_U32(ctx, 31, 0x13A17Cu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13A174u, 0x13A17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A17Cu;
label_13a17c:
    // 0x13a17c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a180:
    // 0x13a180: 0xc04e808  jal         func_13A020
label_13a184:
    if (ctx->pc == 0x13A184u) {
        ctx->pc = 0x13A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A180u;
        // 0x13a184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A188u;
        goto label_13a188;
    }
    ctx->pc = 0x13A180u;
    SET_GPR_U32(ctx, 31, 0x13A188u);
    ctx->pc = 0x13A184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A180u;
    // 0x13a184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13A180u, 0x13A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A188u;
label_13a188:
    // 0x13a188: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13a188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13a18c:
    // 0x13a18c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13a18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a190:
    // 0x13a190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a194:
    // 0x13a194: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x13a194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13a198:
    // 0x13a198: 0x1c0f809  jalr        $t6
label_13a19c:
    if (ctx->pc == 0x13A19Cu) {
        ctx->pc = 0x13A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A198u;
        // 0x13a19c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A1A0u;
        goto label_13a1a0;
    }
    ctx->pc = 0x13A198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x13A1A0u);
        ctx->pc = 0x13A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A198u;
        // 0x13a19c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A198u, 0x13A1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A1A0u;
label_13a1a0:
    // 0x13a1a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13a1a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13a1a4:
    // 0x13a1a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13a1a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13a1a8:
    // 0x13a1a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13a1a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13a1ac:
    // 0x13a1ac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13a1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13a1b0:
    // 0x13a1b0: 0x3e00008  jr          $ra
label_13a1b4:
    if (ctx->pc == 0x13A1B4u) {
        ctx->pc = 0x13A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1B0u;
        // 0x13a1b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A1B8u;
        goto label_13a1b8;
    }
    ctx->pc = 0x13A1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1B0u;
        // 0x13a1b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A1B8u;
label_13a1b8:
    // 0x13a1b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13a1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_13a1bc:
    // 0x13a1bc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x13a1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_13a1c0:
    // 0x13a1c0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13a1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_13a1c4:
    // 0x13a1c4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x13a1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_13a1c8:
    // 0x13a1c8: 0xc04e7d2  jal         func_139F48
label_13a1cc:
    if (ctx->pc == 0x13A1CCu) {
        ctx->pc = 0x13A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1C8u;
        // 0x13a1cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A1D0u;
        goto label_13a1d0;
    }
    ctx->pc = 0x13A1C8u;
    SET_GPR_U32(ctx, 31, 0x13A1D0u);
    ctx->pc = 0x13A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A1C8u;
    // 0x13a1cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139F48u, 0x13A1C8u, 0x13A1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A1D0u;
label_13a1d0:
    // 0x13a1d0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x13a1d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_13a1d4:
    // 0x13a1d4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x13a1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_13a1d8:
    // 0x13a1d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a1dc:
    // 0x13a1dc: 0x25ef6398  addiu       $t7, $t7, 0x6398
    ctx->pc = 0x13a1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25496));
label_13a1e0:
    // 0x13a1e0: 0x25ee004c  addiu       $t6, $t7, 0x4C
    ctx->pc = 0x13a1e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
label_13a1e4:
    // 0x13a1e4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x13a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_13a1e8:
    // 0x13a1e8: 0xc04e8a2  jal         func_13A288
label_13a1ec:
    if (ctx->pc == 0x13A1ECu) {
        ctx->pc = 0x13A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1E8u;
        // 0x13a1ec: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A1F0u;
        goto label_13a1f0;
    }
    ctx->pc = 0x13A1E8u;
    SET_GPR_U32(ctx, 31, 0x13A1F0u);
    ctx->pc = 0x13A1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A1E8u;
    // 0x13a1ec: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A288u, 0x13A1E8u, 0x13A1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A1F0u;
label_13a1f0:
    // 0x13a1f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a1f4:
    // 0x13a1f4: 0xc04dd58  jal         func_137560
label_13a1f8:
    if (ctx->pc == 0x13A1F8u) {
        ctx->pc = 0x13A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1F4u;
        // 0x13a1f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A1FCu;
        goto label_13a1fc;
    }
    ctx->pc = 0x13A1F4u;
    SET_GPR_U32(ctx, 31, 0x13A1FCu);
    ctx->pc = 0x13A1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A1F4u;
    // 0x13a1f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13A1F4u, 0x13A1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A1FCu;
label_13a1fc:
    // 0x13a1fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a200:
    // 0x13a200: 0xc04e80c  jal         func_13A030
label_13a204:
    if (ctx->pc == 0x13A204u) {
        ctx->pc = 0x13A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A200u;
        // 0x13a204: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A208u;
        goto label_13a208;
    }
    ctx->pc = 0x13A200u;
    SET_GPR_U32(ctx, 31, 0x13A208u);
    ctx->pc = 0x13A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A200u;
    // 0x13a204: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13A200u, 0x13A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A208u;
label_13a208:
    // 0x13a208: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x13a208u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13a20c:
    // 0x13a20c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x13a20cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_13a210:
    // 0x13a210: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13a210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13a214:
    // 0x13a214: 0x3e00008  jr          $ra
label_13a218:
    if (ctx->pc == 0x13A218u) {
        ctx->pc = 0x13A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A214u;
        // 0x13a218: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A21Cu;
        goto label_13a21c;
    }
    ctx->pc = 0x13A214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A214u;
        // 0x13a218: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A21Cu;
label_13a21c:
    // 0x13a21c: 0x0  nop
    ctx->pc = 0x13a21cu;
    // NOP
    ctx->pc = 0x13a220u;
}
