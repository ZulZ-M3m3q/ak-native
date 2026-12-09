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

// Function: sub_002471F8
// Address: 0x2471f8 - 0x247288
void sub_002471F8_0x2471f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002471F8_0x2471f8");
#endif

    switch (ctx->pc) {
        case 0x2471f8u: goto label_2471f8;
        case 0x2471fcu: goto label_2471fc;
        case 0x247200u: goto label_247200;
        case 0x247204u: goto label_247204;
        case 0x247208u: goto label_247208;
        case 0x24720cu: goto label_24720c;
        case 0x247210u: goto label_247210;
        case 0x247214u: goto label_247214;
        case 0x247218u: goto label_247218;
        case 0x24721cu: goto label_24721c;
        case 0x247220u: goto label_247220;
        case 0x247224u: goto label_247224;
        case 0x247228u: goto label_247228;
        case 0x24722cu: goto label_24722c;
        case 0x247230u: goto label_247230;
        case 0x247234u: goto label_247234;
        case 0x247238u: goto label_247238;
        case 0x24723cu: goto label_24723c;
        case 0x247240u: goto label_247240;
        case 0x247244u: goto label_247244;
        case 0x247248u: goto label_247248;
        case 0x24724cu: goto label_24724c;
        case 0x247250u: goto label_247250;
        case 0x247254u: goto label_247254;
        case 0x247258u: goto label_247258;
        case 0x24725cu: goto label_24725c;
        case 0x247260u: goto label_247260;
        case 0x247264u: goto label_247264;
        case 0x247268u: goto label_247268;
        case 0x24726cu: goto label_24726c;
        case 0x247270u: goto label_247270;
        case 0x247274u: goto label_247274;
        case 0x247278u: goto label_247278;
        case 0x24727cu: goto label_24727c;
        case 0x247280u: goto label_247280;
        case 0x247284u: goto label_247284;
        default: break;
    }

    ctx->pc = 0x2471f8u;

label_2471f8:
    // 0x2471f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2471f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2471fc:
    // 0x2471fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2471fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247200:
    // 0x247200: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247204:
    // 0x247204: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247208:
    // 0x247208: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247208u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24720c:
    // 0x24720c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24720cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247210:
    // 0x247210: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247214:
    // 0x247214: 0xc08f07c  jal         func_23C1F0
label_247218:
    if (ctx->pc == 0x247218u) {
        ctx->pc = 0x247218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247214u;
        // 0x247218: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24721Cu;
        goto label_24721c;
    }
    ctx->pc = 0x247214u;
    SET_GPR_U32(ctx, 31, 0x24721Cu);
    ctx->pc = 0x247218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247214u;
    // 0x247218: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247214u, 0x24721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24721Cu;
label_24721c:
    // 0x24721c: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x24721cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247220:
    // 0x247220: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247224:
    // 0x247224: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247224u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247228:
    // 0x247228: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_24722c:
    // 0x24722c: 0x1e0f809  jalr        $t7
label_247230:
    if (ctx->pc == 0x247230u) {
        ctx->pc = 0x247230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24722Cu;
        // 0x247230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247234u;
        goto label_247234;
    }
    ctx->pc = 0x24722Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247234u);
        ctx->pc = 0x247230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24722Cu;
        // 0x247230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24722Cu, 0x247234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247234u;
label_247234:
    // 0x247234: 0xc07cc44  jal         func_1F3110
label_247238:
    if (ctx->pc == 0x247238u) {
        ctx->pc = 0x247238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247234u;
        // 0x247238: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x24723Cu;
        goto label_24723c;
    }
    ctx->pc = 0x247234u;
    SET_GPR_U32(ctx, 31, 0x24723Cu);
    ctx->pc = 0x247238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247234u;
    // 0x247238: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3110u, 0x247234u, 0x24723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24723Cu;
label_24723c:
    // 0x24723c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24723cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247240:
    // 0x247240: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x247240u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_247244:
    // 0x247244: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247244u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247248:
    // 0x247248: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x247248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_24724c:
    // 0x24724c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24724cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_247250:
    // 0x247250: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x247250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_247254:
    // 0x247254: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x247254u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_247258:
    // 0x247258: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x247258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_24725c:
    // 0x24725c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24725cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247260:
    // 0x247260: 0x1c0f809  jalr        $t6
label_247264:
    if (ctx->pc == 0x247264u) {
        ctx->pc = 0x247264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247260u;
        // 0x247264: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247268u;
        goto label_247268;
    }
    ctx->pc = 0x247260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247268u);
        ctx->pc = 0x247264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247260u;
        // 0x247264: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247260u, 0x247268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247268u;
label_247268:
    // 0x247268: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x247268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24726c:
    // 0x24726c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24726cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247270:
    // 0x247270: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247270u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247274:
    // 0x247274: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x247274u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247278:
    // 0x247278: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x247278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_24727c:
    // 0x24727c: 0x3e00008  jr          $ra
label_247280:
    if (ctx->pc == 0x247280u) {
        ctx->pc = 0x247280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24727Cu;
        // 0x247280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247284u;
        goto label_247284;
    }
    ctx->pc = 0x24727Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24727Cu;
        // 0x247280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24727Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247284u;
label_247284:
    // 0x247284: 0x0  nop
    ctx->pc = 0x247284u;
    // NOP
    ctx->pc = 0x247288u;
}
