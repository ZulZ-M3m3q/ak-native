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

// Function: sub_001E4698
// Address: 0x1e4698 - 0x1e4868
void sub_001E4698_0x1e4698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4698_0x1e4698");
#endif

    switch (ctx->pc) {
        case 0x1e4698u: goto label_1e4698;
        case 0x1e469cu: goto label_1e469c;
        case 0x1e46a0u: goto label_1e46a0;
        case 0x1e46a4u: goto label_1e46a4;
        case 0x1e46a8u: goto label_1e46a8;
        case 0x1e46acu: goto label_1e46ac;
        case 0x1e46b0u: goto label_1e46b0;
        case 0x1e46b4u: goto label_1e46b4;
        case 0x1e46b8u: goto label_1e46b8;
        case 0x1e46bcu: goto label_1e46bc;
        case 0x1e46c0u: goto label_1e46c0;
        case 0x1e46c4u: goto label_1e46c4;
        case 0x1e46c8u: goto label_1e46c8;
        case 0x1e46ccu: goto label_1e46cc;
        case 0x1e46d0u: goto label_1e46d0;
        case 0x1e46d4u: goto label_1e46d4;
        case 0x1e46d8u: goto label_1e46d8;
        case 0x1e46dcu: goto label_1e46dc;
        case 0x1e46e0u: goto label_1e46e0;
        case 0x1e46e4u: goto label_1e46e4;
        case 0x1e46e8u: goto label_1e46e8;
        case 0x1e46ecu: goto label_1e46ec;
        case 0x1e46f0u: goto label_1e46f0;
        case 0x1e46f4u: goto label_1e46f4;
        case 0x1e46f8u: goto label_1e46f8;
        case 0x1e46fcu: goto label_1e46fc;
        case 0x1e4700u: goto label_1e4700;
        case 0x1e4704u: goto label_1e4704;
        case 0x1e4708u: goto label_1e4708;
        case 0x1e470cu: goto label_1e470c;
        case 0x1e4710u: goto label_1e4710;
        case 0x1e4714u: goto label_1e4714;
        case 0x1e4718u: goto label_1e4718;
        case 0x1e471cu: goto label_1e471c;
        case 0x1e4720u: goto label_1e4720;
        case 0x1e4724u: goto label_1e4724;
        case 0x1e4728u: goto label_1e4728;
        case 0x1e472cu: goto label_1e472c;
        case 0x1e4730u: goto label_1e4730;
        case 0x1e4734u: goto label_1e4734;
        case 0x1e4738u: goto label_1e4738;
        case 0x1e473cu: goto label_1e473c;
        case 0x1e4740u: goto label_1e4740;
        case 0x1e4744u: goto label_1e4744;
        case 0x1e4748u: goto label_1e4748;
        case 0x1e474cu: goto label_1e474c;
        case 0x1e4750u: goto label_1e4750;
        case 0x1e4754u: goto label_1e4754;
        case 0x1e4758u: goto label_1e4758;
        case 0x1e475cu: goto label_1e475c;
        case 0x1e4760u: goto label_1e4760;
        case 0x1e4764u: goto label_1e4764;
        case 0x1e4768u: goto label_1e4768;
        case 0x1e476cu: goto label_1e476c;
        case 0x1e4770u: goto label_1e4770;
        case 0x1e4774u: goto label_1e4774;
        case 0x1e4778u: goto label_1e4778;
        case 0x1e477cu: goto label_1e477c;
        case 0x1e4780u: goto label_1e4780;
        case 0x1e4784u: goto label_1e4784;
        case 0x1e4788u: goto label_1e4788;
        case 0x1e478cu: goto label_1e478c;
        case 0x1e4790u: goto label_1e4790;
        case 0x1e4794u: goto label_1e4794;
        case 0x1e4798u: goto label_1e4798;
        case 0x1e479cu: goto label_1e479c;
        case 0x1e47a0u: goto label_1e47a0;
        case 0x1e47a4u: goto label_1e47a4;
        case 0x1e47a8u: goto label_1e47a8;
        case 0x1e47acu: goto label_1e47ac;
        case 0x1e47b0u: goto label_1e47b0;
        case 0x1e47b4u: goto label_1e47b4;
        case 0x1e47b8u: goto label_1e47b8;
        case 0x1e47bcu: goto label_1e47bc;
        case 0x1e47c0u: goto label_1e47c0;
        case 0x1e47c4u: goto label_1e47c4;
        case 0x1e47c8u: goto label_1e47c8;
        case 0x1e47ccu: goto label_1e47cc;
        case 0x1e47d0u: goto label_1e47d0;
        case 0x1e47d4u: goto label_1e47d4;
        case 0x1e47d8u: goto label_1e47d8;
        case 0x1e47dcu: goto label_1e47dc;
        case 0x1e47e0u: goto label_1e47e0;
        case 0x1e47e4u: goto label_1e47e4;
        case 0x1e47e8u: goto label_1e47e8;
        case 0x1e47ecu: goto label_1e47ec;
        case 0x1e47f0u: goto label_1e47f0;
        case 0x1e47f4u: goto label_1e47f4;
        case 0x1e47f8u: goto label_1e47f8;
        case 0x1e47fcu: goto label_1e47fc;
        case 0x1e4800u: goto label_1e4800;
        case 0x1e4804u: goto label_1e4804;
        case 0x1e4808u: goto label_1e4808;
        case 0x1e480cu: goto label_1e480c;
        case 0x1e4810u: goto label_1e4810;
        case 0x1e4814u: goto label_1e4814;
        case 0x1e4818u: goto label_1e4818;
        case 0x1e481cu: goto label_1e481c;
        case 0x1e4820u: goto label_1e4820;
        case 0x1e4824u: goto label_1e4824;
        case 0x1e4828u: goto label_1e4828;
        case 0x1e482cu: goto label_1e482c;
        case 0x1e4830u: goto label_1e4830;
        case 0x1e4834u: goto label_1e4834;
        case 0x1e4838u: goto label_1e4838;
        case 0x1e483cu: goto label_1e483c;
        case 0x1e4840u: goto label_1e4840;
        case 0x1e4844u: goto label_1e4844;
        case 0x1e4848u: goto label_1e4848;
        case 0x1e484cu: goto label_1e484c;
        case 0x1e4850u: goto label_1e4850;
        case 0x1e4854u: goto label_1e4854;
        case 0x1e4858u: goto label_1e4858;
        case 0x1e485cu: goto label_1e485c;
        case 0x1e4860u: goto label_1e4860;
        case 0x1e4864u: goto label_1e4864;
        default: break;
    }

    ctx->pc = 0x1e4698u;

