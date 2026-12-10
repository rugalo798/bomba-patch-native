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

// Function: sub_002C4DE0
// Address: 0x2c4de0 - 0x2c5100
void sub_002C4DE0_0x2c4de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4DE0_0x2c4de0");
#endif

    switch (ctx->pc) {
        case 0x2c4e2cu: goto label_2c4e2c;
        case 0x2c4ea8u: goto label_2c4ea8;
        case 0x2c4ef8u: goto label_2c4ef8;
        case 0x2c4f24u: goto label_2c4f24;
        case 0x2c4f40u: goto label_2c4f40;
        case 0x2c4f48u: goto label_2c4f48;
        case 0x2c4f54u: goto label_2c4f54;
        case 0x2c4f5cu: goto label_2c4f5c;
        case 0x2c4f70u: goto label_2c4f70;
        case 0x2c4f78u: goto label_2c4f78;
        case 0x2c4f80u: goto label_2c4f80;
        case 0x2c4fc0u: goto label_2c4fc0;
        case 0x2c4fc8u: goto label_2c4fc8;
        case 0x2c4fd0u: goto label_2c4fd0;
        case 0x2c4fd8u: goto label_2c4fd8;
        case 0x2c4fe0u: goto label_2c4fe0;
        case 0x2c4fe8u: goto label_2c4fe8;
        case 0x2c4ff0u: goto label_2c4ff0;
        case 0x2c5004u: goto label_2c5004;
        case 0x2c500cu: goto label_2c500c;
        case 0x2c5014u: goto label_2c5014;
        case 0x2c5028u: goto label_2c5028;
        case 0x2c5030u: goto label_2c5030;
        case 0x2c50d4u: goto label_2c50d4;
        case 0x2c50e8u: goto label_2c50e8;
        default: break;
    }

    ctx->pc = 0x2c4de0u;

    // 0x2c4de0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2c4de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2c4de4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c4de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c4de8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2c4de8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2c4dec: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2c4decu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c4df0: 0x24845250  addiu       $a0, $a0, 0x5250
    ctx->pc = 0x2c4df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21072));
    // 0x2c4df4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c4df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c4df8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2c4df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2c4dfc: 0x24634730  addiu       $v1, $v1, 0x4730
    ctx->pc = 0x2c4dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18224));
    // 0x2c4e00: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x2c4e00u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c4e04: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x2c4e04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2c4e08: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2c4e08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2c4e0c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2c4e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2c4e10: 0x18a00003  blez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4E10u;
    {
        const bool branch_taken_0x2c4e10 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x2C4E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4E10u;
        // 0x2c4e14: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4e10) {
            ctx->pc = 0x2C4E20u;
            goto label_2c4e20;
        }
    }
    ctx->pc = 0x2C4E18u;
    // 0x2c4e18: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2c4e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2c4e1c: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x2c4e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
label_2c4e20:
    // 0x2c4e20: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x2c4e20u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2c4e24: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2C4E24u;
    {
        const bool branch_taken_0x2c4e24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4e24) {
            ctx->pc = 0x2C4EA8u;
            goto label_2c4ea8;
        }
    }
    ctx->pc = 0x2C4E2Cu;
