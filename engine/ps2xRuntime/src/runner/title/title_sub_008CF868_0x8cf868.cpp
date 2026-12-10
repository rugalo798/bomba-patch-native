#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CF868
// Address: 0x8cf868 - 0x8cfa38
void title_sub_008CF868_0x8cf868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CF868_0x8cf868");
#endif

    switch (ctx->pc) {
        case 0x8cf868u: goto label_8cf868;
        case 0x8cf86cu: goto label_8cf86c;
        case 0x8cf870u: goto label_8cf870;
        case 0x8cf874u: goto label_8cf874;
        case 0x8cf878u: goto label_8cf878;
        case 0x8cf87cu: goto label_8cf87c;
        case 0x8cf880u: goto label_8cf880;
        case 0x8cf884u: goto label_8cf884;
        case 0x8cf888u: goto label_8cf888;
        case 0x8cf88cu: goto label_8cf88c;
        case 0x8cf890u: goto label_8cf890;
        case 0x8cf894u: goto label_8cf894;
        case 0x8cf898u: goto label_8cf898;
        case 0x8cf89cu: goto label_8cf89c;
        case 0x8cf8a0u: goto label_8cf8a0;
        case 0x8cf8a4u: goto label_8cf8a4;
        case 0x8cf8a8u: goto label_8cf8a8;
        case 0x8cf8acu: goto label_8cf8ac;
        case 0x8cf8b0u: goto label_8cf8b0;
        case 0x8cf8b4u: goto label_8cf8b4;
        case 0x8cf8b8u: goto label_8cf8b8;
        case 0x8cf8bcu: goto label_8cf8bc;
        case 0x8cf8c0u: goto label_8cf8c0;
        case 0x8cf8c4u: goto label_8cf8c4;
        case 0x8cf8c8u: goto label_8cf8c8;
        case 0x8cf8ccu: goto label_8cf8cc;
        case 0x8cf8d0u: goto label_8cf8d0;
        case 0x8cf8d4u: goto label_8cf8d4;
        case 0x8cf8d8u: goto label_8cf8d8;
        case 0x8cf8dcu: goto label_8cf8dc;
        case 0x8cf8e0u: goto label_8cf8e0;
        case 0x8cf8e4u: goto label_8cf8e4;
        case 0x8cf8e8u: goto label_8cf8e8;
        case 0x8cf8ecu: goto label_8cf8ec;
        case 0x8cf8f0u: goto label_8cf8f0;
        case 0x8cf8f4u: goto label_8cf8f4;
        case 0x8cf8f8u: goto label_8cf8f8;
        case 0x8cf8fcu: goto label_8cf8fc;
        case 0x8cf900u: goto label_8cf900;
        case 0x8cf904u: goto label_8cf904;
        case 0x8cf908u: goto label_8cf908;
        case 0x8cf90cu: goto label_8cf90c;
        case 0x8cf910u: goto label_8cf910;
        case 0x8cf914u: goto label_8cf914;
        case 0x8cf918u: goto label_8cf918;
        case 0x8cf91cu: goto label_8cf91c;
        case 0x8cf920u: goto label_8cf920;
        case 0x8cf924u: goto label_8cf924;
        case 0x8cf928u: goto label_8cf928;
        case 0x8cf92cu: goto label_8cf92c;
        case 0x8cf930u: goto label_8cf930;
        case 0x8cf934u: goto label_8cf934;
        case 0x8cf938u: goto label_8cf938;
        case 0x8cf93cu: goto label_8cf93c;
        case 0x8cf940u: goto label_8cf940;
        case 0x8cf944u: goto label_8cf944;
        case 0x8cf948u: goto label_8cf948;
        case 0x8cf94cu: goto label_8cf94c;
        case 0x8cf950u: goto label_8cf950;
        case 0x8cf954u: goto label_8cf954;
        case 0x8cf958u: goto label_8cf958;
        case 0x8cf95cu: goto label_8cf95c;
        case 0x8cf960u: goto label_8cf960;
        case 0x8cf964u: goto label_8cf964;
        case 0x8cf968u: goto label_8cf968;
        case 0x8cf96cu: goto label_8cf96c;
        case 0x8cf970u: goto label_8cf970;
        case 0x8cf974u: goto label_8cf974;
        case 0x8cf978u: goto label_8cf978;
        case 0x8cf97cu: goto label_8cf97c;
        case 0x8cf980u: goto label_8cf980;
        case 0x8cf984u: goto label_8cf984;
        case 0x8cf988u: goto label_8cf988;
        case 0x8cf98cu: goto label_8cf98c;
        case 0x8cf990u: goto label_8cf990;
        case 0x8cf994u: goto label_8cf994;
        case 0x8cf998u: goto label_8cf998;
        case 0x8cf99cu: goto label_8cf99c;
        case 0x8cf9a0u: goto label_8cf9a0;
        case 0x8cf9a4u: goto label_8cf9a4;
        case 0x8cf9a8u: goto label_8cf9a8;
        case 0x8cf9acu: goto label_8cf9ac;
        case 0x8cf9b0u: goto label_8cf9b0;
        case 0x8cf9b4u: goto label_8cf9b4;
        case 0x8cf9b8u: goto label_8cf9b8;
        case 0x8cf9bcu: goto label_8cf9bc;
        case 0x8cf9c0u: goto label_8cf9c0;
        case 0x8cf9c4u: goto label_8cf9c4;
        case 0x8cf9c8u: goto label_8cf9c8;
        case 0x8cf9ccu: goto label_8cf9cc;
        case 0x8cf9d0u: goto label_8cf9d0;
        case 0x8cf9d4u: goto label_8cf9d4;
        case 0x8cf9d8u: goto label_8cf9d8;
        case 0x8cf9dcu: goto label_8cf9dc;
        case 0x8cf9e0u: goto label_8cf9e0;
        case 0x8cf9e4u: goto label_8cf9e4;
        case 0x8cf9e8u: goto label_8cf9e8;
        case 0x8cf9ecu: goto label_8cf9ec;
        case 0x8cf9f0u: goto label_8cf9f0;
        case 0x8cf9f4u: goto label_8cf9f4;
        case 0x8cf9f8u: goto label_8cf9f8;
        case 0x8cf9fcu: goto label_8cf9fc;
        case 0x8cfa00u: goto label_8cfa00;
        case 0x8cfa04u: goto label_8cfa04;
        case 0x8cfa08u: goto label_8cfa08;
        case 0x8cfa0cu: goto label_8cfa0c;
        case 0x8cfa10u: goto label_8cfa10;
        case 0x8cfa14u: goto label_8cfa14;
        case 0x8cfa18u: goto label_8cfa18;
        case 0x8cfa1cu: goto label_8cfa1c;
        case 0x8cfa20u: goto label_8cfa20;
        case 0x8cfa24u: goto label_8cfa24;
        case 0x8cfa28u: goto label_8cfa28;
        case 0x8cfa2cu: goto label_8cfa2c;
        case 0x8cfa30u: goto label_8cfa30;
        case 0x8cfa34u: goto label_8cfa34;
        default: break;
    }

    ctx->pc = 0x8cf868u;

