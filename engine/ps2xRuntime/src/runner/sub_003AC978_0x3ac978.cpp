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

// Function: sub_003AC978
// Address: 0x3ac978 - 0x3acb18
void sub_003AC978_0x3ac978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AC978_0x3ac978");
#endif

    switch (ctx->pc) {
        case 0x3aca48u: goto label_3aca48;
        case 0x3acac8u: goto label_3acac8;
        case 0x3acaccu: goto label_3acacc;
        case 0x3acad4u: goto label_3acad4;
        case 0x3acad8u: goto label_3acad8;
        case 0x3acadcu: goto label_3acadc;
        case 0x3acae0u: goto label_3acae0;
        case 0x3acae4u: goto label_3acae4;
        default: break;
    }

    ctx->pc = 0x3ac978u;

    // 0x3ac978: 0x657a6953  daddiu      $k0, $t3, 0x6953
    ctx->pc = 0x3ac978u;
    SET_GPR_S64(ctx, 26, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)26963);
    // 0x3ac97c: 0x5b64253d  .word       0x5B64253D                   # blezl       $k1, . + 4 + (0x253D << 2) # 00040000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3AC97Cu;
    {
        const bool branch_taken_0x3ac97c = (GPR_S64(ctx, 27) <= 0);
        if (branch_taken_0x3ac97c) {
            ctx->pc = 0x3AC980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AC97Cu;
            // 0x3ac980: 0x74636573  .word       0x74636573                   # INVALID     $v1, $v1, 0x6573 # 00000000 <InstrIdType: CPU_NORMAL> (Delay Slot)
            throw std::runtime_error("Unhandled opcode: 0x1D at 0x3AC980 raw=0x74636573");
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5E74u;
            return;
        }
    }
    ctx->pc = 0x3AC984u;
    // 0x3ac984: 0xa5d726f  j           func_975C9BC
    ctx->pc = 0x3AC984u;
    ctx->pc = 0x975C9BCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x975C9BCu, 0x3AC984u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3AC98Cu;
    // 0x3ac98c: 0x0  nop
    ctx->pc = 0x3ac98cu;
    // NOP
    // 0x3ac990: 0x2d445644  sltiu       $a0, $t2, 0x5644
    ctx->pc = 0x3ac990u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)22084) ? 1 : 0);
    // 0x3ac994: 0x4d4f52  .word       0x004D4F52                   # mflo        $t1 # 004D0740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3ac994u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x3ac998: 0x49435644  .word       0x49435644                   # INVALID     $t2, $v1, 0x5644 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x3ac998u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x3AC998 raw=0x49435644");
    // 0x3ac99c: 0x4443203a  .word       0x4443203A                   # cfc1        $v1, $4 # 0000003A <InstrIdType: R5900_COP1>
    ctx->pc = 0x3ac99cu;
    SET_GPR_U32(ctx, 3, 0); // Unimplemented FCR4
    // 0x3ac9a0: 0x4456442f  .word       0x4456442F                   # cfc1        $s6, $8 # 0000042F <InstrIdType: R5900_COP1>
    ctx->pc = 0x3ac9a0u;
    SET_GPR_U32(ctx, 22, 0); // Unimplemented FCR8
    // 0x3ac9a4: 0x4d4f522d  .word       0x4D4F522D                   # INVALID     $t2, $t7, 0x522D # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3ac9a4u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3AC9A4 raw=0x4D4F522D");
    // 0x3ac9a8: 0x616d4920  daddi       $t5, $t3, 0x4920
    ctx->pc = 0x3ac9a8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)18720; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 13, res); }
    // 0x3ac9ac: 0x6f206567  ldr         $zero, 0x6567($t9)
    ctx->pc = 0x3ac9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 25), 25959); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
    // 0x3ac9b0: 0x656e6570  daddiu      $t6, $t3, 0x6570
    ctx->pc = 0x3ac9b0u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)25968);
    // 0x3ac9b4: 0xa632564  j           func_98C9590
    ctx->pc = 0x3AC9B4u;
    ctx->pc = 0x98C9590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x98C9590u, 0x3AC9B4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3AC9BCu;
    // 0x3ac9bc: 0x0  nop
    ctx->pc = 0x3ac9bcu;
    // NOP
    // 0x3ac9c0: 0x49435644  .word       0x49435644                   # INVALID     $t2, $v1, 0x5644 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x3ac9c0u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x3AC9C0 raw=0x49435644");
    // 0x3ac9c4: 0x6e49203a  ldr         $t1, 0x203A($s2)
    ctx->pc = 0x3ac9c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8250); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3ac9c8: 0x696c6176  ldl         $t4, 0x6176($t3)
    ctx->pc = 0x3ac9c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24950); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x3ac9cc: 0x65746164  daddiu      $s4, $t3, 0x6164
    ctx->pc = 0x3ac9ccu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)24932);
    // 0x3ac9d0: 0x6c696620  ldr         $t1, 0x6620($v1)
    ctx->pc = 0x3ac9d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3ac9d4: 0x73696c65  .word       0x73696C65                   # INVALID     $k1, $t1, 0x6C65 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3ac9d4u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x3AC9D4 raw=0x73696C65");
    // 0x3ac9d8: 0x75622074  .word       0x75622074                   # INVALID     $t3, $v0, 0x2074 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3ac9d8u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3AC9D8 raw=0x75622074");
    // 0x3ac9dc: 0x72656666  .word       0x72656666                   # INVALID     $s3, $a1, 0x6666 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3ac9dcu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x26 at 0x3AC9DC raw=0x72656666");
    // 0x3ac9e0: 0x696f7020  ldl         $t7, 0x7020($t3)
    ctx->pc = 0x3ac9e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 28704); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x3ac9e4: 0x7265746e  .word       0x7265746E                   # INVALID     $s3, $a1, 0x746E # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3ac9e4u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2E at 0x3AC9E4 raw=0x7265746E");
    // 0x3ac9e8: 0xa0d2e  .word       0x000A0D2E                   # dsub        $at, $zero, $t2 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3ac9e8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 10); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, r); }
    // 0x3ac9ec: 0x0  nop
    ctx->pc = 0x3ac9ecu;
    // NOP
    // 0x3ac9f0: 0x49435644  .word       0x49435644                   # INVALID     $t2, $v1, 0x5644 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x3ac9f0u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x3AC9F0 raw=0x49435644");
    // 0x3ac9f4: 0x6e49203a  ldr         $t1, 0x203A($s2)
    ctx->pc = 0x3ac9f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8250); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3ac9f8: 0x696c6176  ldl         $t4, 0x6176($t3)
    ctx->pc = 0x3ac9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24950); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x3ac9fc: 0x65746164  daddiu      $s4, $t3, 0x6164
    ctx->pc = 0x3ac9fcu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)24932);
    // 0x3aca00: 0x6c696620  ldr         $t1, 0x6620($v1)
    ctx->pc = 0x3aca00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3aca04: 0x73696c65  .word       0x73696C65                   # INVALID     $k1, $t1, 0x6C65 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3aca04u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x3ACA04 raw=0x73696C65");
    // 0x3aca08: 0x75622074  .word       0x75622074                   # INVALID     $t3, $v0, 0x2074 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3aca08u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3ACA08 raw=0x75622074");
    // 0x3aca0c: 0x72656666  .word       0x72656666                   # INVALID     $s3, $a1, 0x6666 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3aca0cu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x26 at 0x3ACA0C raw=0x72656666");
    // 0x3aca10: 0x7a697320  lq          $t1, 0x7320($s3)
    ctx->pc = 0x3aca10u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 19), 29472)));
    // 0x3aca14: 0xa0d2e65  j           func_834B994
    ctx->pc = 0x3ACA14u;
    ctx->pc = 0x834B994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x834B994u, 0x3ACA14u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3ACA1Cu;
    // 0x3aca1c: 0x0  nop
    ctx->pc = 0x3aca1cu;
    // NOP
    // 0x3aca20: 0x49435644  .word       0x49435644                   # INVALID     $t2, $v1, 0x5644 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x3aca20u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x3ACA20 raw=0x49435644");
    // 0x3aca24: 0x6143203a  daddi       $v1, $t2, 0x203A
    ctx->pc = 0x3aca24u;
    { int64_t src = (int64_t)GPR_S64(ctx, 10); int64_t imm = (int64_t)(int32_t)8250; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 3, res); }
    // 0x3aca28: 0x2074276e  addi        $s4, $v1, 0x276E
    ctx->pc = 0x3aca28u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)10094, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
    // 0x3aca2c: 0x64616572  daddiu      $at, $v1, 0x6572
    ctx->pc = 0x3aca2cu;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25970);
    // 0x3aca30: 0x6c696620  ldr         $t1, 0x6620($v1)
    ctx->pc = 0x3aca30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3aca34: 0x73696c65  .word       0x73696C65                   # INVALID     $k1, $t1, 0x6C65 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3aca34u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x3ACA34 raw=0x73696C65");
    // 0x3aca38: 0x69662074  ldl         $a2, 0x2074($t3)
    ctx->pc = 0x3aca38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8308); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3aca3c: 0x282e656c  slti        $t6, $at, 0x656C
    ctx->pc = 0x3aca3cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 1) < (int64_t)(int32_t)25964) ? 1 : 0);
    // 0x3aca40: 0xa297325  j           func_8A5CC94
    ctx->pc = 0x3ACA40u;
    ctx->pc = 0x8A5CC94u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8A5CC94u, 0x3ACA40u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3ACA48u;
