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

// Function: sub_00149E00
// Address: 0x149e00 - 0x149f60
void sub_00149E00_0x149e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149E00_0x149e00");
#endif

    switch (ctx->pc) {
        case 0x149e44u: goto label_149e44;
        case 0x149e68u: goto label_149e68;
        case 0x149e74u: goto label_149e74;
        case 0x149f18u: goto label_149f18;
        case 0x149f40u: goto label_149f40;
        case 0x149f50u: goto label_149f50;
        default: break;
    }

    ctx->pc = 0x149e00u;

    // 0x149e00: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x149e00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x149e04: 0x1020004c  beqz        $at, . + 4 + (0x4C << 2)
    ctx->pc = 0x149E04u;
    {
        const bool branch_taken_0x149e04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x149E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149E04u;
        // 0x149e08: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149e04) {
            ctx->pc = 0x149F38u;
            goto label_149f38;
        }
    }
    ctx->pc = 0x149E0Cu;
    // 0x149e0c: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x149e0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x149e10: 0x1420003d  bnez        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x149E10u;
    {
        const bool branch_taken_0x149e10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x149E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149E10u;
        // 0x149e14: 0x24a7fff8  addiu       $a3, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149e10) {
            ctx->pc = 0x149F08u;
            goto label_149f08;
        }
    }
    ctx->pc = 0x149E18u;
    // 0x149e18: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x149e18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x149e1c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x149e1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149e20: 0x14200047  bnez        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x149E20u;
    {
        const bool branch_taken_0x149e20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x149E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149E20u;
        // 0x149e24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149e20) {
            ctx->pc = 0x149F40u;
            goto label_149f40;
        }
    }
    ctx->pc = 0x149E28u;
    // 0x149e28: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x149e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x149e2c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x149e2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x149e30: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x149e30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x149e34: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x149E34u;
    {
        const bool branch_taken_0x149e34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149e34) {
            ctx->pc = 0x149F40u;
            goto label_149f40;
        }
    }
    ctx->pc = 0x149E3Cu;
    // 0x149e3c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x149E3Cu;
    {
        const bool branch_taken_0x149e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149E3Cu;
        // 0x149e40: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149e3c) {
            ctx->pc = 0x149F40u;
            goto label_149f40;
        }
    }
    ctx->pc = 0x149E44u;