label_8cf868:
    // 0x8cf868: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x8cf868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_8cf86c:
    // 0x8cf86c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cf86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_8cf870:
    // 0x8cf870: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x8cf870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_8cf874:
    // 0x8cf874: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x8cf874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
label_8cf878:
    // 0x8cf878: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cf878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8cf87c:
    // 0x8cf87c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x8cf87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_8cf880:
    // 0x8cf880: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x8cf880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_8cf884:
    // 0x8cf884: 0xffb30060  sd          $s3, 0x60($sp)
    ctx->pc = 0x8cf884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 19));
label_8cf888:
    // 0x8cf888: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x8cf888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_8cf88c:
    // 0x8cf88c: 0x24476528  addiu       $a3, $v0, 0x6528
    ctx->pc = 0x8cf88cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 25896));
label_8cf890:
    // 0x8cf890: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x8cf890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_8cf894:
    // 0x8cf894: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x8cf894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_8cf898:
    // 0x8cf898: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x8cf898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_8cf89c:
    // 0x8cf89c: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x8cf89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_8cf8a0:
    // 0x8cf8a0: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x8cf8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_8cf8a4:
    // 0x8cf8a4: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x8cf8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_8cf8a8:
    // 0x8cf8a8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x8cf8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_8cf8ac:
    // 0x8cf8ac: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x8cf8acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_8cf8b0:
    // 0x8cf8b0: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x8cf8b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_8cf8b4:
    // 0x8cf8b4: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x8cf8b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_8cf8b8:
    // 0x8cf8b8: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x8cf8b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_8cf8bc:
    // 0x8cf8bc: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x8cf8bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_8cf8c0:
    // 0x8cf8c0: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x8cf8c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_8cf8c4:
    // 0x8cf8c4: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x8cf8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_8cf8c8:
    // 0x8cf8c8: 0x68e50027  ldl         $a1, 0x27($a3)
    ctx->pc = 0x8cf8c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_8cf8cc:
    // 0x8cf8cc: 0x6ce50020  ldr         $a1, 0x20($a3)
    ctx->pc = 0x8cf8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_8cf8d0:
    // 0x8cf8d0: 0x8ce60028  lw          $a2, 0x28($a3)
    ctx->pc = 0x8cf8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
