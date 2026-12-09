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

// Function: sub_00186DE0
// Address: 0x186de0 - 0x187670
void sub_00186DE0_0x186de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186DE0_0x186de0");
#endif

    switch (ctx->pc) {
        case 0x186e58u: goto label_186e58;
        case 0x186e78u: goto label_186e78;
        case 0x186ec4u: goto label_186ec4;
        case 0x186ed8u: goto label_186ed8;
        case 0x186f18u: goto label_186f18;
        case 0x186f54u: goto label_186f54;
        case 0x186fa8u: goto label_186fa8;
        case 0x186fc8u: goto label_186fc8;
        case 0x187000u: goto label_187000;
        case 0x18702cu: goto label_18702c;
        case 0x18707cu: goto label_18707c;
        case 0x187098u: goto label_187098;
        case 0x1870d8u: goto label_1870d8;
        case 0x18711cu: goto label_18711c;
        case 0x187178u: goto label_187178;
        case 0x1871a0u: goto label_1871a0;
        case 0x1871e8u: goto label_1871e8;
        case 0x187220u: goto label_187220;
        case 0x187360u: goto label_187360;
        case 0x18737cu: goto label_18737c;
        case 0x18739cu: goto label_18739c;
        case 0x1873c4u: goto label_1873c4;
        case 0x1873d8u: goto label_1873d8;
        case 0x1873fcu: goto label_1873fc;
        case 0x187420u: goto label_187420;
        case 0x18743cu: goto label_18743c;
        case 0x187478u: goto label_187478;
        case 0x187504u: goto label_187504;
        case 0x18751cu: goto label_18751c;
        case 0x18753cu: goto label_18753c;
        case 0x187544u: goto label_187544;
        case 0x187578u: goto label_187578;
        case 0x187590u: goto label_187590;
        case 0x1875b4u: goto label_1875b4;
        case 0x1875d8u: goto label_1875d8;
        case 0x1875f4u: goto label_1875f4;
        case 0x1875fcu: goto label_1875fc;
        case 0x187614u: goto label_187614;
        case 0x187628u: goto label_187628;
        case 0x187668u: goto label_187668;
        default: break;
    }

    ctx->pc = 0x186de0u;

label_186de0:
    // 0x186de0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x186de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x186de4: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x186de4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x186de8: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x186de8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x186dec: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x186decu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x186df0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x186df0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x186df4: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x186df4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x186df8: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x186df8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x186dfc: 0x11400013  beqz        $t2, . + 4 + (0x13 << 2)
    ctx->pc = 0x186DFCu;
    {
        const bool branch_taken_0x186dfc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x186E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186DFCu;
        // 0x186e00: 0x3442001a  ori         $v0, $v0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186dfc) {
            ctx->pc = 0x186E4Cu;
            goto label_186e4c;
        }
    }
    ctx->pc = 0x186E04u;
    // 0x186e04: 0xa5460004  sh          $a2, 0x4($t2)
    ctx->pc = 0x186e04u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x186e08: 0xa5450006  sh          $a1, 0x6($t2)
    ctx->pc = 0x186e08u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x186e0c: 0x948f000a  lhu         $t7, 0xA($a0)
    ctx->pc = 0x186e0cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x186e10: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x186e10u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x186e14: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x186e14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x186e18: 0xad4e0018  sw          $t6, 0x18($t2)
    ctx->pc = 0x186e18u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 24), GPR_U32(ctx, 14));
    // 0x186e1c: 0x908f0010  lbu         $t7, 0x10($a0)
    ctx->pc = 0x186e1cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x186e20: 0xe54c0010  swc1        $f12, 0x10($t2)
    ctx->pc = 0x186e20u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 16), bits); }
    // 0x186e24: 0xa54f001e  sh          $t7, 0x1E($t2)
    ctx->pc = 0x186e24u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 30), (uint16_t)GPR_U32(ctx, 15));
    // 0x186e28: 0xa5470014  sh          $a3, 0x14($t2)
    ctx->pc = 0x186e28u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 20), (uint16_t)GPR_U32(ctx, 7));
    // 0x186e2c: 0xa548001c  sh          $t0, 0x1C($t2)
    ctx->pc = 0x186e2cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 28), (uint16_t)GPR_U32(ctx, 8));
    // 0x186e30: 0xad490008  sw          $t1, 0x8($t2)
    ctx->pc = 0x186e30u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 9));
    // 0x186e34: 0x908f0002  lbu         $t7, 0x2($a0)
    ctx->pc = 0x186e34u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x186e38: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x186e38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x186e3c: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x186E3Cu;
    {
        const bool branch_taken_0x186e3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x186E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E3Cu;
        // 0x186e40: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186e3c) {
            ctx->pc = 0x186E48u;
            goto label_186e48;
        }
    }
    ctx->pc = 0x186E44u;
    // 0x186e44: 0xad4f0020  sw          $t7, 0x20($t2)
    ctx->pc = 0x186e44u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 15));
label_186e48:
    // 0x186e48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x186e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_186e4c:
    // 0x186e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x186E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186E54u;
    // 0x186e54: 0x0  nop
    ctx->pc = 0x186e54u;
    // NOP