label_3aca48:
    // 0x3aca48: 0x31313045  andi        $s1, $t1, 0x3045
    ctx->pc = 0x3aca48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)12357);
    // 0x3aca4c: 0x31303531  andi        $s0, $t1, 0x3531
    ctx->pc = 0x3aca4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)13617);
    // 0x3aca50: 0x6e61633a  ldr         $at, 0x633A($s3)
    ctx->pc = 0x3aca50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 25402); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
    // 0x3aca54: 0x72207427  .word       0x72207427                   # INVALID     $s1, $zero, 0x7427 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3aca54u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x27 at 0x3ACA54 raw=0x72207427");
    // 0x3aca58: 0x20646165  addi        $a0, $v1, 0x6165
    ctx->pc = 0x3aca58u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)24933, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x3aca5c: 0x656c6966  daddiu      $t4, $t3, 0x6966
    ctx->pc = 0x3aca5cu;
    SET_GPR_S64(ctx, 12, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)26982);
    // 0x3aca60: 0x7473696c  .word       0x7473696C                   # INVALID     $v1, $s3, 0x696C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3aca60u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3ACA60 raw=0x7473696C");
    // 0x3aca64: 0x7664282e  .word       0x7664282E                   # INVALID     $s3, $a0, 0x282E # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3aca64u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3ACA64 raw=0x7664282E");
    // 0x3aca68: 0x6f4c6943  ldr         $t4, 0x6943($k0)
    ctx->pc = 0x3aca68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 26), 26947); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x3aca6c: 0x69446461  ldl         $a0, 0x6461($t2)
    ctx->pc = 0x3aca6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 25697); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3aca70: 0x666e4972  daddiu      $t6, $s3, 0x4972
    ctx->pc = 0x3aca70u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)18802);
    // 0x3aca74: 0x296f  .word       0x0000296F                   # dsubu       $a1, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3aca74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
    // 0x3aca78: 0x0  nop
    ctx->pc = 0x3aca78u;
    // NOP
    // 0x3aca7c: 0x0  nop
    ctx->pc = 0x3aca7cu;
    // NOP
    // 0x3aca80: 0x4354480a  .word       0x4354480A                   # INVALID     $k0, $s4, 0x480A # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3aca80u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1A at 0x3ACA80 raw=0x4354480A");
    // 0x3aca84: 0x53502f49  beql        $k0, $s0, . + 4 + (0x2F49 << 2)
    ctx->pc = 0x3ACA84u;
    {
        const bool branch_taken_0x3aca84 = (GPR_U64(ctx, 26) == GPR_U64(ctx, 16));
        if (branch_taken_0x3aca84) {
            ctx->pc = 0x3ACA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ACA84u;
            // 0x3aca88: 0x20454532  addi        $a1, $v0, 0x4532 (Delay Slot)
            { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)17714, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B87ACu;
            return;
        }
    }
    ctx->pc = 0x3ACA8Cu;
    // 0x3aca8c: 0x2e726556  sltiu       $s2, $s3, 0x6556
    ctx->pc = 0x3aca8cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)25942) ? 1 : 0);
    // 0x3aca90: 0x39362e32  xori        $s6, $t1, 0x2E32
    ctx->pc = 0x3aca90u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)11826);
    // 0x3aca94: 0x69754220  ldl         $s5, 0x4220($t3)
    ctx->pc = 0x3aca94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16928); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 21, (GPR_U64(ctx, 21) & keepMask) | (mem << shift)); }
    // 0x3aca98: 0x463a646c  .word       0x463A646C                   # INVALID     $s1, $k0, 0x646C # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3aca98u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x11, function 0x2C at 0x3ACA98 raw=0x463A646C");
    // 0x3aca9c: 0x32206265  andi        $zero, $s1, 0x6265
    ctx->pc = 0x3aca9cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)25189);
    // 0x3acaa0: 0x30322038  andi        $s2, $at, 0x2038
    ctx->pc = 0x3acaa0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)8248);
    // 0x3acaa4: 0x31203530  andi        $zero, $t1, 0x3530
    ctx->pc = 0x3acaa4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)13616);
    // 0x3acaa8: 0x35323a39  ori         $s2, $t1, 0x3A39
    ctx->pc = 0x3acaa8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)14905);
    // 0x3acaac: 0xa31333a  j           func_8C4CCE8
    ctx->pc = 0x3ACAACu;
    ctx->pc = 0x8C4CCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8C4CCE8u, 0x3ACAACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3ACAB4u;
    // 0x3acab4: 0x0  nop
    ctx->pc = 0x3acab4u;
    // NOP
    // 0x3acab8: 0x0  nop
    ctx->pc = 0x3acab8u;
    // NOP
    // 0x3acabc: 0x0  nop
    ctx->pc = 0x3acabcu;
    // NOP
    // 0x3acac0: 0x16b9b8  dsll        $s7, $s6, 6
    ctx->pc = 0x3acac0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 22) << 6);
    // 0x3acac4: 0x16b9cc  .word       0x0016B9CC                   # syscall     743 # 00160000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3acac4u;
    ctx->pc = 0x3ACAC8u;
