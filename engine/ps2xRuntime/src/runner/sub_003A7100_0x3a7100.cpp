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

// Function: sub_003A7100
// Address: 0x3a7100 - 0x3a7320
void sub_003A7100_0x3a7100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A7100_0x3a7100");
#endif

    switch (ctx->pc) {
        case 0x3a7114u: goto label_3a7114;
        case 0x3a71f4u: goto label_3a71f4;
        case 0x3a71fcu: goto label_3a71fc;
        case 0x3a7214u: goto label_3a7214;
        case 0x3a721cu: goto label_3a721c;
        case 0x3a7224u: goto label_3a7224;
        case 0x3a722cu: goto label_3a722c;
        case 0x3a7248u: goto label_3a7248;
        case 0x3a72a4u: goto label_3a72a4;
        case 0x3a72bcu: goto label_3a72bc;
        case 0x3a72c4u: goto label_3a72c4;
        case 0x3a72ccu: goto label_3a72cc;
        case 0x3a72d4u: goto label_3a72d4;
        default: break;
    }

    ctx->pc = 0x3a7100u;

    // 0x3a7100: 0x6c6c6163  ldr         $t4, 0x6163($v1)
    ctx->pc = 0x3a7100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24931); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x3a7104: 0x72646320  .word       0x72646320                   # madd1       $t4, $s3, $a0 # 00000300 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a7104u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x3a7108: 0x20646165  addi        $a0, $v1, 0x6165
    ctx->pc = 0x3a7108u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)24933, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x3a710c: 0xa646d63  j           func_991B58C
    ctx->pc = 0x3A710Cu;
    ctx->pc = 0x991B58Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x991B58Cu, 0x3A710Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A7114u;