label_2c4e2c:
    // 0x2c4e2c: 0x90860003  lbu         $a2, 0x3($a0)
    ctx->pc = 0x2c4e2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2c4e30: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2c4e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c4e34: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x2c4e34u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2c4e38: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x2c4e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2c4e3c: 0x90c60000  lbu         $a2, 0x0($a2)
    ctx->pc = 0x2c4e3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2c4e40: 0xa0860005  sb          $a2, 0x5($a0)
    ctx->pc = 0x2c4e40u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x2c4e44: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x2c4e44u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x2c4e48: 0x14c500a9  bne         $a2, $a1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x2C4E48u;
    {
        const bool branch_taken_0x2c4e48 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2c4e48) {
            ctx->pc = 0x2C50F0u;
            goto label_2c50f0;
        }
    }
    ctx->pc = 0x2C4E50u;
    // 0x2c4e50: 0x90850004  lbu         $a1, 0x4($a0)
    ctx->pc = 0x2c4e50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c4e54: 0x18a00028  blez        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2C4E54u;
    {
        const bool branch_taken_0x2c4e54 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x2c4e54) {
            ctx->pc = 0x2C4EF8u;
            goto label_2c4ef8;
        }
    }
    ctx->pc = 0x2C4E5Cu;
    // 0x2c4e5c: 0x24a6ffff  addiu       $a2, $a1, -0x1
    ctx->pc = 0x2c4e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2c4e60: 0xa0860004  sb          $a2, 0x4($a0)
    ctx->pc = 0x2c4e60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x2c4e64: 0x3c0551eb  lui         $a1, 0x51EB
    ctx->pc = 0x2c4e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20971 << 16));
    // 0x2c4e68: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x2c4e68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c4e6c: 0x34a5851f  ori         $a1, $a1, 0x851F
    ctx->pc = 0x2c4e6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34079);
    // 0x2c4e70: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x2c4e70u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c4e74: 0xa0860005  sb          $a2, 0x5($a0)
    ctx->pc = 0x2c4e74u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x2c4e78: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x2c4e78u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2c4e7c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2c4e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2c4e80: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x2c4e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2c4e84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c4e84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c4e88: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x2c4e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2c4e8c: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x2c4e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2c4e90: 0x0  nop
    ctx->pc = 0x2c4e90u;
    // NOP
    // 0x2c4e94: 0x1810  mfhi        $v1
    ctx->pc = 0x2c4e94u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2c4e98: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x2c4e98u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x2c4e9c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2c4e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2c4ea0: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x2C4EA0u;
    {
        const bool branch_taken_0x2c4ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4EA0u;
        // 0x2c4ea4: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4ea0) {
            ctx->pc = 0x2C50F0u;
            goto label_2c50f0;
        }
    }
    ctx->pc = 0x2C4EA8u;
label_2c4ea8:
    // 0x2c4ea8: 0x90860003  lbu         $a2, 0x3($a0)
    ctx->pc = 0x2c4ea8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2c4eac: 0x3c0551eb  lui         $a1, 0x51EB
    ctx->pc = 0x2c4eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20971 << 16));
    // 0x2c4eb0: 0x34a5851f  ori         $a1, $a1, 0x851F
    ctx->pc = 0x2c4eb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34079);
    // 0x2c4eb4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2c4eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2c4eb8: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x2c4eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x2c4ebc: 0x90860003  lbu         $a2, 0x3($a0)
    ctx->pc = 0x2c4ebcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2c4ec0: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x2c4ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2c4ec4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2c4ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2c4ec8: 0x90c70001  lbu         $a3, 0x1($a2)
    ctx->pc = 0x2c4ec8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2c4ecc: 0x73100  sll         $a2, $a3, 4
    ctx->pc = 0x2c4eccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2c4ed0: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x2c4ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2c4ed4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2c4ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2c4ed8: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x2c4ed8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2c4edc: 0x637c2  srl         $a2, $a2, 31
    ctx->pc = 0x2c4edcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2c4ee0: 0x0  nop
    ctx->pc = 0x2c4ee0u;
    // NOP
    // 0x2c4ee4: 0x2810  mfhi        $a1
    ctx->pc = 0x2c4ee4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2c4ee8: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x2c4ee8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x2c4eec: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2c4eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2c4ef0: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x2C4EF0u;
    {
        const bool branch_taken_0x2c4ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4EF0u;
        // 0x2c4ef4: 0xa0850002  sb          $a1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4ef0) {
            ctx->pc = 0x2C4E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4e2c;
        }
    }
    ctx->pc = 0x2C4EF8u;