label_1e4698:
    // 0x1e4698: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1e4698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_1e469c:
    // 0x1e469c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1e469cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1e46a0:
    // 0x1e46a0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1e46a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_1e46a4:
    // 0x1e46a4: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x1e46a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
label_1e46a8:
    // 0x1e46a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e46a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e46ac:
    // 0x1e46ac: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1e46acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_1e46b0:
    // 0x1e46b0: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1e46b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_1e46b4:
    // 0x1e46b4: 0xffb30060  sd          $s3, 0x60($sp)
    ctx->pc = 0x1e46b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 19));
label_1e46b8:
    // 0x1e46b8: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x1e46b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_1e46bc:
    // 0x1e46bc: 0x24473208  addiu       $a3, $v0, 0x3208
    ctx->pc = 0x1e46bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12808));
label_1e46c0:
    // 0x1e46c0: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x1e46c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_1e46c4:
    // 0x1e46c4: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x1e46c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_1e46c8:
    // 0x1e46c8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x1e46c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_1e46cc:
    // 0x1e46cc: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x1e46ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_1e46d0:
    // 0x1e46d0: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x1e46d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_1e46d4:
    // 0x1e46d4: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x1e46d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_1e46d8:
    // 0x1e46d8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x1e46d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e46dc:
    // 0x1e46dc: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x1e46dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e46e0:
    // 0x1e46e0: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x1e46e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e46e4:
    // 0x1e46e4: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x1e46e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e46e8:
    // 0x1e46e8: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x1e46e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e46ec:
    // 0x1e46ec: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x1e46ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e46f0:
    // 0x1e46f0: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x1e46f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_1e46f4:
    // 0x1e46f4: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x1e46f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_1e46f8:
    // 0x1e46f8: 0x68e50027  ldl         $a1, 0x27($a3)
    ctx->pc = 0x1e46f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_1e46fc:
    // 0x1e46fc: 0x6ce50020  ldr         $a1, 0x20($a3)
    ctx->pc = 0x1e46fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_1e4700:
    // 0x1e4700: 0x8ce60028  lw          $a2, 0x28($a3)
    ctx->pc = 0x1e4700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
label_1e4704:
    // 0x1e4704: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x1e4704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e4708:
    // 0x1e4708: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x1e4708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e470c:
    // 0x1e470c: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x1e470cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e4710:
    // 0x1e4710: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x1e4710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e4714:
    // 0x1e4714: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1e4714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
