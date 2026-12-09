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

// Function: sub_00245100
// Address: 0x245100 - 0x245190
void sub_00245100_0x245100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245100_0x245100");
#endif

    switch (ctx->pc) {
        case 0x245100u: goto label_245100;
        case 0x245104u: goto label_245104;
        case 0x245108u: goto label_245108;
        case 0x24510cu: goto label_24510c;
        case 0x245110u: goto label_245110;
        case 0x245114u: goto label_245114;
        case 0x245118u: goto label_245118;
        case 0x24511cu: goto label_24511c;
        case 0x245120u: goto label_245120;
        case 0x245124u: goto label_245124;
        case 0x245128u: goto label_245128;
        case 0x24512cu: goto label_24512c;
        case 0x245130u: goto label_245130;
        case 0x245134u: goto label_245134;
        case 0x245138u: goto label_245138;
        case 0x24513cu: goto label_24513c;
        case 0x245140u: goto label_245140;
        case 0x245144u: goto label_245144;
        case 0x245148u: goto label_245148;
        case 0x24514cu: goto label_24514c;
        case 0x245150u: goto label_245150;
        case 0x245154u: goto label_245154;
        case 0x245158u: goto label_245158;
        case 0x24515cu: goto label_24515c;
        case 0x245160u: goto label_245160;
        case 0x245164u: goto label_245164;
        case 0x245168u: goto label_245168;
        case 0x24516cu: goto label_24516c;
        case 0x245170u: goto label_245170;
        case 0x245174u: goto label_245174;
        case 0x245178u: goto label_245178;
        case 0x24517cu: goto label_24517c;
        case 0x245180u: goto label_245180;
        case 0x245184u: goto label_245184;
        case 0x245188u: goto label_245188;
        case 0x24518cu: goto label_24518c;
        default: break;
    }

    ctx->pc = 0x245100u;

label_245100:
    // 0x245100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x245100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_245104:
    // 0x245104: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x245104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_245108:
    // 0x245108: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x245108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_24510c:
    // 0x24510c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24510cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_245110:
    // 0x245110: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x245110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_245114:
    // 0x245114: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x245114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_245118:
    // 0x245118: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x245118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_24511c:
    // 0x24511c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24511cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245120:
    // 0x245120: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x245120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_245124:
    // 0x245124: 0x40f809  jalr        $v0
label_245128:
    if (ctx->pc == 0x245128u) {
        ctx->pc = 0x24512Cu;
        goto label_24512c;
    }
    ctx->pc = 0x245124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24512Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245124u, 0x24512Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24512Cu;
label_24512c:
    // 0x24512c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24512cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_245130:
    // 0x245130: 0xc08f07c  jal         func_23C1F0
label_245134:
    if (ctx->pc == 0x245134u) {
        ctx->pc = 0x245134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245130u;
        // 0x245134: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245138u;
        goto label_245138;
    }
    ctx->pc = 0x245130u;
    SET_GPR_U32(ctx, 31, 0x245138u);
    ctx->pc = 0x245134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245130u;
    // 0x245134: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x245130u, 0x245138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245138u;
label_245138:
    // 0x245138: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x245138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24513c:
    // 0x24513c: 0xc05b4f8  jal         func_16D3E0
label_245140:
    if (ctx->pc == 0x245140u) {
        ctx->pc = 0x245140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24513Cu;
        // 0x245140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245144u;
        goto label_245144;
    }
    ctx->pc = 0x24513Cu;
    SET_GPR_U32(ctx, 31, 0x245144u);
    ctx->pc = 0x245140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24513Cu;
    // 0x245140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D3E0u, 0x24513Cu, 0x245144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245144u;
label_245144:
    // 0x245144: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x245144u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_245148:
    // 0x245148: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x245148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_24514c:
    // 0x24514c: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x24514cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_245150:
    // 0x245150: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x245150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_245154:
    // 0x245154: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x245154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_245158:
    // 0x245158: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x245158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_24515c:
    // 0x24515c: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x24515cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_245160:
    // 0x245160: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x245160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_245164:
    // 0x245164: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x245164u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_245168:
    // 0x245168: 0x1c0f809  jalr        $t6
label_24516c:
    if (ctx->pc == 0x24516Cu) {
        ctx->pc = 0x24516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245168u;
        // 0x24516c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245170u;
        goto label_245170;
    }
    ctx->pc = 0x245168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x245170u);
        ctx->pc = 0x24516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245168u;
        // 0x24516c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245168u, 0x245170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245170u;
label_245170:
    // 0x245170: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x245170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_245174:
    // 0x245174: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x245174u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_245178:
    // 0x245178: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x245178u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_24517c:
    // 0x24517c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24517cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_245180:
    // 0x245180: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x245180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_245184:
    // 0x245184: 0x3e00008  jr          $ra
label_245188:
    if (ctx->pc == 0x245188u) {
        ctx->pc = 0x245188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245184u;
        // 0x245188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24518Cu;
        goto label_24518c;
    }
    ctx->pc = 0x245184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245184u;
        // 0x245188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24518Cu;
label_24518c:
    // 0x24518c: 0x0  nop
    ctx->pc = 0x24518cu;
    // NOP
    ctx->pc = 0x245190u;
}