label_186e58:
    // 0x186e58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x186e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x186e5c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x186e5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x186e60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x186e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x186e64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x186e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x186e68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x186e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x186e6c: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x186e6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x186e70: 0xc06159a  jal         func_185668
    ctx->pc = 0x186E70u;
    SET_GPR_U32(ctx, 31, 0x186E78u);
    ctx->pc = 0x186E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186E70u;
    // 0x186e74: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x186E70u, 0x186E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E78u;
label_186e78:
    // 0x186e78: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x186e78u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x186e7c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x186e7cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186e80: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x186e80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186e84: 0x25ceb6b8  addiu       $t6, $t6, -0x4948
    ctx->pc = 0x186e84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948536));
    // 0x186e88: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x186e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x186e8c: 0xc5cc0000  lwc1        $f12, 0x0($t6)
    ctx->pc = 0x186e8cu;
    { uint32_t bits = FAST_READ32(0x37B6B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x186e90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x186e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186e94: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x186e94u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186e98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x186e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186e9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x186e9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186ea0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x186ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x186ea4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x186ea4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186ea8: 0x5e00006  bltz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x186EA8u;
    {
        const bool branch_taken_0x186ea8 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x186EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186EA8u;
        // 0x186eac: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186ea8) {
            ctx->pc = 0x186EC4u;
            goto label_186ec4;
        }
    }
    ctx->pc = 0x186EB0u;
    // 0x186eb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186eb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186eb4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x186eb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186eb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x186eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186ebc: 0x8061d1e  j           func_187478
    ctx->pc = 0x186EBCu;
    ctx->pc = 0x186EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186EBCu;
    // 0x186ec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187478u;
    goto label_187478;
    ctx->pc = 0x186EC4u;
label_186ec4:
    // 0x186ec4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186ec4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186ec8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x186ec8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186ecc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x186eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x186ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186ED0u;
        // 0x186ed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186ED8u;
label_186ed8:
    // 0x186ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186edc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186edcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186ee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186ee4: 0x25efb6bc  addiu       $t7, $t7, -0x4944
    ctx->pc = 0x186ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948540));
    // 0x186ee8: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x186ee8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186eec: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x186eecu;
    { uint32_t bits = FAST_READ32(0x37B6BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x186ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186ef4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x186ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x186ef8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x186ef8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x186efc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x186efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186f00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x186f00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186f04: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x186f04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x186f08: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x186f08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186f0c: 0x8061d1e  j           func_187478
    ctx->pc = 0x186F0Cu;
    ctx->pc = 0x186F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186F0Cu;
    // 0x186f10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187478u;
    goto label_187478;
    ctx->pc = 0x186F14u;
    // 0x186f14: 0x0  nop
    ctx->pc = 0x186f14u;
    // NOP
label_186f18:
    // 0x186f18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x186f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x186f1c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x186f1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x186f20: 0xe7b40028  swc1        $f20, 0x28($sp)
    ctx->pc = 0x186f20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x186f24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x186f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x186f28: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x186f28u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x186f2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x186f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x186f30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x186f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x186f34: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x186f34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x186f38: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x186f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x186f3c: 0x68c00  sll         $s1, $a2, 16
    ctx->pc = 0x186f3cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x186f40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x186f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x186f44: 0x79400  sll         $s2, $a3, 16
    ctx->pc = 0x186f44u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x186f48: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x186f48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186f4c: 0xc06159a  jal         func_185668
    ctx->pc = 0x186F4Cu;
    SET_GPR_U32(ctx, 31, 0x186F54u);
    ctx->pc = 0x186F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186F4Cu;
    // 0x186f50: 0x118c03  sra         $s1, $s1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x186F4Cu, 0x186F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F54u;
label_186f54:
    // 0x186f54: 0x129403  sra         $s2, $s2, 16
    ctx->pc = 0x186f54u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
    // 0x186f58: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x186f58u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x186f5c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x186f5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186f60: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x186f60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186f64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x186f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186f68: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x186f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x186f6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x186f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186f70: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x186f70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186f74: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x186f74u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186f78: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x186f78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x186f7c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x186f7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186f80: 0x5e00009  bltz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x186F80u;
    {
        const bool branch_taken_0x186f80 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x186F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F80u;
        // 0x186f84: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f80) {
            ctx->pc = 0x186FA8u;
            goto label_186fa8;
        }
    }
    ctx->pc = 0x186F88u;
    // 0x186f88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186f88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186f8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x186f8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186f90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x186f90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186f94: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x186f94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186f98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x186f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186f9c: 0xc7b40028  lwc1        $f20, 0x28($sp)
    ctx->pc = 0x186f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x186fa0: 0x8061d1e  j           func_187478
    ctx->pc = 0x186FA0u;
    ctx->pc = 0x186FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186FA0u;
    // 0x186fa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187478u;
    goto label_187478;
    ctx->pc = 0x186FA8u;
label_186fa8:
    // 0x186fa8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186fa8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186fac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x186facu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186fb0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x186fb0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186fb4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x186fb4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x186fb8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x186fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186fbc: 0xc7b40028  lwc1        $f20, 0x28($sp)
    ctx->pc = 0x186fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x186fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x186FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FC0u;
        // 0x186fc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186FC8u;
label_186fc8:
    // 0x186fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186fcc: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x186fccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186fd4: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x186fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x186fd8: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x186fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x186fdc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x186fdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x186fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186fe4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x186fe4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x186fe8: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x186fe8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x186fec: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x186fecu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x186ff0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x186ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x186ff4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x186ff4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186ff8: 0x8061d1e  j           func_187478
    ctx->pc = 0x186FF8u;
    ctx->pc = 0x186FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186FF8u;
    // 0x186ffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187478u;
    goto label_187478;
    ctx->pc = 0x187000u;
label_187000:
    // 0x187000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x187000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x187004: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x187004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x187008: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x187008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18700c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18700cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x187010: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x187010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x187014: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x187014u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x187018: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x187018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18701c: 0x68e00  sll         $s1, $a2, 24
    ctx->pc = 0x18701cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x187020: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x187020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187024: 0xc06159a  jal         func_185668
    ctx->pc = 0x187024u;
    SET_GPR_U32(ctx, 31, 0x18702Cu);
    ctx->pc = 0x187028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187024u;
    // 0x187028: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x187024u, 0x18702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18702Cu;
label_18702c:
    // 0x18702c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x18702cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x187030: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x187030u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187034: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x187034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x187038: 0x25ceb6c0  addiu       $t6, $t6, -0x4940
    ctx->pc = 0x187038u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948544));
    // 0x18703c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18703cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187040: 0xc5cc0000  lwc1        $f12, 0x0($t6)
    ctx->pc = 0x187040u;
    { uint32_t bits = FAST_READ32(0x37B6C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x187044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x187044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187048: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x187048u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18704c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x18704cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187050: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x187050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187054: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x187054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187058: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x187058u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18705c: 0x5e00007  bltz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x18705Cu;
    {
        const bool branch_taken_0x18705c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x187060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18705Cu;
        // 0x187060: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18705c) {
            ctx->pc = 0x18707Cu;
            goto label_18707c;
        }
    }
    ctx->pc = 0x187064u;
    // 0x187064: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x187064u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187068: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x187068u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18706c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18706cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187070: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x187070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x187074: 0x8061d1e  j           func_187478
    ctx->pc = 0x187074u;
    ctx->pc = 0x187078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187074u;
    // 0x187078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187478u;
    goto label_187478;
    ctx->pc = 0x18707Cu;
label_18707c:
    // 0x18707c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18707cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187080: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x187080u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x187084: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x187084u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187088: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x187088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18708c: 0x3e00008  jr          $ra
    ctx->pc = 0x18708Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18708Cu;
        // 0x187090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18708Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187094u;
    // 0x187094: 0x0  nop
    ctx->pc = 0x187094u;
    // NOP
label_187098:
    // 0x187098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x187098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18709c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18709cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1870a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1870a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1870a4: 0x25efb6c4  addiu       $t7, $t7, -0x493C
    ctx->pc = 0x1870a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948548));
    // 0x1870a8: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x1870a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1870ac: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x1870acu;
    { uint32_t bits = FAST_READ32(0x37B6C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1870b0: 0x64600  sll         $t0, $a2, 24
    ctx->pc = 0x1870b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1870b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1870b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1870b8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1870b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1870bc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1870bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1870c0: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x1870c0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x1870c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1870c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1870c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1870c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1870cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1870ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1870d0: 0x8061d1e  j           func_187478
    ctx->pc = 0x1870D0u;
    ctx->pc = 0x1870D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1870D0u;
    // 0x1870d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187478u;
    goto label_187478;
    ctx->pc = 0x1870D8u;
label_1870d8:
    // 0x1870d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1870d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1870dc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1870dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1870e0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x1870e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1870e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1870e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1870e8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1870e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1870ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1870ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1870f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1870f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1870f4: 0x78400  sll         $s0, $a3, 16
    ctx->pc = 0x1870f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1870f8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1870f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1870fc: 0x88c00  sll         $s1, $t0, 16
    ctx->pc = 0x1870fcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x187100: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x187100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x187104: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x187104u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x187108: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x187108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x18710c: 0x69e00  sll         $s3, $a2, 24
    ctx->pc = 0x18710cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x187110: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x187110u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187114: 0xc06159a  jal         func_185668
    ctx->pc = 0x187114u;
    SET_GPR_U32(ctx, 31, 0x18711Cu);
    ctx->pc = 0x187118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187114u;
    // 0x187118: 0x139e03  sra         $s3, $s3, 24 (Delay Slot)
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x187114u, 0x18711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18711Cu;
label_18711c:
    // 0x18711c: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x18711cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x187120: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x187120u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x187124: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x187124u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187128: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x187128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18712c: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x18712cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x187130: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187134: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x187134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187138: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x187138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18713c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x18713cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187140: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x187140u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187144: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x187144u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187148: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x187148u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18714c: 0x5e0000a  bltz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x18714Cu;
    {
        const bool branch_taken_0x18714c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x187150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18714Cu;
        // 0x187150: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18714c) {
            ctx->pc = 0x187178u;
            goto label_187178;
        }
    }
    ctx->pc = 0x187154u;
    // 0x187154: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x187154u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187158: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x187158u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18715c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18715cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187160: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x187160u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x187164: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x187164u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187168: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x187168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18716c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x18716cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x187170: 0x8061d1e  j           func_187478
    ctx->pc = 0x187170u;
    ctx->pc = 0x187174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187170u;
    // 0x187174: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187478u;
    goto label_187478;
    ctx->pc = 0x187178u;
label_187178:
    // 0x187178: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x187178u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18717c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18717cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x187180: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x187180u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187184: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x187184u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x187188: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x187188u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18718c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x18718cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x187190: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x187190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x187194: 0x3e00008  jr          $ra
    ctx->pc = 0x187194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187194u;
        // 0x187198: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18719Cu;
    // 0x18719c: 0x0  nop
    ctx->pc = 0x18719cu;
    // NOP
label_1871a0:
    // 0x1871a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1871a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1871a4: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1871a4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1871a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1871a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1871ac: 0x67e00  sll         $t7, $a2, 24
    ctx->pc = 0x1871acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1871b0: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x1871b0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x1871b4: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x1871b4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x1871b8: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x1871b8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x1871bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1871bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1871c0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1871c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1871c4: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x1871c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1871c8: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x1871c8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x1871cc: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x1871ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1871d0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1871d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1871d4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1871d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1871d8: 0x1e0402d  daddu       $t0, $t7, $zero
    ctx->pc = 0x1871d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1871dc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1871dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1871e0: 0x8061d1e  j           func_187478
    ctx->pc = 0x1871E0u;
    ctx->pc = 0x1871E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1871E0u;
    // 0x1871e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187478u;
    goto label_187478;
    ctx->pc = 0x1871E8u;
label_1871e8:
    // 0x1871e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1871e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1871ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1871ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1871f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1871f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1871f4: 0x25efb6c8  addiu       $t7, $t7, -0x4938
    ctx->pc = 0x1871f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948552));
    // 0x1871f8: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x1871f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1871fc: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x1871fcu;
    { uint32_t bits = FAST_READ32(0x37B6C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x187200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x187200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187204: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x187204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x187208: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x187208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18720c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18720cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187210: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x187210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x187214: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x187214u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187218: 0x8061cb8  j           func_1872E0
    ctx->pc = 0x187218u;
    ctx->pc = 0x18721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187218u;
    // 0x18721c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1872E0u;
    goto label_1872e0;
    ctx->pc = 0x187220u;
label_187220:
    // 0x187220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x187220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x187224: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x187224u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18722c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x18722cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x187230: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x187230u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x187234: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x187234u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x187238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x187238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18723c: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x18723cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x187240: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x187240u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x187244: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x187244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x187248: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x187248u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18724c: 0x8061cb8  j           func_1872E0
    ctx->pc = 0x18724Cu;
    ctx->pc = 0x187250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18724Cu;
    // 0x187250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1872E0u;
    goto label_1872e0;
    ctx->pc = 0x187254u;
    // 0x187254: 0x0  nop
    ctx->pc = 0x187254u;
    // NOP
    // 0x187258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x187258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18725c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18725cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x187260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x187264: 0x25efb6cc  addiu       $t7, $t7, -0x4934
    ctx->pc = 0x187264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948556));
    // 0x187268: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x187268u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18726c: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x18726cu;
    { uint32_t bits = FAST_READ32(0x37B6CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x187270: 0x64600  sll         $t0, $a2, 24
    ctx->pc = 0x187270u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x187274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x187274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187278: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x187278u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18727c: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x18727cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x187280: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x187280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187284: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x187284u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187288: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x187288u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18728c: 0x8061cb8  j           func_1872E0
    ctx->pc = 0x18728Cu;
    ctx->pc = 0x187290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18728Cu;
    // 0x187290: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1872E0u;
    goto label_1872e0;
    ctx->pc = 0x187294u;
    // 0x187294: 0x0  nop
    ctx->pc = 0x187294u;
    // NOP
    // 0x187298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x187298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18729c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x18729cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1872a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1872a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1872a4: 0x67e00  sll         $t7, $a2, 24
    ctx->pc = 0x1872a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1872a8: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x1872a8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x1872ac: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x1872acu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x1872b0: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x1872b0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x1872b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1872b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1872b8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1872b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1872bc: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x1872bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1872c0: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x1872c0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x1872c4: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x1872c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1872c8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1872c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1872cc: 0x1e0402d  daddu       $t0, $t7, $zero
    ctx->pc = 0x1872ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1872d0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1872d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1872d4: 0x8061cb8  j           func_1872E0
    ctx->pc = 0x1872D4u;
    ctx->pc = 0x1872D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1872D4u;
    // 0x1872d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1872E0u;
    goto label_1872e0;
    ctx->pc = 0x1872DCu;
    // 0x1872dc: 0x0  nop
    ctx->pc = 0x1872dcu;
    // NOP
label_1872e0:
    // 0x1872e0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1872e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1872e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1872e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1872e8: 0xe7b400f8  swc1        $f20, 0xF8($sp)
    ctx->pc = 0x1872e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x1872ec: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x1872ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x1872f0: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x1872f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
    // 0x1872f4: 0xffb500d8  sd          $s5, 0xD8($sp)
    ctx->pc = 0x1872f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 21));
    // 0x1872f8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1872f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1872fc: 0xffb600e0  sd          $s6, 0xE0($sp)
    ctx->pc = 0x1872fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 22));
    // 0x187300: 0x88e00  sll         $s1, $t0, 24
    ctx->pc = 0x187300u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x187304: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x187304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
    // 0x187308: 0x6ac00  sll         $s5, $a2, 16
    ctx->pc = 0x187308u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x18730c: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x18730cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
    // 0x187310: 0x7b400  sll         $s6, $a3, 16
    ctx->pc = 0x187310u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x187314: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x187314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
    // 0x187318: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x187318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18731c: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x18731cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
    // 0x187320: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x187320u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187324: 0xffb700e8  sd          $s7, 0xE8($sp)
    ctx->pc = 0x187324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 23));
    // 0x187328: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x187328u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18732c: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x18732cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x187330: 0x15ac03  sra         $s5, $s5, 16
    ctx->pc = 0x187330u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 21), 16));
    // 0x187334: 0xe7b500fc  swc1        $f21, 0xFC($sp)
    ctx->pc = 0x187334u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x187338: 0x16b403  sra         $s6, $s6, 16
    ctx->pc = 0x187338u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 16));
    // 0x18733c: 0x11400040  beqz        $t2, . + 4 + (0x40 << 2)
    ctx->pc = 0x18733Cu;
    {
        const bool branch_taken_0x18733c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x187340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18733Cu;
        // 0x187340: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18733c) {
            ctx->pc = 0x187440u;
            goto label_187440;
        }
    }
    ctx->pc = 0x187344u;
    // 0x187344: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x187344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x187348: 0x2a2f0020  slti        $t7, $s1, 0x20
    ctx->pc = 0x187348u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x18734c: 0x11e0003c  beqz        $t7, . + 4 + (0x3C << 2)
    ctx->pc = 0x18734Cu;
    {
        const bool branch_taken_0x18734c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x187350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18734Cu;
        // 0x187350: 0x34420019  ori         $v0, $v0, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18734c) {
            ctx->pc = 0x187440u;
            goto label_187440;
        }
    }
    ctx->pc = 0x187354u;
    // 0x187354: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x187354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187358: 0xc0615d0  jal         func_185740
    ctx->pc = 0x187358u;
    SET_GPR_U32(ctx, 31, 0x187360u);
    ctx->pc = 0x18735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187358u;
    // 0x18735c: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185740u, 0x187358u, 0x187360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187360u;