label_8cf8d4:
    // 0x8cf8d4: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x8cf8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_8cf8d8:
    // 0x8cf8d8: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x8cf8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_8cf8dc:
    // 0x8cf8dc: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x8cf8dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_8cf8e0:
    // 0x8cf8e0: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x8cf8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_8cf8e4:
    // 0x8cf8e4: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x8cf8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
label_8cf8e8:
    // 0x8cf8e8: 0xc233ef6  jal         func_8CFBD8
label_8cf8ec:
    if (ctx->pc == 0x8CF8ECu) {
        ctx->pc = 0x8CF8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF8E8u;
        // 0x8cf8ec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF8F0u;
        goto label_8cf8f0;
    }
    ctx->pc = 0x8CF8E8u;
    SET_GPR_U32(ctx, 31, 0x8CF8F0u);
    ctx->pc = 0x8CF8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF8E8u;
    // 0x8cf8ec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFBD8u, 0x8CF8E8u, 0x8CF8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF8F0u;
label_8cf8f0:
    // 0x8cf8f0: 0x10000004  b           . + 4 + (0x4 << 2)
label_8cf8f4:
    if (ctx->pc == 0x8CF8F4u) {
        ctx->pc = 0x8CF8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF8F0u;
        // 0x8cf8f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF8F8u;
        goto label_8cf8f8;
    }
    ctx->pc = 0x8CF8F0u;
    {
        const bool branch_taken_0x8cf8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF8F0u;
        // 0x8cf8f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf8f0) {
            ctx->pc = 0x8CF904u;
            goto label_8cf904;
        }
    }
    ctx->pc = 0x8CF8F8u;
label_8cf8f8:
    // 0x8cf8f8: 0xc233e9c  jal         func_8CFA70
label_8cf8fc:
    if (ctx->pc == 0x8CF8FCu) {
        ctx->pc = 0x8CF900u;
        goto label_8cf900;
    }
    ctx->pc = 0x8CF8F8u;
    SET_GPR_U32(ctx, 31, 0x8CF900u);
    ctx->pc = 0x8CFA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA70u, 0x8CF8F8u, 0x8CF900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF900u;
label_8cf900:
    // 0x8cf900: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cf904:
    // 0x8cf904: 0xc2335f8  jal         func_8CD7E0
label_8cf908:
    if (ctx->pc == 0x8CF908u) {
        ctx->pc = 0x8CF908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF904u;
        // 0x8cf908: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF90Cu;
        goto label_8cf90c;
    }
    ctx->pc = 0x8CF904u;
    SET_GPR_U32(ctx, 31, 0x8CF90Cu);
    ctx->pc = 0x8CF908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF904u;
    // 0x8cf908: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD7E0u, 0x8CF904u, 0x8CF90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF90Cu;
label_8cf90c:
    // 0x8cf90c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cf910:
    // 0x8cf910: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
