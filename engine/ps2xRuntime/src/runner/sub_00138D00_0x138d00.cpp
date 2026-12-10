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

// Function: sub_00138D00
// Address: 0x138d00 - 0x138fa0
void sub_00138D00_0x138d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138D00_0x138d00");
#endif

    switch (ctx->pc) {
        case 0x138da8u: goto label_138da8;
        case 0x138de4u: goto label_138de4;
        case 0x138e0cu: goto label_138e0c;
        case 0x138e34u: goto label_138e34;
        case 0x138e44u: goto label_138e44;
        case 0x138e88u: goto label_138e88;
        case 0x138ea8u: goto label_138ea8;
        case 0x138ec4u: goto label_138ec4;
        case 0x138ee4u: goto label_138ee4;
        case 0x138f08u: goto label_138f08;
        case 0x138f30u: goto label_138f30;
        case 0x138f4cu: goto label_138f4c;
        case 0x138f6cu: goto label_138f6c;
        default: break;
    }

    ctx->pc = 0x138d00u;

    // 0x138d00: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x138d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x138d04: 0x2402ff00  addiu       $v0, $zero, -0x100
    ctx->pc = 0x138d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x138d08: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x138d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x138d0c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x138d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x138d10: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x138d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x138d14: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x138d14u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d18: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x138d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x138d1c: 0x27c30108  addiu       $v1, $fp, 0x108
    ctx->pc = 0x138d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 264));
    // 0x138d20: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x138d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x138d24: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x138d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x138d28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x138d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x138d2c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x138d2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x138d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x138d34: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x138d34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x138d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x138d3c: 0x29e1023  subu        $v0, $s4, $fp
    ctx->pc = 0x138d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 30)));
    // 0x138d40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x138d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x138d44: 0x2473fff8  addiu       $s3, $v1, -0x8
    ctx->pc = 0x138d44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x138d48: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x138d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x138d4c: 0x2931823  subu        $v1, $s4, $s3
    ctx->pc = 0x138d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x138d50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x138d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x138d54: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x138d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d58: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x138d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d5c: 0xafa900f8  sw          $t1, 0xF8($sp)
    ctx->pc = 0x138d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 9));
    // 0x138d60: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x138d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d64: 0xafa500fc  sw          $a1, 0xFC($sp)
    ctx->pc = 0x138d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 5));
    // 0x138d68: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x138d68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x138d6c: 0x27e1823  subu        $v1, $s3, $fp
    ctx->pc = 0x138d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 30)));
    // 0x138d70: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x138d70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d74: 0x70431801  maddu       $v1, $v0, $v1
    ctx->pc = 0x138d74u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x138d78: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x138d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x138d7c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x138d7cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x138d80: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x138d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x138d84: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x138d84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x138d88: 0x2bc38  dsll        $s7, $v0, 16
    ctx->pc = 0x138d88u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << 16);
    // 0x138d8c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x138d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138d90: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x138d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138d94: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x138d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x138d98: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x138d98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x138d9c: 0x9012  mflo        $s2
    ctx->pc = 0x138d9cu;
    SET_GPR_U64(ctx, 18, ctx->lo);
    // 0x138da0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138DA0u;
    SET_GPR_U32(ctx, 31, 0x138DA8u);
    ctx->pc = 0x138DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138DA0u;
    // 0x138da4: 0x573025  or          $a2, $v0, $s7 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138DA0u, 0x138DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DA8u;
label_138da8:
    // 0x138da8: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x138da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x138dac: 0x10183c  dsll32      $v1, $s0, 0
    ctx->pc = 0x138dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 0));
    // 0x138db0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138db0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138db4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138db8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x138db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x138dbc: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x138dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x138dc0: 0x31438  dsll        $v0, $v1, 16
    ctx->pc = 0x138dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 16);
    // 0x138dc4: 0x1e183c  dsll32      $v1, $fp, 0
    ctx->pc = 0x138dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 0));
    // 0x138dc8: 0xffa200d0  sd          $v0, 0xD0($sp)
    ctx->pc = 0x138dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 2));
    // 0x138dcc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138dccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138dd0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x138dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x138dd4: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x138dd4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x138dd8: 0x2b03c  dsll32      $s6, $v0, 0
    ctx->pc = 0x138dd8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138ddc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138DDCu;
    SET_GPR_U32(ctx, 31, 0x138DE4u);
    ctx->pc = 0x138DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138DDCu;
    // 0x138de0: 0x2c33025  or          $a2, $s6, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138DDCu, 0x138DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138DE4u;
