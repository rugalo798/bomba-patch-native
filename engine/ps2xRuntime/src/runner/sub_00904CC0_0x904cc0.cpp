#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_defaultdataset_functions.h"


#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00904CC0
// Address: 0x904cc0 - 0x905030
void sub_00904CC0_0x904cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00904CC0_0x904cc0");
#endif

    switch (ctx->pc) {
        case 0x904cf0u: goto label_904cf0;
        default: break;
    }

    ctx->pc = 0x904cc0u;

    // 0x904cc0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x904cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x904cc4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x904cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x904cc8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x904cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x904ccc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x904cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x904cd0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x904cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x904cd4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x904cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x904cd8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x904cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x904cdc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x904cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x904ce0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x904ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x904ce4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x904ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x904ce8: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x904CE8u;
    SET_GPR_U32(ctx, 31, 0x904CF0u);
    ctx->pc = 0x904CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904CE8u;
    // 0x904cec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x904CE8u, 0x904CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904CF0u;
label_904cf0:
    // 0x904cf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x904cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x904cf4: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904cf4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904cf8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x904cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x904cfc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x904cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x904d00: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x904d00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x904d04: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x904d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x904d08: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x904d08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x904d0c: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x904d0cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x904d10: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x904d10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x904d14: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x904d14u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x904d18: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x904d18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x904d1c: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x904d1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x904d20: 0xa0450005  sb          $a1, 0x5($v0)
    ctx->pc = 0x904d20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x904d24: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x904d24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x904d28: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x904d28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x904d2c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x904d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x904d30: 0xa0440007  sb          $a0, 0x7($v0)
    ctx->pc = 0x904d30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x904d34: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x904d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x904d38: 0x7fb601d0  sq          $s6, 0x1D0($sp)
    ctx->pc = 0x904d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 22));
    // 0x904d3c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x904d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x904d40: 0x954a17ee  lhu         $t2, 0x17EE($t2)
    ctx->pc = 0x904d40u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904d44: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904d44u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904d48: 0x7fb601c0  sq          $s6, 0x1C0($sp)
    ctx->pc = 0x904d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 22));
    // 0x904d4c: 0x3c150057  lui         $s5, 0x57
    ctx->pc = 0x904d4cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)87 << 16));
    // 0x904d50: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904d50u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904d54: 0x3c140057  lui         $s4, 0x57
    ctx->pc = 0x904d54u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)87 << 16));
    // 0x904d58: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x904d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x904d5c: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x904d5cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x904d60: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904d60u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904d64: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x904d64u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x904d68: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x904d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x904d6c: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x904d6cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x904d70: 0x354a0001  ori         $t2, $t2, 0x1
    ctx->pc = 0x904d70u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)1);
    // 0x904d74: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904d74u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904d78: 0xa52a17ee  sh          $t2, 0x17EE($t1)
    ctx->pc = 0x904d78u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904d7c: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x904d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x904d80: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x904d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x904d84: 0x3c190057  lui         $t9, 0x57
    ctx->pc = 0x904d84u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)87 << 16));
    // 0x904d88: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904d88u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904d8c: 0x950817ee  lhu         $t0, 0x17EE($t0)
    ctx->pc = 0x904d8cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904d90: 0x7fb60180  sq          $s6, 0x180($sp)
    ctx->pc = 0x904d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 22));
    // 0x904d94: 0x3c180057  lui         $t8, 0x57
    ctx->pc = 0x904d94u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)87 << 16));
    // 0x904d98: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904d98u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904d9c: 0x3c0f0057  lui         $t7, 0x57
    ctx->pc = 0x904d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)87 << 16));
    // 0x904da0: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x904da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x904da4: 0x3c0e0057  lui         $t6, 0x57
    ctx->pc = 0x904da4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)87 << 16));
    // 0x904da8: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904da8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904dac: 0x3c0d0057  lui         $t5, 0x57
    ctx->pc = 0x904dacu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)87 << 16));
    // 0x904db0: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x904db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
    // 0x904db4: 0x3c0c0057  lui         $t4, 0x57
    ctx->pc = 0x904db4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)87 << 16));
    // 0x904db8: 0x39160001  xori        $s6, $t0, 0x1
    ctx->pc = 0x904db8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x904dbc: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x904dbcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x904dc0: 0xa4f617ee  sh          $s6, 0x17EE($a3)
    ctx->pc = 0x904dc0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904dc4: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x904dc4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x904dc8: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904dc8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904dcc: 0x7fa80150  sq          $t0, 0x150($sp)
    ctx->pc = 0x904dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 8));
    // 0x904dd0: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x904dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x904dd4: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x904dd4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x904dd8: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904dd8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904ddc: 0x94c617ee  lhu         $a2, 0x17EE($a2)
    ctx->pc = 0x904ddcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904de0: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x904de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x904de4: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x904de4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x904de8: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904de8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904dec: 0x3c1e0057  lui         $fp, 0x57
    ctx->pc = 0x904decu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)87 << 16));
    // 0x904df0: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x904df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x904df4: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x904df4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x904df8: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904df8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904dfc: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x904dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x904e00: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x904e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x904e04: 0x3c170057  lui         $s7, 0x57
    ctx->pc = 0x904e04u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)87 << 16));
    // 0x904e08: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904e08u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904e0c: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x904e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x904e10: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904e10u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904e14: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x904e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x904e18: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904e18u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904e1c: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x904e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x904e20: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904e20u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904e24: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x904e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x904e28: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904e28u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904e2c: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x904e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x904e30: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x904e30u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x904e34: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x904e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x904e38: 0x34d60001  ori         $s6, $a2, 0x1
    ctx->pc = 0x904e38u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x904e3c: 0xa4b617ee  sh          $s6, 0x17EE($a1)
    ctx->pc = 0x904e3cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904e40: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x904e40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x904e44: 0x949617ee  lhu         $s6, 0x17EE($a0)
    ctx->pc = 0x904e44u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904e48: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x904e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x904e4c: 0x7fa600a0  sq          $a2, 0xA0($sp)
    ctx->pc = 0x904e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 6));
    // 0x904e50: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x904e50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x904e54: 0x36d60002  ori         $s6, $s6, 0x2
    ctx->pc = 0x904e54u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)2);
    // 0x904e58: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x904e58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x904e5c: 0xa6b617ee  sh          $s6, 0x17EE($s5)
    ctx->pc = 0x904e5cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904e60: 0x969417ee  lhu         $s4, 0x17EE($s4)
    ctx->pc = 0x904e60u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904e64: 0x3a940002  xori        $s4, $s4, 0x2
    ctx->pc = 0x904e64u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)2);
    // 0x904e68: 0xa67417ee  sh          $s4, 0x17EE($s3)
    ctx->pc = 0x904e68u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904e6c: 0x965217ee  lhu         $s2, 0x17EE($s2)
    ctx->pc = 0x904e6cu;
    SET_GPR_ZE32(ctx, 18, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904e70: 0x36520040  ori         $s2, $s2, 0x40
    ctx->pc = 0x904e70u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)64);
    // 0x904e74: 0xa63217ee  sh          $s2, 0x17EE($s1)
    ctx->pc = 0x904e74u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904e78: 0x961017ee  lhu         $s0, 0x17EE($s0)
    ctx->pc = 0x904e78u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904e7c: 0x3a100040  xori        $s0, $s0, 0x40
    ctx->pc = 0x904e7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)64);
    // 0x904e80: 0xa73017ee  sh          $s0, 0x17EE($t9)
    ctx->pc = 0x904e80u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904e84: 0x971017ee  lhu         $s0, 0x17EE($t8)
    ctx->pc = 0x904e84u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904e88: 0x36100004  ori         $s0, $s0, 0x4
    ctx->pc = 0x904e88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x904e8c: 0xa5f017ee  sh          $s0, 0x17EE($t7)
    ctx->pc = 0x904e8cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904e90: 0x95ce17ee  lhu         $t6, 0x17EE($t6)
    ctx->pc = 0x904e90u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904e94: 0x39ce0004  xori        $t6, $t6, 0x4
    ctx->pc = 0x904e94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4);
    // 0x904e98: 0xa5ae17ee  sh          $t6, 0x17EE($t5)
    ctx->pc = 0x904e98u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904e9c: 0x958c17ee  lhu         $t4, 0x17EE($t4)
    ctx->pc = 0x904e9cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904ea0: 0x358c0004  ori         $t4, $t4, 0x4
    ctx->pc = 0x904ea0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
    // 0x904ea4: 0xa56c17ee  sh          $t4, 0x17EE($t3)
    ctx->pc = 0x904ea4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904ea8: 0x954a17ee  lhu         $t2, 0x17EE($t2)
    ctx->pc = 0x904ea8u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904eac: 0x354a0008  ori         $t2, $t2, 0x8
    ctx->pc = 0x904eacu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)8);
    // 0x904eb0: 0xa52a17ee  sh          $t2, 0x17EE($t1)
    ctx->pc = 0x904eb0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904eb4: 0x97c917ee  lhu         $t1, 0x17EE($fp)
    ctx->pc = 0x904eb4u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904eb8: 0x392a0008  xori        $t2, $t1, 0x8
    ctx->pc = 0x904eb8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)8);
    // 0x904ebc: 0x7ba901d0  lq          $t1, 0x1D0($sp)
    ctx->pc = 0x904ebcu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x904ec0: 0xa52a17ee  sh          $t2, 0x17EE($t1)
    ctx->pc = 0x904ec0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 6126), (uint16_t)GPR_U32(ctx, 10));
    // 0x904ec4: 0x7ba901c0  lq          $t1, 0x1C0($sp)
    ctx->pc = 0x904ec4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x904ec8: 0x952917ee  lhu         $t1, 0x17EE($t1)
    ctx->pc = 0x904ec8u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 6126)));
    // 0x904ecc: 0x352a0008  ori         $t2, $t1, 0x8
    ctx->pc = 0x904eccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)8);
    // 0x904ed0: 0x7ba901b0  lq          $t1, 0x1B0($sp)
    ctx->pc = 0x904ed0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x904ed4: 0xa52a17ee  sh          $t2, 0x17EE($t1)
    ctx->pc = 0x904ed4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 6126), (uint16_t)GPR_U32(ctx, 10));
    // 0x904ed8: 0x7ba901a0  lq          $t1, 0x1A0($sp)
    ctx->pc = 0x904ed8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x904edc: 0x952917ee  lhu         $t1, 0x17EE($t1)
    ctx->pc = 0x904edcu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 6126)));
    // 0x904ee0: 0x352a0010  ori         $t2, $t1, 0x10
    ctx->pc = 0x904ee0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16);
    // 0x904ee4: 0x7ba90190  lq          $t1, 0x190($sp)
    ctx->pc = 0x904ee4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x904ee8: 0xa52a17ee  sh          $t2, 0x17EE($t1)
    ctx->pc = 0x904ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 6126), (uint16_t)GPR_U32(ctx, 10));
    // 0x904eec: 0x7ba90180  lq          $t1, 0x180($sp)
    ctx->pc = 0x904eecu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x904ef0: 0x952917ee  lhu         $t1, 0x17EE($t1)
    ctx->pc = 0x904ef0u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 6126)));
    // 0x904ef4: 0x392a0010  xori        $t2, $t1, 0x10
    ctx->pc = 0x904ef4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)16);
    // 0x904ef8: 0x7ba90170  lq          $t1, 0x170($sp)
    ctx->pc = 0x904ef8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x904efc: 0xa52a17ee  sh          $t2, 0x17EE($t1)
    ctx->pc = 0x904efcu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 6126), (uint16_t)GPR_U32(ctx, 10));
    // 0x904f00: 0x7ba90160  lq          $t1, 0x160($sp)
    ctx->pc = 0x904f00u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x904f04: 0x952917ee  lhu         $t1, 0x17EE($t1)
    ctx->pc = 0x904f04u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 6126)));
    // 0x904f08: 0x352a0010  ori         $t2, $t1, 0x10
    ctx->pc = 0x904f08u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16);
    // 0x904f0c: 0x7ba90150  lq          $t1, 0x150($sp)
    ctx->pc = 0x904f0cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x904f10: 0xa52a17ee  sh          $t2, 0x17EE($t1)
    ctx->pc = 0x904f10u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 6126), (uint16_t)GPR_U32(ctx, 10));
    // 0x904f14: 0x950817ee  lhu         $t0, 0x17EE($t0)
    ctx->pc = 0x904f14u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904f18: 0x35080020  ori         $t0, $t0, 0x20
    ctx->pc = 0x904f18u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)32);
    // 0x904f1c: 0xa4e817ee  sh          $t0, 0x17EE($a3)
    ctx->pc = 0x904f1cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904f20: 0x7ba70140  lq          $a3, 0x140($sp)
    ctx->pc = 0x904f20u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x904f24: 0x94e717ee  lhu         $a3, 0x17EE($a3)
    ctx->pc = 0x904f24u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6126)));
    // 0x904f28: 0x38e80020  xori        $t0, $a3, 0x20
    ctx->pc = 0x904f28u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)32);
    // 0x904f2c: 0x7ba70130  lq          $a3, 0x130($sp)
    ctx->pc = 0x904f2cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x904f30: 0xa4e817ee  sh          $t0, 0x17EE($a3)
    ctx->pc = 0x904f30u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6126), (uint16_t)GPR_U32(ctx, 8));
    // 0x904f34: 0x7ba70120  lq          $a3, 0x120($sp)
    ctx->pc = 0x904f34u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x904f38: 0x94e717ee  lhu         $a3, 0x17EE($a3)
    ctx->pc = 0x904f38u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6126)));
    // 0x904f3c: 0x34e80020  ori         $t0, $a3, 0x20
    ctx->pc = 0x904f3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32);
    // 0x904f40: 0x7ba70110  lq          $a3, 0x110($sp)
    ctx->pc = 0x904f40u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x904f44: 0xa4e817ee  sh          $t0, 0x17EE($a3)
    ctx->pc = 0x904f44u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6126), (uint16_t)GPR_U32(ctx, 8));
    // 0x904f48: 0x7ba70100  lq          $a3, 0x100($sp)
    ctx->pc = 0x904f48u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x904f4c: 0x94e717ee  lhu         $a3, 0x17EE($a3)
    ctx->pc = 0x904f4cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6126)));
    // 0x904f50: 0x34e80100  ori         $t0, $a3, 0x100
    ctx->pc = 0x904f50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)256);
    // 0x904f54: 0x7ba700f0  lq          $a3, 0xF0($sp)
    ctx->pc = 0x904f54u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x904f58: 0xa4e817ee  sh          $t0, 0x17EE($a3)
    ctx->pc = 0x904f58u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6126), (uint16_t)GPR_U32(ctx, 8));
    // 0x904f5c: 0x7ba700e0  lq          $a3, 0xE0($sp)
    ctx->pc = 0x904f5cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x904f60: 0x94e717ee  lhu         $a3, 0x17EE($a3)
    ctx->pc = 0x904f60u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6126)));
    // 0x904f64: 0x38e80100  xori        $t0, $a3, 0x100
    ctx->pc = 0x904f64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)256);
    // 0x904f68: 0x7ba700d0  lq          $a3, 0xD0($sp)
    ctx->pc = 0x904f68u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x904f6c: 0xa4e817ee  sh          $t0, 0x17EE($a3)
    ctx->pc = 0x904f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6126), (uint16_t)GPR_U32(ctx, 8));
    // 0x904f70: 0x7ba700c0  lq          $a3, 0xC0($sp)
    ctx->pc = 0x904f70u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x904f74: 0x94e717ee  lhu         $a3, 0x17EE($a3)
    ctx->pc = 0x904f74u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6126)));
    // 0x904f78: 0x34e80100  ori         $t0, $a3, 0x100
    ctx->pc = 0x904f78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)256);
    // 0x904f7c: 0x7ba700b0  lq          $a3, 0xB0($sp)
    ctx->pc = 0x904f7cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x904f80: 0xa4e817ee  sh          $t0, 0x17EE($a3)
    ctx->pc = 0x904f80u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6126), (uint16_t)GPR_U32(ctx, 8));
    // 0x904f84: 0x7ba700a0  lq          $a3, 0xA0($sp)
    ctx->pc = 0x904f84u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x904f88: 0x94e717ee  lhu         $a3, 0x17EE($a3)
    ctx->pc = 0x904f88u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6126)));
    // 0x904f8c: 0x34e70200  ori         $a3, $a3, 0x200
    ctx->pc = 0x904f8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)512);
    // 0x904f90: 0xa4c717ee  sh          $a3, 0x17EE($a2)
    ctx->pc = 0x904f90u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904f94: 0x94a517ee  lhu         $a1, 0x17EE($a1)
    ctx->pc = 0x904f94u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904f98: 0x38a50200  xori        $a1, $a1, 0x200
    ctx->pc = 0x904f98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)512);
    // 0x904f9c: 0xa48517ee  sh          $a1, 0x17EE($a0)
    ctx->pc = 0x904f9cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5717EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5717EEu, _value); } while (0);
    // 0x904fa0: 0x96e417ee  lhu         $a0, 0x17EE($s7)
    ctx->pc = 0x904fa0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5717EEu));
    // 0x904fa4: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x904fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x904fa8: 0x9045000a  lbu         $a1, 0xA($v0)
    ctx->pc = 0x904fa8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x904fac: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x904facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x904fb0: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x904fb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x904fb4: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x904fb4u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x904fb8: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x904fb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x904fbc: 0xa044000a  sb          $a0, 0xA($v0)
    ctx->pc = 0x904fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x904fc0: 0x9045000a  lbu         $a1, 0xA($v0)
    ctx->pc = 0x904fc0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x904fc4: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x904fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x904fc8: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x904fc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x904fcc: 0x64040002  daddiu      $a0, $zero, 0x2
    ctx->pc = 0x904fccu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x904fd0: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x904fd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x904fd4: 0xa044000a  sb          $a0, 0xA($v0)
    ctx->pc = 0x904fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x904fd8: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x904fd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x904fdc: 0xa4400012  sh          $zero, 0x12($v0)
    ctx->pc = 0x904fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x904fe0: 0xa0430014  sb          $v1, 0x14($v0)
    ctx->pc = 0x904fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x904fe4: 0xa0400016  sb          $zero, 0x16($v0)
    ctx->pc = 0x904fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x904fe8: 0xa0400017  sb          $zero, 0x17($v0)
    ctx->pc = 0x904fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x904fec: 0xa0430020  sb          $v1, 0x20($v0)
    ctx->pc = 0x904fecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x904ff0: 0xa0430021  sb          $v1, 0x21($v0)
    ctx->pc = 0x904ff0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x904ff4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x904ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x904ff8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x904ff8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x904ffc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x904ffcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x905000: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x905000u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x905004: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x905004u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x905008: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x905008u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x90500c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x90500cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x905010: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x905010u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x905014: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x905014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x905018: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x905018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x90501c: 0x3e00008  jr          $ra
    ctx->pc = 0x90501Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x905020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x90501Cu;
        // 0x905020: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x90501Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x905024u;
    // 0x905024: 0x0  nop
    ctx->pc = 0x905024u;
    // NOP
    // 0x905028: 0x0  nop
    ctx->pc = 0x905028u;
    // NOP
    // 0x90502c: 0x0  nop
    ctx->pc = 0x90502cu;
    // NOP
    ctx->pc = 0x905030u;
}