label_8cf914:
    if (ctx->pc == 0x8CF914u) {
        ctx->pc = 0x8CF914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF910u;
        // 0x8cf914: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF918u;
        goto label_8cf918;
    }
    ctx->pc = 0x8CF910u;
    {
        const bool branch_taken_0x8cf910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x8CF914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF910u;
        // 0x8cf914: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf910) {
            ctx->pc = 0x8CF924u;
            goto label_8cf924;
        }
    }
    ctx->pc = 0x8CF918u;
label_8cf918:
    // 0x8cf918: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8cf918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_8cf91c:
    // 0x8cf91c: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
label_8cf920:
    if (ctx->pc == 0x8CF920u) {
        ctx->pc = 0x8CF924u;
        goto label_8cf924;
    }
    ctx->pc = 0x8CF91Cu;
    {
        const bool branch_taken_0x8cf91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cf91c) {
            ctx->pc = 0x8CF8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cf8f8;
        }
    }
    ctx->pc = 0x8CF924u;
label_8cf924:
    // 0x8cf924: 0x241201b5  addiu       $s2, $zero, 0x1B5
    ctx->pc = 0x8cf924u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 437));
label_8cf928:
    // 0x8cf928: 0x241401b2  addiu       $s4, $zero, 0x1B2
    ctx->pc = 0x8cf928u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 434));
label_8cf92c:
    // 0x8cf92c: 0x10000033  b           . + 4 + (0x33 << 2)
label_8cf930:
    if (ctx->pc == 0x8CF930u) {
        ctx->pc = 0x8CF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF92Cu;
        // 0x8cf930: 0x2413000a  addiu       $s3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF934u;
        goto label_8cf934;
    }
    ctx->pc = 0x8CF92Cu;
    {
        const bool branch_taken_0x8cf92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF92Cu;
        // 0x8cf930: 0x2413000a  addiu       $s3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf92c) {
            ctx->pc = 0x8CF9FCu;
            goto label_8cf9fc;
        }
    }
    ctx->pc = 0x8CF934u;
label_8cf934:
    // 0x8cf934: 0x0  nop
    ctx->pc = 0x8cf934u;
    // NOP
label_8cf938:
    // 0x8cf938: 0x1452001e  bne         $v0, $s2, . + 4 + (0x1E << 2)
label_8cf93c:
    if (ctx->pc == 0x8CF93Cu) {
        ctx->pc = 0x8CF93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF938u;
        // 0x8cf93c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF940u;
        goto label_8cf940;
    }
    ctx->pc = 0x8CF938u;
    {
        const bool branch_taken_0x8cf938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x8CF93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF938u;
        // 0x8cf93c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf938) {
            ctx->pc = 0x8CF9B4u;
            goto label_8cf9b4;
        }
    }
    ctx->pc = 0x8CF940u;
label_8cf940:
    // 0x8cf940: 0xc233ef4  jal         func_8CFBD0
label_8cf944:
    if (ctx->pc == 0x8CF944u) {
        ctx->pc = 0x8CF944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF940u;
        // 0x8cf944: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF948u;
        goto label_8cf948;
    }
    ctx->pc = 0x8CF940u;
    SET_GPR_U32(ctx, 31, 0x8CF948u);
    ctx->pc = 0x8CF944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF940u;
    // 0x8cf944: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFBD0u, 0x8CF940u, 0x8CF948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF948u;
label_8cf948:
    // 0x8cf948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cf94c:
    // 0x8cf94c: 0xc2335be  jal         func_8CD6F8
label_8cf950:
    if (ctx->pc == 0x8CF950u) {
        ctx->pc = 0x8CF950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF94Cu;
        // 0x8cf950: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF954u;
        goto label_8cf954;
    }
    ctx->pc = 0x8CF94Cu;
    SET_GPR_U32(ctx, 31, 0x8CF954u);
    ctx->pc = 0x8CF950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF94Cu;
    // 0x8cf950: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF94Cu, 0x8CF954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF954u;