label_149e44:
    // 0x149e44: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x149e44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x149e48: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x149E48u;
    {
        const bool branch_taken_0x149e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x149E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149E48u;
        // 0x149e4c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149e48) {
            ctx->pc = 0x149E5Cu;
            goto label_149e5c;
        }
    }
    ctx->pc = 0x149E50u;
    // 0x149e50: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x149E50u;
    {
        const bool branch_taken_0x149e50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149e50) {
            ctx->pc = 0x149E5Cu;
            goto label_149e5c;
        }
    }
    ctx->pc = 0x149E58u;
    // 0x149e58: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x149e58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149e5c:
    // 0x149e5c: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x149E5Cu;
    {
        const bool branch_taken_0x149e5c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x149e5c) {
            ctx->pc = 0x149E68u;
            goto label_149e68;
        }
    }
    ctx->pc = 0x149E64u;
    // 0x149e64: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x149e64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_149e68:
    // 0x149e68: 0x11400027  beqz        $t2, . + 4 + (0x27 << 2)
    ctx->pc = 0x149E68u;
    {
        const bool branch_taken_0x149e68 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x149e68) {
            ctx->pc = 0x149F08u;
            goto label_149f08;
        }
    }
    ctx->pc = 0x149E70u;
    // 0x149e70: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x149e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_149e74:
    // 0x149e74: 0x90890003  lbu         $t1, 0x3($a0)
    ctx->pc = 0x149e74u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x149e78: 0x1234818  mult        $t1, $t1, $v1
    ctx->pc = 0x149e78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x149e7c: 0x94a03  sra         $t1, $t1, 8
    ctx->pc = 0x149e7cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 8));
    // 0x149e80: 0xa0890003  sb          $t1, 0x3($a0)
    ctx->pc = 0x149e80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 9));
    // 0x149e84: 0x90890007  lbu         $t1, 0x7($a0)
    ctx->pc = 0x149e84u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x149e88: 0x71234818  mult1       $t1, $t1, $v1
    ctx->pc = 0x149e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x149e8c: 0x94a03  sra         $t1, $t1, 8
    ctx->pc = 0x149e8cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 8));
    // 0x149e90: 0xa0890007  sb          $t1, 0x7($a0)
    ctx->pc = 0x149e90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 9));
    // 0x149e94: 0x9089000b  lbu         $t1, 0xB($a0)
    ctx->pc = 0x149e94u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x149e98: 0x1234818  mult        $t1, $t1, $v1
    ctx->pc = 0x149e98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x149e9c: 0x94a03  sra         $t1, $t1, 8
    ctx->pc = 0x149e9cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 8));
    // 0x149ea0: 0xa089000b  sb          $t1, 0xB($a0)
    ctx->pc = 0x149ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 9));
    // 0x149ea4: 0x9089000f  lbu         $t1, 0xF($a0)
    ctx->pc = 0x149ea4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x149ea8: 0x71234818  mult1       $t1, $t1, $v1
    ctx->pc = 0x149ea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x149eac: 0x94a03  sra         $t1, $t1, 8
    ctx->pc = 0x149eacu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 8));
    // 0x149eb0: 0xa089000f  sb          $t1, 0xF($a0)
    ctx->pc = 0x149eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 9));
    // 0x149eb4: 0x90890013  lbu         $t1, 0x13($a0)
    ctx->pc = 0x149eb4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x149eb8: 0x1234818  mult        $t1, $t1, $v1
    ctx->pc = 0x149eb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x149ebc: 0x94a03  sra         $t1, $t1, 8
    ctx->pc = 0x149ebcu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 8));
    // 0x149ec0: 0xa0890013  sb          $t1, 0x13($a0)
    ctx->pc = 0x149ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 9));
    // 0x149ec4: 0x90890017  lbu         $t1, 0x17($a0)
    ctx->pc = 0x149ec4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x149ec8: 0x71234818  mult1       $t1, $t1, $v1
    ctx->pc = 0x149ec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x149ecc: 0x94a03  sra         $t1, $t1, 8
    ctx->pc = 0x149eccu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 8));
    // 0x149ed0: 0xa0890017  sb          $t1, 0x17($a0)
    ctx->pc = 0x149ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 23), (uint8_t)GPR_U32(ctx, 9));
    // 0x149ed4: 0x9089001b  lbu         $t1, 0x1B($a0)
    ctx->pc = 0x149ed4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x149ed8: 0x1234818  mult        $t1, $t1, $v1
    ctx->pc = 0x149ed8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x149edc: 0x94a03  sra         $t1, $t1, 8
    ctx->pc = 0x149edcu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 8));
    // 0x149ee0: 0xa089001b  sb          $t1, 0x1B($a0)
    ctx->pc = 0x149ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 9));
    // 0x149ee4: 0x9089001f  lbu         $t1, 0x1F($a0)
    ctx->pc = 0x149ee4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x149ee8: 0x71234818  mult1       $t1, $t1, $v1
    ctx->pc = 0x149ee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x149eec: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x149eecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x149ef0: 0x95203  sra         $t2, $t1, 8
    ctx->pc = 0x149ef0u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 9), 8));
    // 0x149ef4: 0xa08a001f  sb          $t2, 0x1F($a0)
    ctx->pc = 0x149ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 31), (uint8_t)GPR_U32(ctx, 10));
    // 0x149ef8: 0x107482a  slt         $t1, $t0, $a3
    ctx->pc = 0x149ef8u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x149efc: 0x1520ffdd  bnez        $t1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x149EFCu;
    {
        const bool branch_taken_0x149efc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x149F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149EFCu;
        // 0x149f00: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149efc) {
            ctx->pc = 0x149E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149e74;
        }
    }
    ctx->pc = 0x149F04u;
    // 0x149f04: 0x0  nop
    ctx->pc = 0x149f04u;
    // NOP
label_149f08:
    // 0x149f08: 0x105082a  slt         $at, $t0, $a1
    ctx->pc = 0x149f08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x149f0c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x149F0Cu;
    {
        const bool branch_taken_0x149f0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x149f0c) {
            ctx->pc = 0x149F38u;
            goto label_149f38;
        }
    }
    ctx->pc = 0x149F14u;
    // 0x149f14: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x149f14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_149f18:
    // 0x149f18: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x149f18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x149f1c: 0x673018  mult        $a2, $v1, $a3
    ctx->pc = 0x149f1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x149f20: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x149f20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x149f24: 0x63203  sra         $a2, $a2, 8
    ctx->pc = 0x149f24u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 8));
    // 0x149f28: 0x105182a  slt         $v1, $t0, $a1
    ctx->pc = 0x149f28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x149f2c: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x149f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x149f30: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x149F30u;
    {
        const bool branch_taken_0x149f30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x149F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149F30u;
        // 0x149f34: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149f30) {
            ctx->pc = 0x149F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149f18;
        }
    }
    ctx->pc = 0x149F38u;
label_149f38:
    // 0x149f38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x149F38u;
    {
        const bool branch_taken_0x149f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149f38) {
            ctx->pc = 0x149F50u;
            goto label_149f50;
        }
    }
    ctx->pc = 0x149F40u;
label_149f40:
    // 0x149f40: 0x1060ffc9  beqz        $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x149F40u;
    {
        const bool branch_taken_0x149f40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x149f40) {
            ctx->pc = 0x149E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149e68;
        }
    }
    ctx->pc = 0x149F48u;
    // 0x149f48: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x149F48u;
    {
        const bool branch_taken_0x149f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149F48u;
        // 0x149f4c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149f48) {
            ctx->pc = 0x149E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149e44;
        }
    }
    ctx->pc = 0x149F50u;
label_149f50:
    // 0x149f50: 0x3e00008  jr          $ra
    ctx->pc = 0x149F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149F58u;
    // 0x149f58: 0x0  nop
    ctx->pc = 0x149f58u;
    // NOP
    // 0x149f5c: 0x0  nop
    ctx->pc = 0x149f5cu;
    // NOP
    ctx->pc = 0x149f60u;
}
