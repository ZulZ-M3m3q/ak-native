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

// Function: sub_00188600
// Address: 0x188600 - 0x188648
void sub_00188600_0x188600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188600_0x188600");
#endif

    ctx->pc = 0x188600u;

    // 0x188600: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x188600u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x188604: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x188604u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x188608: 0x25efb6dc  addiu       $t7, $t7, -0x4924
    ctx->pc = 0x188608u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948572));
    // 0x18860c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x18860cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188610: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x188610u;
    { uint32_t bits = FAST_READ32(0x37B6DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188614: 0xa5aed510  sh          $t6, -0x2AF0($t5)
    ctx->pc = 0x188614u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x40D510u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x40D510u, _value); } while (0);
    // 0x188618: 0x25afd510  addiu       $t7, $t5, -0x2AF0
    ctx->pc = 0x188618u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294956304));
    // 0x18861c: 0xe5e0001c  swc1        $f0, 0x1C($t7)
    ctx->pc = 0x18861cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x40D52Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D52Cu, _value); } while (0); }
    // 0x188620: 0xa5e00002  sh          $zero, 0x2($t7)
    ctx->pc = 0x188620u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D512u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x40D512u, _value); } while (0);
    // 0x188624: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x188624u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D514u, _value); } while (0);
    // 0x188628: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x188628u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D518u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D518u, _value); } while (0);
    // 0x18862c: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x18862cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D51Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D51Cu, _value); } while (0);
    // 0x188630: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x188630u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D520u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40D520u, _value); } while (0);
    // 0x188634: 0xa5e00014  sh          $zero, 0x14($t7)
    ctx->pc = 0x188634u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D524u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x40D524u, _value); } while (0);
    // 0x188638: 0xa5e00016  sh          $zero, 0x16($t7)
    ctx->pc = 0x188638u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40D526u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x40D526u, _value); } while (0);
    // 0x18863c: 0x3e00008  jr          $ra
    ctx->pc = 0x18863Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18863Cu;
        // 0x188640: 0xe5e00018  swc1        $f0, 0x18($t7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18863Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188644u;
    // 0x188644: 0x0  nop
    ctx->pc = 0x188644u;
    // NOP
    ctx->pc = 0x188648u;
}