runtime->handleSyscall(rdram, ctx, 0x5AE7u);
label_3acac8:
    // 0x3acac8: 0x16b9cc  .word       0x0016B9CC                   # syscall     743 # 00160000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3acac8u;
    ctx->pc = 0x3ACACCu;
runtime->handleSyscall(rdram, ctx, 0x5AE7u);
label_3acacc:
    // 0x3acacc: 0x16b990  .word       0x0016B990                   # mfhi        $s7 # 00160180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3acaccu;
    SET_GPR_U64(ctx, 23, ctx->hi);
    // 0x3acad0: 0x16b9cc  .word       0x0016B9CC                   # syscall     743 # 00160000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3acad0u;
    ctx->pc = 0x3ACAD4u;
runtime->handleSyscall(rdram, ctx, 0x5AE7u);
label_3acad4:
    // 0x3acad4: 0x16b9cc  .word       0x0016B9CC                   # syscall     743 # 00160000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3acad4u;
    ctx->pc = 0x3ACAD8u;
runtime->handleSyscall(rdram, ctx, 0x5AE7u);
label_3acad8:
    // 0x3acad8: 0x16b9cc  .word       0x0016B9CC                   # syscall     743 # 00160000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3acad8u;
    ctx->pc = 0x3ACADCu;
runtime->handleSyscall(rdram, ctx, 0x5AE7u);
label_3acadc:
    // 0x3acadc: 0x16b9cc  .word       0x0016B9CC                   # syscall     743 # 00160000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3acadcu;
    ctx->pc = 0x3ACAE0u;