label_1e4718:
    // 0x1e4718: 0xc079282  jal         func_1E4A08
label_1e471c:
    if (ctx->pc == 0x1E471Cu) {
        ctx->pc = 0x1E471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4718u;
        // 0x1e471c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4720u;
        goto label_1e4720;
    }
    ctx->pc = 0x1E4718u;
    SET_GPR_U32(ctx, 31, 0x1E4720u);
    ctx->pc = 0x1E471Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4718u;
    // 0x1e471c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A08u, 0x1E4718u, 0x1E4720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4720u;
label_1e4720:
    // 0x1e4720: 0x10000004  b           . + 4 + (0x4 << 2)
label_1e4724:
    if (ctx->pc == 0x1E4724u) {
        ctx->pc = 0x1E4724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4720u;
        // 0x1e4724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4728u;
        goto label_1e4728;
    }
    ctx->pc = 0x1E4720u;
    {
        const bool branch_taken_0x1e4720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4720u;
        // 0x1e4724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4720) {
            ctx->pc = 0x1E4734u;
            goto label_1e4734;
        }
    }
    ctx->pc = 0x1E4728u;
label_1e4728:
    // 0x1e4728: 0xc079228  jal         func_1E48A0
label_1e472c:
    if (ctx->pc == 0x1E472Cu) {
        ctx->pc = 0x1E4730u;
        goto label_1e4730;
    }
    ctx->pc = 0x1E4728u;
    SET_GPR_U32(ctx, 31, 0x1E4730u);
    ctx->pc = 0x1E48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A0u, 0x1E4728u, 0x1E4730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4730u;
label_1e4730:
    // 0x1e4730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e4734:
    // 0x1e4734: 0xc078984  jal         func_1E2610
label_1e4738:
    if (ctx->pc == 0x1E4738u) {
        ctx->pc = 0x1E4738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4734u;
        // 0x1e4738: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E473Cu;
        goto label_1e473c;
    }
    ctx->pc = 0x1E4734u;
    SET_GPR_U32(ctx, 31, 0x1E473Cu);
    ctx->pc = 0x1E4738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4734u;
    // 0x1e4738: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2610u, 0x1E4734u, 0x1E473Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E473Cu;
label_1e473c:
    // 0x1e473c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e473cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e4740:
    // 0x1e4740: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
label_1e4744:
    if (ctx->pc == 0x1E4744u) {
        ctx->pc = 0x1E4744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4740u;
        // 0x1e4744: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4748u;
        goto label_1e4748;
    }
    ctx->pc = 0x1E4740u;
    {
        const bool branch_taken_0x1e4740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1E4744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4740u;
        // 0x1e4744: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4740) {
            ctx->pc = 0x1E4754u;
            goto label_1e4754;
        }
    }
    ctx->pc = 0x1E4748u;
label_1e4748:
    // 0x1e4748: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1e4748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_1e474c:
    // 0x1e474c: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
label_1e4750:
    if (ctx->pc == 0x1E4750u) {
        ctx->pc = 0x1E4754u;
        goto label_1e4754;
    }
    ctx->pc = 0x1E474Cu;
    {
        const bool branch_taken_0x1e474c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e474c) {
            ctx->pc = 0x1E4728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4728;
        }
    }
    ctx->pc = 0x1E4754u;
label_1e4754:
    // 0x1e4754: 0x241201b5  addiu       $s2, $zero, 0x1B5
    ctx->pc = 0x1e4754u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 437));
label_1e4758:
    // 0x1e4758: 0x241401b2  addiu       $s4, $zero, 0x1B2
    ctx->pc = 0x1e4758u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 434));
label_1e475c:
    // 0x1e475c: 0x10000033  b           . + 4 + (0x33 << 2)
label_1e4760:
    if (ctx->pc == 0x1E4760u) {
        ctx->pc = 0x1E4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E475Cu;
        // 0x1e4760: 0x2413000a  addiu       $s3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4764u;
        goto label_1e4764;
    }
    ctx->pc = 0x1E475Cu;
    {
        const bool branch_taken_0x1e475c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E475Cu;
        // 0x1e4760: 0x2413000a  addiu       $s3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e475c) {
            ctx->pc = 0x1E482Cu;
            goto label_1e482c;
        }
    }
    ctx->pc = 0x1E4764u;
label_1e4764:
    // 0x1e4764: 0x0  nop
    ctx->pc = 0x1e4764u;
    // NOP