label_8cf954:
    // 0x8cf954: 0x262182b  sltu        $v1, $s3, $v0
    ctx->pc = 0x8cf954u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8cf958:
    // 0x8cf958: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x8cf958u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_8cf95c:
    // 0x8cf95c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cf95cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_8cf960:
    // 0x8cf960: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x8cf960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_8cf964:
    // 0x8cf964: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8cf964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_8cf968:
    // 0x8cf968: 0x40f809  jalr        $v0
label_8cf96c:
    if (ctx->pc == 0x8CF96Cu) {
        ctx->pc = 0x8CF96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF968u;
        // 0x8cf96c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF970u;
        goto label_8cf970;
    }
    ctx->pc = 0x8CF968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x8CF970u);
        ctx->pc = 0x8CF96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF968u;
        // 0x8cf96c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CF968u, 0x8CF970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8CF970u;
label_8cf970:
    // 0x8cf970: 0xc233ef6  jal         func_8CFBD8
label_8cf974:
    if (ctx->pc == 0x8CF974u) {
        ctx->pc = 0x8CF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF970u;
        // 0x8cf974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF978u;
        goto label_8cf978;
    }
    ctx->pc = 0x8CF970u;
    SET_GPR_U32(ctx, 31, 0x8CF978u);
    ctx->pc = 0x8CF974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF970u;
    // 0x8cf974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFBD8u, 0x8CF970u, 0x8CF978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF978u;
label_8cf978:
    // 0x8cf978: 0x10000004  b           . + 4 + (0x4 << 2)
label_8cf97c:
    if (ctx->pc == 0x8CF97Cu) {
        ctx->pc = 0x8CF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF978u;
        // 0x8cf97c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF980u;
        goto label_8cf980;
    }
    ctx->pc = 0x8CF978u;
    {
        const bool branch_taken_0x8cf978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF978u;
        // 0x8cf97c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf978) {
            ctx->pc = 0x8CF98Cu;
            goto label_8cf98c;
        }
    }
    ctx->pc = 0x8CF980u;
label_8cf980:
    // 0x8cf980: 0xc233e9c  jal         func_8CFA70
label_8cf984:
    if (ctx->pc == 0x8CF984u) {
        ctx->pc = 0x8CF988u;
        goto label_8cf988;
    }
    ctx->pc = 0x8CF980u;
    SET_GPR_U32(ctx, 31, 0x8CF988u);
    ctx->pc = 0x8CFA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA70u, 0x8CF980u, 0x8CF988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF988u;
label_8cf988:
    // 0x8cf988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cf98c:
    // 0x8cf98c: 0xc2335f8  jal         func_8CD7E0
label_8cf990:
    if (ctx->pc == 0x8CF990u) {
        ctx->pc = 0x8CF990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF98Cu;
        // 0x8cf990: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF994u;
        goto label_8cf994;
    }
    ctx->pc = 0x8CF98Cu;
    SET_GPR_U32(ctx, 31, 0x8CF994u);
    ctx->pc = 0x8CF990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF98Cu;
    // 0x8cf990: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD7E0u, 0x8CF98Cu, 0x8CF994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF994u;
label_8cf994:
    // 0x8cf994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cf998:
    // 0x8cf998: 0x10510019  beq         $v0, $s1, . + 4 + (0x19 << 2)
label_8cf99c:
    if (ctx->pc == 0x8CF99Cu) {
        ctx->pc = 0x8CF99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF998u;
        // 0x8cf99c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF9A0u;
        goto label_8cf9a0;
    }
    ctx->pc = 0x8CF998u;
    {
        const bool branch_taken_0x8cf998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x8CF99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF998u;
        // 0x8cf99c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf998) {
            ctx->pc = 0x8CFA00u;
            goto label_8cfa00;
        }
    }
    ctx->pc = 0x8CF9A0u;
label_8cf9a0:
    // 0x8cf9a0: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8cf9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_8cf9a4:
    // 0x8cf9a4: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
label_8cf9a8:
    if (ctx->pc == 0x8CF9A8u) {
        ctx->pc = 0x8CF9ACu;
        goto label_8cf9ac;
    }
    ctx->pc = 0x8CF9A4u;
    {
        const bool branch_taken_0x8cf9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cf9a4) {
            ctx->pc = 0x8CF980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cf980;
        }
    }
    ctx->pc = 0x8CF9ACu;