label_187360:
    // 0x187360: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x187360u;
    {
        const bool branch_taken_0x187360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x187360) {
            ctx->pc = 0x187364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x187360u;
            // 0x187364: 0xdfb000b0  ld          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x187444u;
            goto label_187444;
        }
    }
    ctx->pc = 0x187368u;
    // 0x187368: 0x8fb700a0  lw          $s7, 0xA0($sp)
    ctx->pc = 0x187368u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18736c: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x18736Cu;
    {
        const bool branch_taken_0x18736c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x187370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18736Cu;
        // 0x187370: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18736c) {
            ctx->pc = 0x1873A0u;
            goto label_1873a0;
        }
    }
    ctx->pc = 0x187374u;
    // 0x187374: 0xc061b40  jal         func_186D00
    ctx->pc = 0x187374u;
    SET_GPR_U32(ctx, 31, 0x18737Cu);
    ctx->pc = 0x187378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187374u;
    // 0x187378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D00u, 0x187374u, 0x18737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18737Cu;
label_18737c:
    // 0x18737c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18737cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x187380: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x187380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187384: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x187384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x187388: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x187388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18738c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x18738cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187390: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x187390u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187394: 0xc061b56  jal         func_186D58
    ctx->pc = 0x187394u;
    SET_GPR_U32(ctx, 31, 0x18739Cu);
    ctx->pc = 0x187398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187394u;
    // 0x187398: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D58u, 0x187394u, 0x18739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18739Cu;