label_138de4:
    // 0x138de4: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x138de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x138de8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138dec: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x138decu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x138df0: 0x12883c  dsll32      $s1, $s2, 0
    ctx->pc = 0x138df0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) << (32 + 0));
    // 0x138df4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x138df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x138df8: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x138df8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x138dfc: 0xffa200c0  sd          $v0, 0xC0($sp)
    ctx->pc = 0x138dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 2));
    // 0x138e00: 0x2223025  or          $a2, $s1, $v0
    ctx->pc = 0x138e00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x138e04: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138E04u;
    SET_GPR_U32(ctx, 31, 0x138E0Cu);
    ctx->pc = 0x138E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E04u;
    // 0x138e08: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138E04u, 0x138E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E0Cu;
label_138e0c:
    // 0x138e0c: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x138e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x138e10: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x138e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
    // 0x138e14: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138e14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138e18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e1c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x138e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x138e20: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x138e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x138e24: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x138e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x138e28: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x138e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x138e2c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138E2Cu;
    SET_GPR_U32(ctx, 31, 0x138E34u);
    ctx->pc = 0x138E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E2Cu;
    // 0x138e30: 0x2c23025  or          $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138E2Cu, 0x138E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E34u;
label_138e34:
    // 0x138e34: 0x2682feff  addiu       $v0, $s4, -0x101
    ctx->pc = 0x138e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967039));
    // 0x138e38: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x138e38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x138e3c: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x138E3Cu;
    {
        const bool branch_taken_0x138e3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x138e3c) {
            ctx->pc = 0x138EF8u;
            goto label_138ef8;
        }
    }
    ctx->pc = 0x138E44u;
label_138e44:
    // 0x138e44: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x138e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x138e48: 0x26700100  addiu       $s0, $s3, 0x100
    ctx->pc = 0x138e48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
    // 0x138e4c: 0x2901823  subu        $v1, $s4, $s0
    ctx->pc = 0x138e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x138e50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x138e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e54: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x138e54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x138e58: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x138e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x138e5c: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x138e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x138e60: 0x21e1823  subu        $v1, $s0, $fp
    ctx->pc = 0x138e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x138e64: 0x70431801  maddu       $v1, $v0, $v1
    ctx->pc = 0x138e64u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x138e68: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x138e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x138e6c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x138e6cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x138e70: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x138e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x138e74: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x138e74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x138e78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e7c: 0x9012  mflo        $s2
    ctx->pc = 0x138e7cu;
    SET_GPR_U64(ctx, 18, ctx->lo);
    // 0x138e80: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138E80u;
    SET_GPR_U32(ctx, 31, 0x138E88u);
    ctx->pc = 0x138E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E80u;
    // 0x138e84: 0x573025  or          $a2, $v0, $s7 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138E80u, 0x138E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E88u;
label_138e88:
    // 0x138e88: 0xdfa200d0  ld          $v0, 0xD0($sp)
    ctx->pc = 0x138e88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x138e8c: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x138e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
    // 0x138e90: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138e90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138e94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e98: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x138e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x138e9c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x138e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x138ea0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138EA0u;
    SET_GPR_U32(ctx, 31, 0x138EA8u);
    ctx->pc = 0x138EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138EA0u;
    // 0x138ea4: 0x2c23025  or          $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138EA0u, 0x138EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EA8u;