label_8cf9ac:
    // 0x8cf9ac: 0x10000013  b           . + 4 + (0x13 << 2)
label_8cf9b0:
    if (ctx->pc == 0x8CF9B0u) {
        ctx->pc = 0x8CF9B4u;
        goto label_8cf9b4;
    }
    ctx->pc = 0x8CF9ACu;
    {
        const bool branch_taken_0x8cf9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cf9ac) {
            ctx->pc = 0x8CF9FCu;
            goto label_8cf9fc;
        }
    }
    ctx->pc = 0x8CF9B4u;
label_8cf9b4:
    // 0x8cf9b4: 0xc233ef4  jal         func_8CFBD0
label_8cf9b8:
    if (ctx->pc == 0x8CF9B8u) {
        ctx->pc = 0x8CF9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF9B4u;
        // 0x8cf9b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF9BCu;
        goto label_8cf9bc;
    }
    ctx->pc = 0x8CF9B4u;
    SET_GPR_U32(ctx, 31, 0x8CF9BCu);
    ctx->pc = 0x8CF9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF9B4u;
    // 0x8cf9b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFBD0u, 0x8CF9B4u, 0x8CF9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF9BCu;
label_8cf9bc:
    // 0x8cf9bc: 0xc233ef6  jal         func_8CFBD8
label_8cf9c0:
    if (ctx->pc == 0x8CF9C0u) {
        ctx->pc = 0x8CF9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF9BCu;
        // 0x8cf9c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF9C4u;
        goto label_8cf9c4;
    }
    ctx->pc = 0x8CF9BCu;
    SET_GPR_U32(ctx, 31, 0x8CF9C4u);
    ctx->pc = 0x8CF9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF9BCu;
    // 0x8cf9c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFBD8u, 0x8CF9BCu, 0x8CF9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF9C4u;
label_8cf9c4:
    // 0x8cf9c4: 0x10000005  b           . + 4 + (0x5 << 2)
label_8cf9c8:
    if (ctx->pc == 0x8CF9C8u) {
        ctx->pc = 0x8CF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF9C4u;
        // 0x8cf9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF9CCu;
        goto label_8cf9cc;
    }
    ctx->pc = 0x8CF9C4u;
    {
        const bool branch_taken_0x8cf9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF9C4u;
        // 0x8cf9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf9c4) {
            ctx->pc = 0x8CF9DCu;
            goto label_8cf9dc;
        }
    }
    ctx->pc = 0x8CF9CCu;
label_8cf9cc:
    // 0x8cf9cc: 0x0  nop
    ctx->pc = 0x8cf9ccu;
    // NOP
label_8cf9d0:
    // 0x8cf9d0: 0xc233e9c  jal         func_8CFA70
label_8cf9d4:
    if (ctx->pc == 0x8CF9D4u) {
        ctx->pc = 0x8CF9D8u;
        goto label_8cf9d8;
    }
    ctx->pc = 0x8CF9D0u;
    SET_GPR_U32(ctx, 31, 0x8CF9D8u);
    ctx->pc = 0x8CFA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA70u, 0x8CF9D0u, 0x8CF9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF9D8u;
label_8cf9d8:
    // 0x8cf9d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cf9dc:
    // 0x8cf9dc: 0xc2335f8  jal         func_8CD7E0
label_8cf9e0:
    if (ctx->pc == 0x8CF9E0u) {
        ctx->pc = 0x8CF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF9DCu;
        // 0x8cf9e0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF9E4u;
        goto label_8cf9e4;
    }
    ctx->pc = 0x8CF9DCu;
    SET_GPR_U32(ctx, 31, 0x8CF9E4u);
    ctx->pc = 0x8CF9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF9DCu;
    // 0x8cf9e0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD7E0u, 0x8CF9DCu, 0x8CF9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF9E4u;
label_8cf9e4:
    // 0x8cf9e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cf9e8:
    // 0x8cf9e8: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