label_18739c:
    // 0x18739c: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x18739cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_1873a0:
    // 0x1873a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1873a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1873a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1873a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1873a8: 0x25efb6d0  addiu       $t7, $t7, -0x4930
    ctx->pc = 0x1873a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948560));
    // 0x1873ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1873acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1873b0: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x1873b0u;
    { uint32_t bits = FAST_READ32(0x37B6D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1873b4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1873b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1873b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1873b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1873bc: 0xc060cb6  jal         func_1832D8
    ctx->pc = 0x1873BCu;
    SET_GPR_U32(ctx, 31, 0x1873C4u);
    ctx->pc = 0x1873C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1873BCu;
    // 0x1873c0: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1832D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1832D8u, 0x1873BCu, 0x1873C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1873C4u;
label_1873c4:
    // 0x1873c4: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1873C4u;
    {
        const bool branch_taken_0x1873c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1873C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1873C4u;
        // 0x1873c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1873c4) {
            ctx->pc = 0x18743Cu;
            goto label_18743c;
        }
    }
    ctx->pc = 0x1873CCu;
    // 0x1873cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1873ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1873d0: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x1873D0u;
    SET_GPR_U32(ctx, 31, 0x1873D8u);
    ctx->pc = 0x1873D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1873D0u;
    // 0x1873d4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x1873D0u, 0x1873D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1873D8u;
label_1873d8:
    // 0x1873d8: 0x93af0036  lbu         $t7, 0x36($sp)
    ctx->pc = 0x1873d8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 54)));
    // 0x1873dc: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1873DCu;
    {
        const bool branch_taken_0x1873dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1873E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1873DCu;
        // 0x1873e0: 0x93af0037  lbu         $t7, 0x37($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 55)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1873dc) {
            ctx->pc = 0x18743Cu;
            goto label_18743c;
        }
    }
    ctx->pc = 0x1873E4u;
    // 0x1873e4: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1873E4u;
    {
        const bool branch_taken_0x1873e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1873E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1873E4u;
        // 0x1873e8: 0x2def007f  sltiu       $t7, $t7, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1873e4) {
            ctx->pc = 0x18743Cu;
            goto label_18743c;
        }
    }
    ctx->pc = 0x1873ECu;
    // 0x1873ec: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1873ECu;
    {
        const bool branch_taken_0x1873ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1873F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1873ECu;
        // 0x1873f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1873ec) {
            ctx->pc = 0x187440u;
            goto label_187440;
        }
    }
    ctx->pc = 0x1873F4u;
    // 0x1873f4: 0xc061b40  jal         func_186D00
    ctx->pc = 0x1873F4u;
    SET_GPR_U32(ctx, 31, 0x1873FCu);
    ctx->pc = 0x1873F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1873F4u;
    // 0x1873f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D00u, 0x1873F4u, 0x1873FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1873FCu;