label_1e4768:
    // 0x1e4768: 0x1452001e  bne         $v0, $s2, . + 4 + (0x1E << 2)
label_1e476c:
    if (ctx->pc == 0x1E476Cu) {
        ctx->pc = 0x1E476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4768u;
        // 0x1e476c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4770u;
        goto label_1e4770;
    }
    ctx->pc = 0x1E4768u;
    {
        const bool branch_taken_0x1e4768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1E476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4768u;
        // 0x1e476c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4768) {
            ctx->pc = 0x1E47E4u;
            goto label_1e47e4;
        }
    }
    ctx->pc = 0x1E4770u;
label_1e4770:
    // 0x1e4770: 0xc079280  jal         func_1E4A00
label_1e4774:
    if (ctx->pc == 0x1E4774u) {
        ctx->pc = 0x1E4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4770u;
        // 0x1e4774: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4778u;
        goto label_1e4778;
    }
    ctx->pc = 0x1E4770u;
    SET_GPR_U32(ctx, 31, 0x1E4778u);
    ctx->pc = 0x1E4774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4770u;
    // 0x1e4774: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A00u, 0x1E4770u, 0x1E4778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4778u;
label_1e4778:
    // 0x1e4778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e477c:
    // 0x1e477c: 0xc07894a  jal         func_1E2528
label_1e4780:
    if (ctx->pc == 0x1E4780u) {
        ctx->pc = 0x1E4780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E477Cu;
        // 0x1e4780: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4784u;
        goto label_1e4784;
    }
    ctx->pc = 0x1E477Cu;
    SET_GPR_U32(ctx, 31, 0x1E4784u);
    ctx->pc = 0x1E4780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E477Cu;
    // 0x1e4780: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E477Cu, 0x1E4784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4784u;
label_1e4784:
    // 0x1e4784: 0x262182b  sltu        $v1, $s3, $v0
    ctx->pc = 0x1e4784u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1e4788:
    // 0x1e4788: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x1e4788u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_1e478c:
    // 0x1e478c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e478cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1e4790:
    // 0x1e4790: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1e4790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_1e4794:
    // 0x1e4794: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e4794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e4798:
    // 0x1e4798: 0x40f809  jalr        $v0
label_1e479c:
    if (ctx->pc == 0x1E479Cu) {
        ctx->pc = 0x1E479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4798u;
        // 0x1e479c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E47A0u;
        goto label_1e47a0;
    }
    ctx->pc = 0x1E4798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E47A0u);
        ctx->pc = 0x1E479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4798u;
        // 0x1e479c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4798u, 0x1E47A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E47A0u;
label_1e47a0:
    // 0x1e47a0: 0xc079282  jal         func_1E4A08
label_1e47a4:
    if (ctx->pc == 0x1E47A4u) {
        ctx->pc = 0x1E47A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47A0u;
        // 0x1e47a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E47A8u;
        goto label_1e47a8;
    }
    ctx->pc = 0x1E47A0u;
    SET_GPR_U32(ctx, 31, 0x1E47A8u);
    ctx->pc = 0x1E47A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47A0u;
    // 0x1e47a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A08u, 0x1E47A0u, 0x1E47A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47A8u;
label_1e47a8:
    // 0x1e47a8: 0x10000004  b           . + 4 + (0x4 << 2)
label_1e47ac:
    if (ctx->pc == 0x1E47ACu) {
        ctx->pc = 0x1E47ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47A8u;
        // 0x1e47ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E47B0u;
        goto label_1e47b0;
    }
    ctx->pc = 0x1E47A8u;
    {
        const bool branch_taken_0x1e47a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E47ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47A8u;
        // 0x1e47ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e47a8) {
            ctx->pc = 0x1E47BCu;
            goto label_1e47bc;
        }
    }
    ctx->pc = 0x1E47B0u;
label_1e47b0:
    // 0x1e47b0: 0xc079228  jal         func_1E48A0
label_1e47b4:
    if (ctx->pc == 0x1E47B4u) {
        ctx->pc = 0x1E47B8u;
        goto label_1e47b8;
    }
    ctx->pc = 0x1E47B0u;
    SET_GPR_U32(ctx, 31, 0x1E47B8u);
    ctx->pc = 0x1E48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A0u, 0x1E47B0u, 0x1E47B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47B8u;
label_1e47b8:
    // 0x1e47b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e47b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e47bc:
    // 0x1e47bc: 0xc078984  jal         func_1E2610