label_3a7114:
    // 0x3a7114: 0x0  nop
    ctx->pc = 0x3a7114u;
    // NOP
    // 0x3a7118: 0x65726463  daddiu      $s2, $t3, 0x6463
    ctx->pc = 0x3a7118u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)25699);
    // 0x3a711c: 0x65206461  daddiu      $zero, $t1, 0x6461
    ctx->pc = 0x3a711cu;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)25697);
    // 0x3a7120: 0xa646e  .word       0x000A646E                   # dsub        $t4, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a7120u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 10); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 12, r); }
    // 0x3a7124: 0x0  nop
    ctx->pc = 0x3a7124u;
    // NOP
    // 0x3a7128: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a7128u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A7128 raw=0x43656373");
    // 0x3a712c: 0x67684364  daddiu      $t0, $k1, 0x4364
    ctx->pc = 0x3a712cu;
    SET_GPR_S64(ctx, 8, (int64_t)GPR_S64(ctx, 27) + (int64_t)(int32_t)17252);
    // 0x3a7130: 0x3a737953  xori        $s3, $s3, 0x7953
    ctx->pc = 0x3a7130u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)31059);
    // 0x3a7134: 0x6c6c4920  ldr         $t4, 0x4920($v1)
    ctx->pc = 0x3a7134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 18720); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x3a7138: 0x6c616765  ldr         $at, 0x6765($v1)
    ctx->pc = 0x3a7138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 26469); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
    // 0x3a713c: 0x6e75665f  ldr         $s5, 0x665F($s3)
    ctx->pc = 0x3a713cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 26207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 21, (GPR_U64(ctx, 21) & keepMask) | (mem >> shift)); }
    // 0x3a7140: 0x6f697463  ldr         $t1, 0x7463($k1)
    ctx->pc = 0x3a7140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 29795); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3a7144: 0x61635f6e  daddi       $v1, $t3, 0x5F6E
    ctx->pc = 0x3a7144u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)24430; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 3, res); }
    // 0x3a7148: 0xa6c6c  .word       0x000A6C6C                   # dadd        $t5, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a7148u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 10); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, r); }
    // 0x3a714c: 0x0  nop
    ctx->pc = 0x3a714cu;
    // NOP
    // 0x3a7150: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a7150u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A7150 raw=0x43656373");
    // 0x3a7154: 0x52745364  beql        $s3, $s4, . + 4 + (0x5364 << 2)
    ctx->pc = 0x3A7154u;
    {
        const bool branch_taken_0x3a7154 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x3a7154) {
            ctx->pc = 0x3A7158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7154u;
            // 0x3a7158: 0x20646165  addi        $a0, $v1, 0x6165 (Delay Slot)
            { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)24933, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BBEE8u;
            return;
        }
    }
    ctx->pc = 0x3A715Cu;
    // 0x3a715c: 0x6c6c6163  ldr         $t4, 0x6163($v1)
    ctx->pc = 0x3a715cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24931); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x3a7160: 0x61657220  daddi       $a1, $t3, 0x7220
    ctx->pc = 0x3a7160u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)29216; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, res); }
    // 0x3a7164: 0x69732064  ldl         $s3, 0x2064($t3)
    ctx->pc = 0x3a7164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8292); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 19, (GPR_U64(ctx, 19) & keepMask) | (mem << shift)); }
    // 0x3a7168: 0x203d657a  addi        $sp, $at, 0x657A
    ctx->pc = 0x3a7168u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 1), (int32_t)25978, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 29, (int32_t)tmp); }
    // 0x3a716c: 0x6d206425  ldr         $zero, 0x6425($t1)
    ctx->pc = 0x3a716cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 25637); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
    // 0x3a7170: 0x3d65646f  .word       0x3D65646F                   # lui         $a1, 0x646F # 01600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a7170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25711 << 16));
    // 0x3a7174: 0xa642520  j           func_9909480
    ctx->pc = 0x3A7174u;
    ctx->pc = 0x9909480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9909480u, 0x3A7174u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A717Cu;
    // 0x3a717c: 0x0  nop
    ctx->pc = 0x3a717cu;
    // NOP
    // 0x3a7180: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a7180u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A7180 raw=0x43656373");
    // 0x3a7184: 0x52745364  beql        $s3, $s4, . + 4 + (0x5364 << 2)
    ctx->pc = 0x3A7184u;
    {
        const bool branch_taken_0x3a7184 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x3a7184) {
            ctx->pc = 0x3A7188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7184u;
            // 0x3a7188: 0x20646165  addi        $a0, $v1, 0x6165 (Delay Slot)
            { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)24933, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BBF18u;
            return;
        }
    }
    ctx->pc = 0x3A718Cu;
    // 0x3a718c: 0x204b4c42  addi        $t3, $v0, 0x4C42
    ctx->pc = 0x3a718cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)19522, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 11, (int32_t)tmp); }
    // 0x3a7190: 0x64616552  daddiu      $at, $v1, 0x6552
    ctx->pc = 0x3a7190u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25938);
    // 0x3a7194: 0x72756320  .word       0x72756320                   # madd1       $t4, $s3, $s5 # 00000300 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a7194u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 21); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x3a7198: 0x7a69735f  lq          $t1, 0x735F($s3)
    ctx->pc = 0x3a7198u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 19), 29535)));
    // 0x3a719c: 0x25203d65  addiu       $zero, $t1, 0x3D65
    ctx->pc = 0x3a719cu;
    // NOP (addiu $zero, ...)
    // 0x3a71a0: 0x65722064  daddiu      $s2, $t3, 0x2064
    ctx->pc = 0x3a71a0u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8292);
    // 0x3a71a4: 0x735f6461  .word       0x735F6461                   # maddu1      $t4, $k0, $ra # 00000440 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a71a4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); uint64_t prod = (uint64_t)GPR_U32(ctx, 26) * (uint64_t)GPR_U32(ctx, 31); uint64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x3a71a8: 0x3d657a69  .word       0x3D657A69                   # lui         $a1, 0x7A69 # 01600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a71a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31337 << 16));
    // 0x3a71ac: 0x20642520  addi        $a0, $v1, 0x2520
    ctx->pc = 0x3a71acu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)9504, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x3a71b0: 0x5f716572  .word       0x5F716572                   # bgtzl       $k1, . + 4 + (0x6572 << 2) # 00110000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3A71B0u;
    {
        const bool branch_taken_0x3a71b0 = (GPR_S64(ctx, 27) > 0);
        if (branch_taken_0x3a71b0) {
            ctx->pc = 0x3A71B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A71B0u;
            // 0x3a71b4: 0x657a6973  daddiu      $k0, $t3, 0x6973 (Delay Slot)
            SET_GPR_S64(ctx, 26, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)26995);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C077Cu;
            return;
        }
    }
    ctx->pc = 0x3A71B8u;
    // 0x3a71b8: 0x6425203d  daddiu      $a1, $at, 0x203D
    ctx->pc = 0x3a71b8u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)8253);
    // 0x3a71bc: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a71bcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x3a71c0: 0x25783020  addiu       $t8, $t3, 0x3020
    ctx->pc = 0x3a71c0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 11), 12320));
    // 0x3a71c4: 0xa78  dsll        $at, $zero, 9
    ctx->pc = 0x3a71c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) << 9);
    // 0x3a71c8: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a71c8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A71C8 raw=0x43656373");
    // 0x3a71cc: 0x52745364  beql        $s3, $s4, . + 4 + (0x5364 << 2)
    ctx->pc = 0x3A71CCu;
    {
        const bool branch_taken_0x3a71cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x3a71cc) {
            ctx->pc = 0x3A71D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A71CCu;
            // 0x3a71d0: 0x20646165  addi        $a0, $v1, 0x6165 (Delay Slot)
            { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)24933, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BBF60u;
            return;
        }
    }
    ctx->pc = 0x3A71D4u;
    // 0x3a71d4: 0x204b4c42  addi        $t3, $v0, 0x4C42
    ctx->pc = 0x3a71d4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)19522, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 11, (int32_t)tmp); }
    // 0x3a71d8: 0x64616552  daddiu      $at, $v1, 0x6552
    ctx->pc = 0x3a71d8u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25938);
    // 0x3a71dc: 0x646e4520  daddiu      $t6, $v1, 0x4520
    ctx->pc = 0x3a71dcu;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)17696);
    // 0x3a71e0: 0xa6465  .word       0x000A6465                   # or          $t4, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a71e0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
    // 0x3a71e4: 0x0  nop
    ctx->pc = 0x3a71e4u;
    // NOP
    // 0x3a71e8: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a71e8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A71E8 raw=0x43656373");
    // 0x3a71ec: 0x50745364  beql        $v1, $s4, . + 4 + (0x5364 << 2)
    ctx->pc = 0x3A71ECu;
    {
        const bool branch_taken_0x3a71ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x3a71ec) {
            ctx->pc = 0x3A71F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A71ECu;
            // 0x3a71f0: 0x65737561  daddiu      $s3, $t3, 0x7561 (Delay Slot)
            SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)30049);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BBF80u;
            return;
        }
    }
    ctx->pc = 0x3A71F4u;