label_1873fc:
    // 0x1873fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1873fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x187400: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x187400u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x187404: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x187404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187408: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x187408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18740c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x18740cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187410: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x187410u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187414: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x187414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x187418: 0xc061b78  jal         func_186DE0
    ctx->pc = 0x187418u;
    SET_GPR_U32(ctx, 31, 0x187420u);
    ctx->pc = 0x18741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187418u;
    // 0x18741c: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186DE0u;
    goto label_186de0;
    ctx->pc = 0x187420u;
label_187420:
    // 0x187420: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x187420u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x187424: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x187424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x187428: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x187428u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18742c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18742cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187430: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x187430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187434: 0xc060cb6  jal         func_1832D8
    ctx->pc = 0x187434u;
    SET_GPR_U32(ctx, 31, 0x18743Cu);
    ctx->pc = 0x187438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187434u;
    // 0x187438: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1832D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1832D8u, 0x187434u, 0x18743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18743Cu;
label_18743c:
    // 0x18743c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x18743cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_187440:
    // 0x187440: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x187440u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_187444:
    // 0x187444: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x187444u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x187448: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x187448u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18744c: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x18744cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x187450: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x187450u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x187454: 0xdfb500d8  ld          $s5, 0xD8($sp)
    ctx->pc = 0x187454u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x187458: 0xdfb600e0  ld          $s6, 0xE0($sp)
    ctx->pc = 0x187458u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x18745c: 0xdfb700e8  ld          $s7, 0xE8($sp)
    ctx->pc = 0x18745cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x187460: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x187460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x187464: 0xc7b500fc  lwc1        $f21, 0xFC($sp)
    ctx->pc = 0x187464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x187468: 0xc7b400f8  lwc1        $f20, 0xF8($sp)
    ctx->pc = 0x187468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18746c: 0x3e00008  jr          $ra
    ctx->pc = 0x18746Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18746Cu;
        // 0x187470: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18746Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187474u;
    // 0x187474: 0x0  nop
    ctx->pc = 0x187474u;
    // NOP