label_1e47c0:
    if (ctx->pc == 0x1E47C0u) {
        ctx->pc = 0x1E47C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47BCu;
        // 0x1e47c0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E47C4u;
        goto label_1e47c4;
    }
    ctx->pc = 0x1E47BCu;
    SET_GPR_U32(ctx, 31, 0x1E47C4u);
    ctx->pc = 0x1E47C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47BCu;
    // 0x1e47c0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2610u, 0x1E47BCu, 0x1E47C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47C4u;
label_1e47c4:
    // 0x1e47c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e47c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e47c8:
    // 0x1e47c8: 0x10510019  beq         $v0, $s1, . + 4 + (0x19 << 2)
label_1e47cc:
    if (ctx->pc == 0x1E47CCu) {
        ctx->pc = 0x1E47CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47C8u;
        // 0x1e47cc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E47D0u;
        goto label_1e47d0;
    }
    ctx->pc = 0x1E47C8u;
    {
        const bool branch_taken_0x1e47c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1E47CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47C8u;
        // 0x1e47cc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e47c8) {
            ctx->pc = 0x1E4830u;
            goto label_1e4830;
        }
    }
    ctx->pc = 0x1E47D0u;
label_1e47d0:
    // 0x1e47d0: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1e47d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_1e47d4:
    // 0x1e47d4: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
label_1e47d8:
    if (ctx->pc == 0x1E47D8u) {
        ctx->pc = 0x1E47DCu;
        goto label_1e47dc;
    }
    ctx->pc = 0x1E47D4u;
    {
        const bool branch_taken_0x1e47d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e47d4) {
            ctx->pc = 0x1E47B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e47b0;
        }
    }
    ctx->pc = 0x1E47DCu;
label_1e47dc:
    // 0x1e47dc: 0x10000013  b           . + 4 + (0x13 << 2)
label_1e47e0:
    if (ctx->pc == 0x1E47E0u) {
        ctx->pc = 0x1E47E4u;
        goto label_1e47e4;
    }
    ctx->pc = 0x1E47DCu;
    {
        const bool branch_taken_0x1e47dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e47dc) {
            ctx->pc = 0x1E482Cu;
            goto label_1e482c;
        }
    }
    ctx->pc = 0x1E47E4u;
label_1e47e4:
    // 0x1e47e4: 0xc079280  jal         func_1E4A00
label_1e47e8:
    if (ctx->pc == 0x1E47E8u) {
        ctx->pc = 0x1E47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47E4u;
        // 0x1e47e8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E47ECu;
        goto label_1e47ec;
    }
    ctx->pc = 0x1E47E4u;
    SET_GPR_U32(ctx, 31, 0x1E47ECu);
    ctx->pc = 0x1E47E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47E4u;
    // 0x1e47e8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A00u, 0x1E47E4u, 0x1E47ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47ECu;
label_1e47ec:
    // 0x1e47ec: 0xc079282  jal         func_1E4A08
label_1e47f0:
    if (ctx->pc == 0x1E47F0u) {
        ctx->pc = 0x1E47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47ECu;
        // 0x1e47f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E47F4u;
        goto label_1e47f4;
    }
    ctx->pc = 0x1E47ECu;
    SET_GPR_U32(ctx, 31, 0x1E47F4u);
    ctx->pc = 0x1E47F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47ECu;
    // 0x1e47f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A08u, 0x1E47ECu, 0x1E47F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47F4u;
label_1e47f4:
    // 0x1e47f4: 0x10000005  b           . + 4 + (0x5 << 2)
label_1e47f8:
    if (ctx->pc == 0x1E47F8u) {
        ctx->pc = 0x1E47F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47F4u;
        // 0x1e47f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E47FCu;
        goto label_1e47fc;
    }
    ctx->pc = 0x1E47F4u;
    {
        const bool branch_taken_0x1e47f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E47F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47F4u;
        // 0x1e47f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e47f4) {
            ctx->pc = 0x1E480Cu;
            goto label_1e480c;
        }
    }
    ctx->pc = 0x1E47FCu;
label_1e47fc:
    // 0x1e47fc: 0x0  nop
    ctx->pc = 0x1e47fcu;
    // NOP
label_1e4800:
    // 0x1e4800: 0xc079228  jal         func_1E48A0
label_1e4804:
    if (ctx->pc == 0x1E4804u) {
        ctx->pc = 0x1E4808u;
        goto label_1e4808;
    }
    ctx->pc = 0x1E4800u;
    SET_GPR_U32(ctx, 31, 0x1E4808u);
    ctx->pc = 0x1E48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A0u, 0x1E4800u, 0x1E4808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4808u;