label_2c4ef8:
    // 0x2c4ef8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x2c4ef8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c4efc: 0x2ca1000e  sltiu       $at, $a1, 0xE
    ctx->pc = 0x2c4efcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2c4f00: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x2C4F00u;
    {
        const bool branch_taken_0x2c4f00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4F00u;
        // 0x2c4f04: 0x90830001  lbu         $v1, 0x1($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4f00) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4F08u;
    // 0x2c4f08: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2c4f08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2c4f0c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2c4f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2c4f10: 0x24c6b910  addiu       $a2, $a2, -0x46F0
    ctx->pc = 0x2c4f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949136));
    // 0x2c4f14: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2c4f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2c4f18: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2c4f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c4f1c: 0xa00008  jr          $a1
    ctx->pc = 0x2C4F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C4F24u: goto label_2c4f24;
            case 0x2C4F54u: goto label_2c4f54;
            case 0x2C4F5Cu: goto label_2c4f5c;
            case 0x2C4F70u: goto label_2c4f70;
            case 0x2C4F78u: goto label_2c4f78;
            case 0x2C4F80u: goto label_2c4f80;
            case 0x2C4FE0u: goto label_2c4fe0;
            case 0x2C4FE8u: goto label_2c4fe8;
            case 0x2C4FF0u: goto label_2c4ff0;
            case 0x2C5004u: goto label_2c5004;
            case 0x2C500Cu: goto label_2c500c;
            case 0x2C5014u: goto label_2c5014;
            case 0x2C5028u: goto label_2c5028;
            case 0x2C5030u: goto label_2c5030;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4F1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C4F24u;
label_2c4f24:
    // 0x2c4f24: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x2C4F24u;
    {
        const bool branch_taken_0x2c4f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4f24) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4F2Cu;
    // 0x2c4f2c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c4f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c4f30: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4F30u;
    {
        const bool branch_taken_0x2c4f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c4f30) {
            ctx->pc = 0x2C4F40u;
            goto label_2c4f40;
        }
    }
    ctx->pc = 0x2C4F38u;
    // 0x2c4f38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C4F38u;
    {
        const bool branch_taken_0x2c4f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4F38u;
        // 0x2c4f3c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4f38) {
            ctx->pc = 0x2C4F4Cu;
            goto label_2c4f4c;
        }
    }
    ctx->pc = 0x2C4F40u;
label_2c4f40:
    // 0x2c4f40: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2C4F40u;
    {
        const bool branch_taken_0x2c4f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4F40u;
        // 0x2c4f44: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4f40) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4F48u;
label_2c4f48:
    // 0x2c4f48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c4f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2c4f4c:
    // 0x2c4f4c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2C4F4Cu;
    {
        const bool branch_taken_0x2c4f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4f4c) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4F54u;
label_2c4f54:
    // 0x2c4f54: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2C4F54u;
    {
        const bool branch_taken_0x2c4f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4F54u;
        // 0x2c4f58: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4f54) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4F5Cu;
label_2c4f5c:
    // 0x2c4f5c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c4f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c4f60: 0x10650037  beq         $v1, $a1, . + 4 + (0x37 << 2)
    ctx->pc = 0x2C4F60u;
    {
        const bool branch_taken_0x2c4f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c4f60) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4F68u;
    // 0x2c4f68: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2C4F68u;
    {
        const bool branch_taken_0x2c4f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4F68u;
        // 0x2c4f6c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4f68) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4F70u;
label_2c4f70:
    // 0x2c4f70: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2C4F70u;
    {
        const bool branch_taken_0x2c4f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4F70u;
        // 0x2c4f74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4f70) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4F78u;
label_2c4f78:
    // 0x2c4f78: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2C4F78u;
    {
        const bool branch_taken_0x2c4f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4F78u;
        // 0x2c4f7c: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4f78) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4F80u;
label_2c4f80:
    // 0x2c4f80: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2c4f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2c4f84: 0x10650014  beq         $v1, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C4F84u;
    {
        const bool branch_taken_0x2c4f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c4f84) {
            ctx->pc = 0x2C4FD8u;
            goto label_2c4fd8;
        }
    }
    ctx->pc = 0x2C4F8Cu;
    // 0x2c4f8c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2c4f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c4f90: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x2C4F90u;
    {
        const bool branch_taken_0x2c4f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c4f90) {
            ctx->pc = 0x2C4FD0u;
            goto label_2c4fd0;
        }
    }
    ctx->pc = 0x2C4F98u;
    // 0x2c4f98: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2c4f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c4f9c: 0x1065000a  beq         $v1, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x2C4F9Cu;
    {
        const bool branch_taken_0x2c4f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c4f9c) {
            ctx->pc = 0x2C4FC8u;
            goto label_2c4fc8;
        }
    }
    ctx->pc = 0x2C4FA4u;
    // 0x2c4fa4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c4fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c4fa8: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C4FA8u;
    {
        const bool branch_taken_0x2c4fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c4fa8) {
            ctx->pc = 0x2C4FC0u;
            goto label_2c4fc0;
        }
    }
    ctx->pc = 0x2C4FB0u;
    // 0x2c4fb0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4FB0u;
    {
        const bool branch_taken_0x2c4fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4fb0) {
            ctx->pc = 0x2C4FC0u;
            goto label_2c4fc0;
        }
    }
    ctx->pc = 0x2C4FB8u;
    // 0x2c4fb8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2C4FB8u;
    {
        const bool branch_taken_0x2c4fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4fb8) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4FC0u;