runtime->handleSyscall(rdram, ctx, 0x5AE7u);
label_3acae0:
    // 0x3acae0: 0x16b9cc  .word       0x0016B9CC                   # syscall     743 # 00160000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3acae0u;
    ctx->pc = 0x3ACAE4u;
runtime->handleSyscall(rdram, ctx, 0x5AE7u);
label_3acae4:
    // 0x3acae4: 0x16b980  sll         $s7, $s6, 6
    ctx->pc = 0x3acae4u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x3acae8: 0x39303045  xori        $s0, $t1, 0x3045
    ctx->pc = 0x3acae8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)12357);
    // 0x3acaec: 0x34303732  ori         $s0, $at, 0x3732
    ctx->pc = 0x3acaecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14130);
    // 0x3acaf0: 0x616e663a  daddi       $t6, $t3, 0x663A
    ctx->pc = 0x3acaf0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)26170; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 14, res); }
    // 0x3acaf4: 0x6920656d  ldl         $zero, 0x656D($t1)
    ctx->pc = 0x3acaf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 25965); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem << shift)); }
    // 0x3acaf8: 0x756e2073  .word       0x756E2073                   # INVALID     $t3, $t6, 0x2073 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3acaf8u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3ACAF8 raw=0x756E2073");
    // 0x3acafc: 0x282e6c6c  slti        $t6, $at, 0x6C6C
    ctx->pc = 0x3acafcu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 1) < (int64_t)(int32_t)27756) ? 1 : 0);
    // 0x3acb00: 0x69437468  ldl         $v1, 0x7468($t2)
    ctx->pc = 0x3acb00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 29800); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3acb04: 0x46746547  .word       0x46746547                   # INVALID     $s3, $s4, 0x6547 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3acb04u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x13, function 0x7 at 0x3ACB04 raw=0x46746547");
    // 0x3acb08: 0x53656c69  beql        $k1, $a1, . + 4 + (0x6C69 << 2)
    ctx->pc = 0x3ACB08u;
    {
        const bool branch_taken_0x3acb08 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 5));
        if (branch_taken_0x3acb08) {
            ctx->pc = 0x3ACB0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ACB08u;
            // 0x3acb0c: 0x29657a69  slti        $a1, $t3, 0x7A69 (Delay Slot)
            SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31337) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7CB0u;
            return;
        }
    }
    ctx->pc = 0x3ACB10u;
    // 0x3acb10: 0x0  nop
    ctx->pc = 0x3acb10u;
    // NOP
    // 0x3acb14: 0x0  nop
    ctx->pc = 0x3acb14u;
    // NOP
    ctx->pc = 0x3acb18u;
}