label_1e4808:
    // 0x1e4808: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e480c:
    // 0x1e480c: 0xc078984  jal         func_1E2610
label_1e4810:
    if (ctx->pc == 0x1E4810u) {
        ctx->pc = 0x1E4810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E480Cu;
        // 0x1e4810: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4814u;
        goto label_1e4814;
    }
    ctx->pc = 0x1E480Cu;
    SET_GPR_U32(ctx, 31, 0x1E4814u);
    ctx->pc = 0x1E4810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E480Cu;
    // 0x1e4810: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2610u, 0x1E480Cu, 0x1E4814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4814u;
label_1e4814:
    // 0x1e4814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e4818:
    // 0x1e4818: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
label_1e481c:
    if (ctx->pc == 0x1E481Cu) {
        ctx->pc = 0x1E481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4818u;
        // 0x1e481c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4820u;
        goto label_1e4820;
    }
    ctx->pc = 0x1E4818u;
    {
        const bool branch_taken_0x1e4818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1E481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4818u;
        // 0x1e481c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4818) {
            ctx->pc = 0x1E4830u;
            goto label_1e4830;
        }
    }
    ctx->pc = 0x1E4820u;
label_1e4820:
    // 0x1e4820: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1e4820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_1e4824:
    // 0x1e4824: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
label_1e4828:
    if (ctx->pc == 0x1E4828u) {
        ctx->pc = 0x1E482Cu;
        goto label_1e482c;
    }
    ctx->pc = 0x1E4824u;
    {
        const bool branch_taken_0x1e4824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4824) {
            ctx->pc = 0x1E4800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4800;
        }
    }
    ctx->pc = 0x1E482Cu;
label_1e482c:
    // 0x1e482c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e482cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e4830:
    // 0x1e4830: 0xc078984  jal         func_1E2610
label_1e4834:
    if (ctx->pc == 0x1E4834u) {
        ctx->pc = 0x1E4834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4830u;
        // 0x1e4834: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4838u;
        goto label_1e4838;
    }
    ctx->pc = 0x1E4830u;
    SET_GPR_U32(ctx, 31, 0x1E4838u);
    ctx->pc = 0x1E4834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4830u;
    // 0x1e4834: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2610u, 0x1E4830u, 0x1E4838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4838u;
label_1e4838:
    // 0x1e4838: 0x1052ffcd  beq         $v0, $s2, . + 4 + (-0x33 << 2)
label_1e483c:
    if (ctx->pc == 0x1E483Cu) {
        ctx->pc = 0x1E483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4838u;
        // 0x1e483c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4840u;
        goto label_1e4840;
    }
    ctx->pc = 0x1E4838u;
    {
        const bool branch_taken_0x1e4838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1E483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4838u;
        // 0x1e483c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4838) {
            ctx->pc = 0x1E4770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4770;
        }
    }
    ctx->pc = 0x1E4840u;
label_1e4840:
    // 0x1e4840: 0x1054ffc9  beq         $v0, $s4, . + 4 + (-0x37 << 2)
label_1e4844:
    if (ctx->pc == 0x1E4844u) {
        ctx->pc = 0x1E4844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4840u;
        // 0x1e4844: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4848u;
        goto label_1e4848;
    }
    ctx->pc = 0x1E4840u;
    {
        const bool branch_taken_0x1e4840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x1E4844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4840u;
        // 0x1e4844: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4840) {
            ctx->pc = 0x1E4768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4768;
        }
    }
    ctx->pc = 0x1E4848u;
label_1e4848:
    // 0x1e4848: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x1e4848u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1e484c:
    // 0x1e484c: 0xdfb30060  ld          $s3, 0x60($sp)
    ctx->pc = 0x1e484cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1e4850:
    // 0x1e4850: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x1e4850u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e4854:
    // 0x1e4854: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x1e4854u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e4858:
    // 0x1e4858: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1e4858u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e485c:
    // 0x1e485c: 0x3e00008  jr          $ra
label_1e4860:
    if (ctx->pc == 0x1E4860u) {
        ctx->pc = 0x1E4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E485Cu;
        // 0x1e4860: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E4864u;
        goto label_1e4864;
    }
    ctx->pc = 0x1E485Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E485Cu;
        // 0x1e4860: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E485Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4864u;
label_1e4864:
    // 0x1e4864: 0x0  nop
    ctx->pc = 0x1e4864u;
    // NOP
    ctx->pc = 0x1e4868u;
}
