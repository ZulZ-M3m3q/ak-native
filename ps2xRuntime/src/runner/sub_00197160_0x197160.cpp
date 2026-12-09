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

// Function: sub_00197160
// Address: 0x197160 - 0x1971c8
void sub_00197160_0x197160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197160_0x197160");
#endif

    switch (ctx->pc) {
        case 0x197160u: goto label_197160;
        case 0x197164u: goto label_197164;
        case 0x197168u: goto label_197168;
        case 0x19716cu: goto label_19716c;
        case 0x197170u: goto label_197170;
        case 0x197174u: goto label_197174;
        case 0x197178u: goto label_197178;
        case 0x19717cu: goto label_19717c;
        case 0x197180u: goto label_197180;
        case 0x197184u: goto label_197184;
        case 0x197188u: goto label_197188;
        case 0x19718cu: goto label_19718c;
        case 0x197190u: goto label_197190;
        case 0x197194u: goto label_197194;
        case 0x197198u: goto label_197198;
        case 0x19719cu: goto label_19719c;
        case 0x1971a0u: goto label_1971a0;
        case 0x1971a4u: goto label_1971a4;
        case 0x1971a8u: goto label_1971a8;
        case 0x1971acu: goto label_1971ac;
        case 0x1971b0u: goto label_1971b0;
        case 0x1971b4u: goto label_1971b4;
        case 0x1971b8u: goto label_1971b8;
        case 0x1971bcu: goto label_1971bc;
        case 0x1971c0u: goto label_1971c0;
        case 0x1971c4u: goto label_1971c4;
        default: break;
    }

    ctx->pc = 0x197160u;

label_197160:
    // 0x197160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x197160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_197164:
    // 0x197164: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x197164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_197168:
    // 0x197168: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x197168u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19716c:
    // 0x19716c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19716cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_197170:
    // 0x197170: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x197170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_197174:
    // 0x197174: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x197174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_197178:
    // 0x197178: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19717c:
    // 0x19717c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19717cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_197180:
    // 0x197180: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x197180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_197184:
    // 0x197184: 0x8de200ac  lw          $v0, 0xAC($t7)
    ctx->pc = 0x197184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
label_197188:
    // 0x197188: 0x40f809  jalr        $v0
label_19718c:
    if (ctx->pc == 0x19718Cu) {
        ctx->pc = 0x19718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197188u;
        // 0x19718c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197190u;
        goto label_197190;
    }
    ctx->pc = 0x197188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197190u);
        ctx->pc = 0x19718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197188u;
        // 0x19718c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197188u, 0x197190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197190u;
label_197190:
    // 0x197190: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x197190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_197194:
    // 0x197194: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x197194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_197198:
    // 0x197198: 0xc068bc6  jal         func_1A2F18
label_19719c:
    if (ctx->pc == 0x19719Cu) {
        ctx->pc = 0x19719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197198u;
        // 0x19719c: 0x24843c00  addiu       $a0, $a0, 0x3C00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1971A0u;
        goto label_1971a0;
    }
    ctx->pc = 0x197198u;
    SET_GPR_U32(ctx, 31, 0x1971A0u);
    ctx->pc = 0x19719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197198u;
    // 0x19719c: 0x24843c00  addiu       $a0, $a0, 0x3C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2F18u, 0x197198u, 0x1971A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1971A0u;
label_1971a0:
    // 0x1971a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1971a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1971a4:
    // 0x1971a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1971a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1971a8:
    // 0x1971a8: 0xc065caa  jal         func_1972A8
label_1971ac:
    if (ctx->pc == 0x1971ACu) {
        ctx->pc = 0x1971ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1971A8u;
        // 0x1971ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1971B0u;
        goto label_1971b0;
    }
    ctx->pc = 0x1971A8u;
    SET_GPR_U32(ctx, 31, 0x1971B0u);
    ctx->pc = 0x1971ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1971A8u;
    // 0x1971ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972A8u, 0x1971A8u, 0x1971B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1971B0u;
label_1971b0:
    // 0x1971b0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1971b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1971b4:
    // 0x1971b4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1971b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1971b8:
    // 0x1971b8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1971b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1971bc:
    // 0x1971bc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1971bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1971c0:
    // 0x1971c0: 0x3e00008  jr          $ra
label_1971c4:
    if (ctx->pc == 0x1971C4u) {
        ctx->pc = 0x1971C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1971C0u;
        // 0x1971c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1971C8u;
        goto label_fallthrough_0x1971c0;
    }
    ctx->pc = 0x1971C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1971C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1971C0u;
        // 0x1971c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1971C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1971c0:
    ctx->pc = 0x1971C8u;
}