label_3a71f4:
    // 0x3a71f4: 0x6c616320  ldr         $at, 0x6320($v1)
    ctx->pc = 0x3a71f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 25376); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
    // 0x3a71f8: 0xa6c  .word       0x00000A6C                   # dadd        $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a71f8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, r); }
label_3a71fc:
    // 0x3a71fc: 0x0  nop
    ctx->pc = 0x3a71fcu;
    // NOP
    // 0x3a7200: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a7200u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A7200 raw=0x43656373");
    // 0x3a7204: 0x52745364  beql        $s3, $s4, . + 4 + (0x5364 << 2)
    ctx->pc = 0x3A7204u;
    {
        const bool branch_taken_0x3a7204 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x3a7204) {
            ctx->pc = 0x3A7208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7204u;
            // 0x3a7208: 0x6d757365  ldr         $s5, 0x7365($t3) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 11), 29541); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 21, (GPR_U64(ctx, 21) & keepMask) | (mem >> shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BBF98u;
            return;
        }
    }
    ctx->pc = 0x3A720Cu;
    // 0x3a720c: 0x61632065  daddi       $v1, $t3, 0x2065
    ctx->pc = 0x3a720cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)8293; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 3, res); }
    // 0x3a7210: 0xa6c6c  .word       0x000A6C6C                   # dadd        $t5, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a7210u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 10); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, r); }
label_3a7214:
    // 0x3a7214: 0x0  nop
    ctx->pc = 0x3a7214u;
    // NOP
    // 0x3a7218: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a7218u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A7218 raw=0x43656373");
label_3a721c:
    // 0x3a721c: 0x53745364  beql        $k1, $s4, . + 4 + (0x5364 << 2)
    ctx->pc = 0x3A721Cu;
    {
        const bool branch_taken_0x3a721c = (GPR_U64(ctx, 27) == GPR_U64(ctx, 20));
        if (branch_taken_0x3a721c) {
            ctx->pc = 0x3A7220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A721Cu;
            // 0x3a7220: 0x20746174  addi        $s4, $v1, 0x6174 (Delay Slot)
            { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)24948, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BBFB0u;
            return;
        }
    }
    ctx->pc = 0x3A7224u;