label_2c4fc0:
    // 0x2c4fc0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2C4FC0u;
    {
        const bool branch_taken_0x2c4fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4FC0u;
        // 0x2c4fc4: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4fc0) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4FC8u;
label_2c4fc8:
    // 0x2c4fc8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2C4FC8u;
    {
        const bool branch_taken_0x2c4fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4FC8u;
        // 0x2c4fcc: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4fc8) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4FD0u;
label_2c4fd0:
    // 0x2c4fd0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2C4FD0u;
    {
        const bool branch_taken_0x2c4fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4FD0u;
        // 0x2c4fd4: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4fd0) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4FD8u;
label_2c4fd8:
    // 0x2c4fd8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2C4FD8u;
    {
        const bool branch_taken_0x2c4fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4FD8u;
        // 0x2c4fdc: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4fd8) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4FE0u;
label_2c4fe0:
    // 0x2c4fe0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2C4FE0u;
    {
        const bool branch_taken_0x2c4fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4FE0u;
        // 0x2c4fe4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4fe0) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4FE8u;
label_2c4fe8:
    // 0x2c4fe8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2C4FE8u;
    {
        const bool branch_taken_0x2c4fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4FE8u;
        // 0x2c4fec: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4fe8) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4FF0u;
label_2c4ff0:
    // 0x2c4ff0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2c4ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c4ff4: 0x10650012  beq         $v1, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C4FF4u;
    {
        const bool branch_taken_0x2c4ff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c4ff4) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C4FFCu;
    // 0x2c4ffc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C4FFCu;
    {
        const bool branch_taken_0x2c4ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4FFCu;
        // 0x2c5000: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4ffc) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C5004u;
label_2c5004:
    // 0x2c5004: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2C5004u;
    {
        const bool branch_taken_0x2c5004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5004u;
        // 0x2c5008: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5004) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C500Cu;
label_2c500c:
    // 0x2c500c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C500Cu;
    {
        const bool branch_taken_0x2c500c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C500Cu;
        // 0x2c5010: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c500c) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C5014u;
label_2c5014:
    // 0x2c5014: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2c5014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c5018: 0x10650009  beq         $v1, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C5018u;
    {
        const bool branch_taken_0x2c5018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c5018) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C5020u;
    // 0x2c5020: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C5020u;
    {
        const bool branch_taken_0x2c5020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5020u;
        // 0x2c5024: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5020) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C5028u;
label_2c5028:
    // 0x2c5028: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C5028u;
    {
        const bool branch_taken_0x2c5028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5028u;
        // 0x2c502c: 0x2403000d  addiu       $v1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5028) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C5030u;
label_2c5030:
    // 0x2c5030: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2c5030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2c5034: 0x10650002  beq         $v1, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C5034u;
    {
        const bool branch_taken_0x2c5034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c5034) {
            ctx->pc = 0x2C5040u;
            goto label_2c5040;
        }
    }
    ctx->pc = 0x2C503Cu;
    // 0x2c503c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2c503cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c5040:
    // 0x2c5040: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2c5040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2c5044: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2c5044u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2c5048: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x2c5048u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c504c: 0x24a54730  addiu       $a1, $a1, 0x4730
    ctx->pc = 0x2c504cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18224));
    // 0x2c5050: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2c5050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2c5054: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x2c5054u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c5058: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x2c5058u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2c505c: 0x3c0551eb  lui         $a1, 0x51EB
    ctx->pc = 0x2c505cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20971 << 16));
    // 0x2c5060: 0x34a5851f  ori         $a1, $a1, 0x851F
    ctx->pc = 0x2c5060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34079);
    // 0x2c5064: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x2c5064u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2c5068: 0xa0860005  sb          $a2, 0x5($a0)
    ctx->pc = 0x2c5068u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x2c506c: 0x90e70001  lbu         $a3, 0x1($a3)
    ctx->pc = 0x2c506cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2c5070: 0x73100  sll         $a2, $a3, 4
    ctx->pc = 0x2c5070u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2c5074: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x2c5074u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2c5078: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2c5078u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2c507c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x2c507cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2c5080: 0x63fc2  srl         $a3, $a2, 31
    ctx->pc = 0x2c5080u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2c5084: 0x0  nop
    ctx->pc = 0x2c5084u;
    // NOP
    // 0x2c5088: 0x3010  mfhi        $a2
    ctx->pc = 0x2c5088u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x2c508c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2c508cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c5090: 0x63103  sra         $a2, $a2, 4
    ctx->pc = 0x2c5090u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 4));
    // 0x2c5094: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2c5094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2c5098: 0x1065000e  beq         $v1, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x2C5098u;
    {
        const bool branch_taken_0x2c5098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2C509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5098u;
        // 0x2c509c: 0xa0860002  sb          $a2, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5098) {
            ctx->pc = 0x2C50D4u;
            goto label_2c50d4;
        }
    }
    ctx->pc = 0x2C50A0u;
    // 0x2c50a0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2c50a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c50a4: 0x1065000b  beq         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2C50A4u;
    {
        const bool branch_taken_0x2c50a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c50a4) {
            ctx->pc = 0x2C50D4u;
            goto label_2c50d4;
        }
    }
    ctx->pc = 0x2C50ACu;
    // 0x2c50ac: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2c50acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c50b0: 0x10650008  beq         $v1, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C50B0u;
    {
        const bool branch_taken_0x2c50b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c50b0) {
            ctx->pc = 0x2C50D4u;
            goto label_2c50d4;
        }
    }
    ctx->pc = 0x2C50B8u;
    // 0x2c50b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c50b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c50bc: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C50BCu;
    {
        const bool branch_taken_0x2c50bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c50bc) {
            ctx->pc = 0x2C50D4u;
            goto label_2c50d4;
        }
    }
    ctx->pc = 0x2C50C4u;
    // 0x2c50c4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C50C4u;
    {
        const bool branch_taken_0x2c50c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c50c4) {
            ctx->pc = 0x2C50D4u;
            goto label_2c50d4;
        }
    }
    ctx->pc = 0x2C50CCu;
    // 0x2c50cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C50CCu;
    {
        const bool branch_taken_0x2c50cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C50D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C50CCu;
        // 0x2c50d0: 0xa0800004  sb          $zero, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c50cc) {
            ctx->pc = 0x2C50ECu;
            goto label_2c50ec;
        }
    }
    ctx->pc = 0x2C50D4u;
label_2c50d4:
    // 0x2c50d4: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x2c50d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x2c50d8: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2c50d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2c50dc: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x2c50dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x2c50e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C50E0u;
    {
        const bool branch_taken_0x2c50e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C50E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C50E0u;
        // 0x2c50e4: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c50e0) {
            ctx->pc = 0x2C50F0u;
            goto label_2c50f0;
        }
    }
    ctx->pc = 0x2C50E8u;
label_2c50e8:
    // 0x2c50e8: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x2c50e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
label_2c50ec:
    // 0x2c50ec: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2c50ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_2c50f0:
    // 0x2c50f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C50F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C50F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C50F8u;
    // 0x2c50f8: 0x0  nop
    ctx->pc = 0x2c50f8u;
    // NOP
    // 0x2c50fc: 0x0  nop
    ctx->pc = 0x2c50fcu;
    // NOP
    ctx->pc = 0x2c5100u;
}