label_187478:
    // 0x187478: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x187478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x18747c: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x18747cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x187480: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x187480u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x187484: 0x35ce001a  ori         $t6, $t6, 0x1A
    ctx->pc = 0x187484u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)26);
    // 0x187488: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x187488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
    // 0x18748c: 0xffb600e0  sd          $s6, 0xE0($sp)
    ctx->pc = 0x18748cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 22));
    // 0x187490: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x187490u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x187494: 0xffb700e8  sd          $s7, 0xE8($sp)
    ctx->pc = 0x187494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 23));
    // 0x187498: 0x88e00  sll         $s1, $t0, 24
    ctx->pc = 0x187498u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x18749c: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x18749cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
    // 0x1874a0: 0x6b400  sll         $s6, $a2, 16
    ctx->pc = 0x1874a0u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1874a4: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x1874a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
    // 0x1874a8: 0x7bc00  sll         $s7, $a3, 16
    ctx->pc = 0x1874a8u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1874ac: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x1874acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
    // 0x1874b0: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x1874b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1874b4: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x1874b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
    // 0x1874b8: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1874b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1874bc: 0xffb500d8  sd          $s5, 0xD8($sp)
    ctx->pc = 0x1874bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 21));
    // 0x1874c0: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x1874c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1874c4: 0xffbe00f0  sd          $fp, 0xF0($sp)
    ctx->pc = 0x1874c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 30));
    // 0x1874c8: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x1874c8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1874cc: 0xffbf00f8  sd          $ra, 0xF8($sp)
    ctx->pc = 0x1874ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 31));
    // 0x1874d0: 0x16b403  sra         $s6, $s6, 16
    ctx->pc = 0x1874d0u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 16));
    // 0x1874d4: 0xe7b50104  swc1        $f21, 0x104($sp)
    ctx->pc = 0x1874d4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x1874d8: 0x17bc03  sra         $s7, $s7, 16
    ctx->pc = 0x1874d8u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 23), 16));
    // 0x1874dc: 0x11400053  beqz        $t2, . + 4 + (0x53 << 2)
    ctx->pc = 0x1874DCu;
    {
        const bool branch_taken_0x1874dc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1874E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1874DCu;
        // 0x1874e0: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1874dc) {
            ctx->pc = 0x18762Cu;
            goto label_18762c;
        }
    }
    ctx->pc = 0x1874E4u;
    // 0x1874e4: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1874e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1874e8: 0x2a2f0020  slti        $t7, $s1, 0x20
    ctx->pc = 0x1874e8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1874ec: 0x11e0004f  beqz        $t7, . + 4 + (0x4F << 2)
    ctx->pc = 0x1874ECu;
    {
        const bool branch_taken_0x1874ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1874F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1874ECu;
        // 0x1874f0: 0x35ce0019  ori         $t6, $t6, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)25);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1874ec) {
            ctx->pc = 0x18762Cu;
            goto label_18762c;
        }
    }
    ctx->pc = 0x1874F4u;
    // 0x1874f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1874f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1874f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1874f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1874fc: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x1874FCu;
    SET_GPR_U32(ctx, 31, 0x187504u);
    ctx->pc = 0x187500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1874FCu;
    // 0x187500: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x1874FCu, 0x187504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187504u;