label_8cf9ec:
    if (ctx->pc == 0x8CF9ECu) {
        ctx->pc = 0x8CF9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF9E8u;
        // 0x8cf9ec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CF9F0u;
        goto label_8cf9f0;
    }
    ctx->pc = 0x8CF9E8u;
    {
        const bool branch_taken_0x8cf9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x8CF9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF9E8u;
        // 0x8cf9ec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf9e8) {
            ctx->pc = 0x8CFA00u;
            goto label_8cfa00;
        }
    }
    ctx->pc = 0x8CF9F0u;
label_8cf9f0:
    // 0x8cf9f0: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8cf9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_8cf9f4:
    // 0x8cf9f4: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
label_8cf9f8:
    if (ctx->pc == 0x8CF9F8u) {
        ctx->pc = 0x8CF9FCu;
        goto label_8cf9fc;
    }
    ctx->pc = 0x8CF9F4u;
    {
        const bool branch_taken_0x8cf9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cf9f4) {
            ctx->pc = 0x8CF9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cf9d0;
        }
    }
    ctx->pc = 0x8CF9FCu;
label_8cf9fc:
    // 0x8cf9fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cfa00:
    // 0x8cfa00: 0xc2335f8  jal         func_8CD7E0
label_8cfa04:
    if (ctx->pc == 0x8CFA04u) {
        ctx->pc = 0x8CFA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFA00u;
        // 0x8cfa04: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CFA08u;
        goto label_8cfa08;
    }
    ctx->pc = 0x8CFA00u;
    SET_GPR_U32(ctx, 31, 0x8CFA08u);
    ctx->pc = 0x8CFA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFA00u;
    // 0x8cfa04: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD7E0u, 0x8CFA00u, 0x8CFA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFA08u;
label_8cfa08:
    // 0x8cfa08: 0x1052ffcd  beq         $v0, $s2, . + 4 + (-0x33 << 2)
label_8cfa0c:
    if (ctx->pc == 0x8CFA0Cu) {
        ctx->pc = 0x8CFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFA08u;
        // 0x8cfa0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CFA10u;
        goto label_8cfa10;
    }
    ctx->pc = 0x8CFA08u;
    {
        const bool branch_taken_0x8cfa08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x8CFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFA08u;
        // 0x8cfa0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfa08) {
            ctx->pc = 0x8CF940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cf940;
        }
    }
    ctx->pc = 0x8CFA10u;
label_8cfa10:
    // 0x8cfa10: 0x1054ffc9  beq         $v0, $s4, . + 4 + (-0x37 << 2)
label_8cfa14:
    if (ctx->pc == 0x8CFA14u) {
        ctx->pc = 0x8CFA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFA10u;
        // 0x8cfa14: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CFA18u;
        goto label_8cfa18;
    }
    ctx->pc = 0x8CFA10u;
    {
        const bool branch_taken_0x8cfa10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x8CFA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFA10u;
        // 0x8cfa14: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfa10) {
            ctx->pc = 0x8CF938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cf938;
        }
    }
    ctx->pc = 0x8CFA18u;
label_8cfa18:
    // 0x8cfa18: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x8cfa18u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_8cfa1c:
    // 0x8cfa1c: 0xdfb30060  ld          $s3, 0x60($sp)
    ctx->pc = 0x8cfa1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_8cfa20:
    // 0x8cfa20: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x8cfa20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_8cfa24:
    // 0x8cfa24: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x8cfa24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_8cfa28:
    // 0x8cfa28: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x8cfa28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_8cfa2c:
    // 0x8cfa2c: 0x3e00008  jr          $ra
label_8cfa30:
    if (ctx->pc == 0x8CFA30u) {
        ctx->pc = 0x8CFA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFA2Cu;
        // 0x8cfa30: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CFA34u;
        goto label_8cfa34;
    }
    ctx->pc = 0x8CFA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CFA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFA2Cu;
        // 0x8cfa30: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CFA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CFA34u;
label_8cfa34:
    // 0x8cfa34: 0x0  nop
    ctx->pc = 0x8cfa34u;
    // NOP
    ctx->pc = 0x8cfa38u;
}
