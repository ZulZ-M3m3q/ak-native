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

// Function: sub_00241AE0
// Address: 0x241ae0 - 0x241b28
void sub_00241AE0_0x241ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241AE0_0x241ae0");
#endif

    switch (ctx->pc) {
        case 0x241ae0u: goto label_241ae0;
        case 0x241ae4u: goto label_241ae4;
        case 0x241ae8u: goto label_241ae8;
        case 0x241aecu: goto label_241aec;
        case 0x241af0u: goto label_241af0;
        case 0x241af4u: goto label_241af4;
        case 0x241af8u: goto label_241af8;
        case 0x241afcu: goto label_241afc;
        case 0x241b00u: goto label_241b00;
        case 0x241b04u: goto label_241b04;
        case 0x241b08u: goto label_241b08;
        case 0x241b0cu: goto label_241b0c;
        case 0x241b10u: goto label_241b10;
        case 0x241b14u: goto label_241b14;
        case 0x241b18u: goto label_241b18;
        case 0x241b1cu: goto label_241b1c;
        case 0x241b20u: goto label_241b20;
        case 0x241b24u: goto label_241b24;
        default: break;
    }

    ctx->pc = 0x241ae0u;

label_241ae0:
    // 0x241ae0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241ae4:
    // 0x241ae4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x241ae4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241ae8:
    // 0x241ae8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241aec:
    // 0x241aec: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241af0:
    // 0x241af0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241af4:
    // 0x241af4: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x241af4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_241af8:
    // 0x241af8: 0x1e0f809  jalr        $t7
label_241afc:
    if (ctx->pc == 0x241AFCu) {
        ctx->pc = 0x241AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AF8u;
        // 0x241afc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241B00u;
        goto label_241b00;
    }
    ctx->pc = 0x241AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x241B00u);
        ctx->pc = 0x241AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AF8u;
        // 0x241afc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241AF8u, 0x241B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241B00u;
label_241b00:
    // 0x241b00: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x241b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_241b04:
    // 0x241b04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x241b04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_241b08:
    // 0x241b08: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_241b0c:
    if (ctx->pc == 0x241B0Cu) {
        ctx->pc = 0x241B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B08u;
        // 0x241b0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241B10u;
        goto label_241b10;
    }
    ctx->pc = 0x241B08u;
    {
        const bool branch_taken_0x241b08 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x241B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B08u;
        // 0x241b0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241b08) {
            ctx->pc = 0x241B14u;
            goto label_241b14;
        }
    }
    ctx->pc = 0x241B10u;
label_241b10:
    // 0x241b10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x241b10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241b14:
    // 0x241b14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241b14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241b18:
    // 0x241b18: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x241b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241b1c:
    // 0x241b1c: 0x3e00008  jr          $ra
label_241b20:
    if (ctx->pc == 0x241B20u) {
        ctx->pc = 0x241B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B1Cu;
        // 0x241b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241B24u;
        goto label_241b24;
    }
    ctx->pc = 0x241B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B1Cu;
        // 0x241b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241B24u;
label_241b24:
    // 0x241b24: 0x0  nop
    ctx->pc = 0x241b24u;
    // NOP
    ctx->pc = 0x241b28u;
}