label_187504:
    // 0x187504: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x187504u;
    {
        const bool branch_taken_0x187504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x187508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187504u;
        // 0x187508: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187504) {
            ctx->pc = 0x18762Cu;
            goto label_18762c;
        }
    }
    ctx->pc = 0x18750Cu;
    // 0x18750c: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x18750Cu;
    {
        const bool branch_taken_0x18750c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x187510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18750Cu;
        // 0x187510: 0x8fbe00a0  lw          $fp, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18750c) {
            ctx->pc = 0x18753Cu;
            goto label_18753c;
        }
    }
    ctx->pc = 0x187514u;
    // 0x187514: 0xc061b40  jal         func_186D00
    ctx->pc = 0x187514u;
    SET_GPR_U32(ctx, 31, 0x18751Cu);
    ctx->pc = 0x187518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187514u;
    // 0x187518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D00u, 0x187514u, 0x18751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18751Cu;
label_18751c:
    // 0x18751c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18751cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x187520: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x187520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187524: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x187524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187528: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x187528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18752c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x18752cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187530: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x187530u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187534: 0xc061b56  jal         func_186D58
    ctx->pc = 0x187534u;
    SET_GPR_U32(ctx, 31, 0x18753Cu);
    ctx->pc = 0x187538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187534u;
    // 0x187538: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D58u, 0x187534u, 0x18753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18753Cu;
label_18753c:
    // 0x18753c: 0xc06298c  jal         func_18A630
    ctx->pc = 0x18753Cu;
    SET_GPR_U32(ctx, 31, 0x187544u);
    ctx->pc = 0x187540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18753Cu;
    // 0x187540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A630u, 0x18753Cu, 0x187544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187544u;
label_187544:
    // 0x187544: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x187544u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x187548: 0x144f0038  bne         $v0, $t7, . + 4 + (0x38 << 2)
    ctx->pc = 0x187548u;
    {
        const bool branch_taken_0x187548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x18754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187548u;
        // 0x18754c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187548) {
            ctx->pc = 0x18762Cu;
            goto label_18762c;
        }
    }
    ctx->pc = 0x187550u;
    // 0x187550: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x187550u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x187554: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x187554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x187558: 0x25efb6d4  addiu       $t7, $t7, -0x492C
    ctx->pc = 0x187558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948564));
    // 0x18755c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18755cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187560: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x187560u;
    { uint32_t bits = FAST_READ32(0x37B6D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x187564: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x187564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187568: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x187568u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18756c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x18756cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187570: 0xc060cb6  jal         func_1832D8
    ctx->pc = 0x187570u;
    SET_GPR_U32(ctx, 31, 0x187578u);
    ctx->pc = 0x187574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187570u;
    // 0x187574: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1832D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1832D8u, 0x187570u, 0x187578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187578u;
label_187578:
    // 0x187578: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x187578u;
    {
        const bool branch_taken_0x187578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187578u;
        // 0x18757c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187578) {
            ctx->pc = 0x187668u;
            goto label_187668;
        }
    }
    ctx->pc = 0x187580u;
    // 0x187580: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x187580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x187584: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x187584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x187588: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187588u;
    SET_GPR_U32(ctx, 31, 0x187590u);
    ctx->pc = 0x18758Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187588u;
    // 0x18758c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187588u, 0x187590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187590u;
label_187590:
    // 0x187590: 0x93af0036  lbu         $t7, 0x36($sp)
    ctx->pc = 0x187590u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 54)));
    // 0x187594: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x187594u;
    {
        const bool branch_taken_0x187594 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x187598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187594u;
        // 0x187598: 0x93af0037  lbu         $t7, 0x37($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 55)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187594) {
            ctx->pc = 0x1875F4u;
            goto label_1875f4;
        }
    }
    ctx->pc = 0x18759Cu;
    // 0x18759c: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x18759Cu;
    {
        const bool branch_taken_0x18759c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1875A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18759Cu;
        // 0x1875a0: 0x2def007f  sltiu       $t7, $t7, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18759c) {
            ctx->pc = 0x1875F4u;
            goto label_1875f4;
        }
    }
    ctx->pc = 0x1875A4u;
    // 0x1875a4: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1875A4u;
    {
        const bool branch_taken_0x1875a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1875a4) {
            ctx->pc = 0x1875F4u;
            goto label_1875f4;
        }
    }
    ctx->pc = 0x1875ACu;
    // 0x1875ac: 0xc061b40  jal         func_186D00
    ctx->pc = 0x1875ACu;
    SET_GPR_U32(ctx, 31, 0x1875B4u);
    ctx->pc = 0x1875B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1875ACu;
    // 0x1875b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D00u, 0x1875ACu, 0x1875B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1875B4u;