label_138ea8:
    // 0x138ea8: 0xdfa200c0  ld          $v0, 0xC0($sp)
    ctx->pc = 0x138ea8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x138eac: 0x12883c  dsll32      $s1, $s2, 0
    ctx->pc = 0x138eacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) << (32 + 0));
    // 0x138eb0: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x138eb0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x138eb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138eb8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x138eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x138ebc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138EBCu;
    SET_GPR_U32(ctx, 31, 0x138EC4u);
    ctx->pc = 0x138EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138EBCu;
    // 0x138ec0: 0x2223025  or          $a2, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138EBCu, 0x138EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EC4u;
label_138ec4:
    // 0x138ec4: 0xdfa200b0  ld          $v0, 0xB0($sp)
    ctx->pc = 0x138ec4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x138ec8: 0x10183c  dsll32      $v1, $s0, 0
    ctx->pc = 0x138ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 0));
    // 0x138ecc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138eccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138ed0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138ed4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x138ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x138ed8: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x138ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x138edc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138EDCu;
    SET_GPR_U32(ctx, 31, 0x138EE4u);
    ctx->pc = 0x138EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138EDCu;
    // 0x138ee0: 0x2c23025  or          $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138EDCu, 0x138EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EE4u;
label_138ee4:
    // 0x138ee4: 0x26730100  addiu       $s3, $s3, 0x100
    ctx->pc = 0x138ee4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
    // 0x138ee8: 0x2682feff  addiu       $v0, $s4, -0x101
    ctx->pc = 0x138ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967039));
    // 0x138eec: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x138eecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x138ef0: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x138EF0u;
    {
        const bool branch_taken_0x138ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138ef0) {
            ctx->pc = 0x138E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_138e44;
        }
    }
    ctx->pc = 0x138EF8u;
label_138ef8:
    // 0x138ef8: 0x2373025  or          $a2, $s1, $s7
    ctx->pc = 0x138ef8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 23));
    // 0x138efc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138f00: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138F00u;
    SET_GPR_U32(ctx, 31, 0x138F08u);
    ctx->pc = 0x138F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F00u;
    // 0x138f04: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138F00u, 0x138F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F08u;
label_138f08:
    // 0x138f08: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x138f08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x138f0c: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x138f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
    // 0x138f10: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138f10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138f14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138f18: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x138f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x138f1c: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x138f1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x138f20: 0xdfa200d0  ld          $v0, 0xD0($sp)
    ctx->pc = 0x138f20u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x138f24: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x138f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x138f28: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138F28u;
    SET_GPR_U32(ctx, 31, 0x138F30u);
    ctx->pc = 0x138F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F28u;
    // 0x138f2c: 0x2023025  or          $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138F28u, 0x138F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F30u;
label_138f30:
    // 0x138f30: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x138f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x138f34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138f38: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x138f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x138f3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x138f3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138f40: 0xdfa200c0  ld          $v0, 0xC0($sp)
    ctx->pc = 0x138f40u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x138f44: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138F44u;
    SET_GPR_U32(ctx, 31, 0x138F4Cu);
    ctx->pc = 0x138F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F44u;
    // 0x138f48: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138F44u, 0x138F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F4Cu;
label_138f4c:
    // 0x138f4c: 0xdfa200b0  ld          $v0, 0xB0($sp)
    ctx->pc = 0x138f4cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x138f50: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x138f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
    // 0x138f54: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x138f54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x138f58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x138f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138f5c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x138f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x138f60: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x138f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x138f64: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x138F64u;
    SET_GPR_U32(ctx, 31, 0x138F6Cu);
    ctx->pc = 0x138F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F64u;
    // 0x138f68: 0x2023025  or          $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x138F64u, 0x138F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F6Cu;
label_138f6c:
    // 0x138f6c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x138f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x138f70: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x138f70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x138f74: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x138f74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x138f78: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x138f78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x138f7c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x138f7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x138f80: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x138f80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x138f84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x138f84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x138f88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x138f88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138f8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x138f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138f90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138f94: 0x3e00008  jr          $ra
    ctx->pc = 0x138F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F94u;
        // 0x138f98: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138F9Cu;
    // 0x138f9c: 0x0  nop
    ctx->pc = 0x138f9cu;
    // NOP
    ctx->pc = 0x138fa0u;
}