label_3a7224:
    // 0x3a7224: 0x6c6c6163  ldr         $t4, 0x6163($v1)
    ctx->pc = 0x3a7224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24931); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x3a7228: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3a7228u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_3a722c:
    // 0x3a722c: 0x0  nop
    ctx->pc = 0x3a722cu;
    // NOP
    // 0x3a7230: 0x6c6c6163  ldr         $t4, 0x6163($v1)
    ctx->pc = 0x3a7230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24931); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x3a7234: 0x72646320  .word       0x72646320                   # madd1       $t4, $s3, $a0 # 00000300 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a7234u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x3a7238: 0x73646165  .word       0x73646165                   # INVALID     $k1, $a0, 0x6165 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a7238u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x3A7238 raw=0x73646165");
    // 0x3a723c: 0x63206d74  daddi       $zero, $t9, 0x6D74
    ctx->pc = 0x3a723cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)28020; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
    // 0x3a7240: 0xa6c6c61  j           func_9B1B184
    ctx->pc = 0x3A7240u;
    ctx->pc = 0x9B1B184u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B1B184u, 0x3A7240u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A7248u;
label_3a7248:
    // 0x3a7248: 0x6c6c6163  ldr         $t4, 0x6163($v1)
    ctx->pc = 0x3a7248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24931); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x3a724c: 0x72646320  .word       0x72646320                   # madd1       $t4, $s3, $a0 # 00000300 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a724cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x3a7250: 0x73646165  .word       0x73646165                   # INVALID     $k1, $a0, 0x6165 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a7250u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x3A7250 raw=0x73646165");
    // 0x3a7254: 0x63206d74  daddi       $zero, $t9, 0x6D74
    ctx->pc = 0x3a7254u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)28020; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
    // 0x3a7258: 0xa646d  .word       0x000A646D                   # daddu       $t4, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a7258u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 10));
    // 0x3a725c: 0x0  nop
    ctx->pc = 0x3a725cu;
    // NOP
    // 0x3a7260: 0x65726463  daddiu      $s2, $t3, 0x6463
    ctx->pc = 0x3a7260u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)25699);
    // 0x3a7264: 0x65206461  daddiu      $zero, $t1, 0x6461
    ctx->pc = 0x3a7264u;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)25697);
    // 0x3a7268: 0xa646e  .word       0x000A646E                   # dsub        $t4, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a7268u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 10); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 12, r); }
    // 0x3a726c: 0x0  nop
    ctx->pc = 0x3a726cu;
    // NOP
    // 0x3a7270: 0x4d656373  .word       0x4D656373                   # INVALID     $t3, $a1, 0x6373 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a7270u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A7270 raw=0x4D656373");
    // 0x3a7274: 0x65735f63  daddiu      $s3, $t3, 0x5F63
    ctx->pc = 0x3a7274u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)24419);
    // 0x3a7278: 0x725f616d  .word       0x725F616D                   # INVALID     $s2, $ra, 0x616D # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a7278u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2D at 0x3A7278 raw=0x725F616D");
    // 0x3a727c: 0x736765  .word       0x00736765                   # or          $t4, $v1, $s3 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a727cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 19));
    // 0x3a7280: 0x4d656373  .word       0x4D656373                   # INVALID     $t3, $a1, 0x6373 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a7280u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A7280 raw=0x4D656373");
    // 0x3a7284: 0x65735f63  daddiu      $s3, $t3, 0x5F63
    ctx->pc = 0x3a7284u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)24419);
    // 0x3a7288: 0x745f616d  .word       0x745F616D                   # INVALID     $v0, $ra, 0x616D # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a7288u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A7288 raw=0x745F616D");
    // 0x3a728c: 0x72656d69  .word       0x72656D69                   # INVALID     $s3, $a1, 0x6D69 # 00000000 <InstrIdType: R5900_MMI_3>
    ctx->pc = 0x3a728cu;
    throw std::runtime_error("Unhandled MMI3 instruction: function 0x15 at 0x3A728C raw=0x72656D69");
    // 0x3a7290: 0x0  nop
    ctx->pc = 0x3a7290u;
    // NOP
    // 0x3a7294: 0x0  nop
    ctx->pc = 0x3a7294u;
    // NOP
    // 0x3a7298: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x3a7298u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
    // 0x3a729c: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a729cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x3a72a0: 0x6c20726f  ldr         $zero, 0x726F($at)
    ctx->pc = 0x3a72a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_3a72a4:
    // 0x3a72a4: 0x636d6269  daddi       $t5, $k1, 0x6269
    ctx->pc = 0x3a72a4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)25193; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
    // 0x3a72a8: 0xa20  .word       0x00000A20                   # add         $at, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a72a8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 1, (int32_t)result);     } }
    // 0x3a72ac: 0x0  nop
    ctx->pc = 0x3a72acu;
    // NOP
    // 0x3a72b0: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x3a72b0u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
    // 0x3a72b4: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a72b4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x3a72b8: 0x6c20726f  ldr         $zero, 0x726F($at)
    ctx->pc = 0x3a72b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_3a72bc:
    // 0x3a72bc: 0x636d6269  daddi       $t5, $k1, 0x6269
    ctx->pc = 0x3a72bcu;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)25193; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
    // 0x3a72c0: 0x65722820  daddiu      $s2, $t3, 0x2820
    ctx->pc = 0x3a72c0u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)10272);