label_1875b4:
    // 0x1875b4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1875b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1875b8: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x1875b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1875bc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1875bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1875c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1875c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1875c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1875c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1875c8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1875c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1875cc: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1875ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1875d0: 0xc061b78  jal         func_186DE0
    ctx->pc = 0x1875D0u;
    SET_GPR_U32(ctx, 31, 0x1875D8u);
    ctx->pc = 0x1875D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1875D0u;
    // 0x1875d4: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186DE0u;
    goto label_186de0;
    ctx->pc = 0x1875D8u;
label_1875d8:
    // 0x1875d8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1875d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1875dc: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x1875dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1875e0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1875e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1875e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1875e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1875e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1875e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1875ec: 0xc060cb6  jal         func_1832D8
    ctx->pc = 0x1875ECu;
    SET_GPR_U32(ctx, 31, 0x1875F4u);
    ctx->pc = 0x1875F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1875ECu;
    // 0x1875f0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1832D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1832D8u, 0x1875ECu, 0x1875F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1875F4u;
label_1875f4:
    // 0x1875f4: 0xc061574  jal         func_1855D0
    ctx->pc = 0x1875F4u;
    SET_GPR_U32(ctx, 31, 0x1875FCu);
    ctx->pc = 0x1875F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1875F4u;
    // 0x1875f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1855D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855D0u, 0x1875F4u, 0x1875FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1875FCu;
label_1875fc:
    // 0x1875fc: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1875fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x187600: 0x104f0009  beq         $v0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x187600u;
    {
        const bool branch_taken_0x187600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x187604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187600u;
        // 0x187604: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187600) {
            ctx->pc = 0x187628u;
            goto label_187628;
        }
    }
    ctx->pc = 0x187608u;
    // 0x187608: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x187608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18760c: 0xc062630  jal         func_1898C0
    ctx->pc = 0x18760Cu;
    SET_GPR_U32(ctx, 31, 0x187614u);
    ctx->pc = 0x187610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18760Cu;
    // 0x187610: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1898C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1898C0u, 0x18760Cu, 0x187614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187614u;
label_187614:
    // 0x187614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187618: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x187618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18761c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18761cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187620: 0xc0629ae  jal         func_18A6B8
    ctx->pc = 0x187620u;
    SET_GPR_U32(ctx, 31, 0x187628u);
    ctx->pc = 0x187624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187620u;
    // 0x187624: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A6B8u, 0x187620u, 0x187628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187628u;
label_187628:
    // 0x187628: 0x2a0702d  daddu       $t6, $s5, $zero
    ctx->pc = 0x187628u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_18762c:
    // 0x18762c: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x18762cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x187630: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x187630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187634: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x187634u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x187638: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x187638u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18763c: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x18763cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x187640: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x187640u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x187644: 0xdfb500d8  ld          $s5, 0xD8($sp)
    ctx->pc = 0x187644u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x187648: 0xdfb600e0  ld          $s6, 0xE0($sp)
    ctx->pc = 0x187648u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x18764c: 0xdfb700e8  ld          $s7, 0xE8($sp)
    ctx->pc = 0x18764cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x187650: 0xdfbe00f0  ld          $fp, 0xF0($sp)
    ctx->pc = 0x187650u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x187654: 0xdfbf00f8  ld          $ra, 0xF8($sp)
    ctx->pc = 0x187654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x187658: 0xc7b50104  lwc1        $f21, 0x104($sp)
    ctx->pc = 0x187658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18765c: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x18765cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x187660: 0x3e00008  jr          $ra
    ctx->pc = 0x187660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187660u;
        // 0x187664: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187668u;
label_187668:
    // 0x187668: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x187668u;
    {
        const bool branch_taken_0x187668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187668u;
        // 0x18766c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187668) {
            ctx->pc = 0x1875F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1875f4;
        }
    }
    ctx->pc = 0x187670u;
}