label_3a72c4:
    // 0x3a72c4: 0x20797274  addi        $t9, $v1, 0x7274
    ctx->pc = 0x3a72c4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)29300, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 25, (int32_t)tmp); }
    // 0x3a72c8: 0x2978616d  slti        $t8, $t3, 0x616D
    ctx->pc = 0x3a72c8u;
    SET_GPR_U64(ctx, 24, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)24941) ? 1 : 0);
label_3a72cc:
    // 0x3a72cc: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3a72ccu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
    // 0x3a72d0: 0x6d62696c  ldr         $v0, 0x696C($t3)
    ctx->pc = 0x3a72d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_3a72d4:
    // 0x3a72d4: 0x74203a63  .word       0x74203A63                   # INVALID     $at, $zero, 0x3A63 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a72d4u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A72D4 raw=0x74203A63");
    // 0x3a72d8: 0x6f206f6f  ldr         $zero, 0x6F6F($t9)
    ctx->pc = 0x3a72d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 25), 28527); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
    // 0x3a72dc: 0x7220646c  .word       0x7220646C                   # INVALID     $s1, $zero, 0x646C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a72dcu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x3A72DC raw=0x7220646C");
    // 0x3a72e0: 0x61656c65  daddi       $a1, $t3, 0x6C65
    ctx->pc = 0x3a72e0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)27749; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, res); }
    // 0x3a72e4: 0x6f206573  ldr         $zero, 0x6573($t9)
    ctx->pc = 0x3a72e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 25), 25971); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
    // 0x3a72e8: 0x636d2066  daddi       $t5, $k1, 0x2066
    ctx->pc = 0x3a72e8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)8294; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
    // 0x3a72ec: 0x76726573  .word       0x76726573                   # INVALID     $s3, $s2, 0x6573 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a72ecu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A72EC raw=0x76726573");
    // 0x3a72f0: 0x7872692e  lq          $s2, 0x692E($v1)
    ctx->pc = 0x3a72f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 3), 26926)));
    // 0x3a72f4: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3a72f4u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
    // 0x3a72f8: 0x6d62696c  ldr         $v0, 0x696C($t3)
    ctx->pc = 0x3a72f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3a72fc: 0x74203a63  .word       0x74203A63                   # INVALID     $at, $zero, 0x3A63 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a72fcu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3A72FC raw=0x74203A63");
    // 0x3a7300: 0x6f206f6f  ldr         $zero, 0x6F6F($t9)
    ctx->pc = 0x3a7300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 25), 28527); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
    // 0x3a7304: 0x7220646c  .word       0x7220646C                   # INVALID     $s1, $zero, 0x646C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3a7304u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x3A7304 raw=0x7220646C");
    // 0x3a7308: 0x61656c65  daddi       $a1, $t3, 0x6C65
    ctx->pc = 0x3a7308u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)27749; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 5, res); }
    // 0x3a730c: 0x6f206573  ldr         $zero, 0x6573($t9)
    ctx->pc = 0x3a730cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 25), 25971); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
    // 0x3a7310: 0x636d2066  daddi       $t5, $k1, 0x2066
    ctx->pc = 0x3a7310u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)8294; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
    // 0x3a7314: 0x2e6e616d  sltiu       $t6, $s3, 0x616D
    ctx->pc = 0x3a7314u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24941) ? 1 : 0);
    // 0x3a7318: 0xa787269  j           func_9E1C9A4
    ctx->pc = 0x3A7318u;
    ctx->pc = 0x9E1C9A4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9E1C9A4u, 0x3A7318u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3A7320u;
}
