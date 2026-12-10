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

// Function: sub_00267C60
// Address: 0x267c60 - 0x2684d0
void sub_00267C60_0x267c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267C60_0x267c60");
#endif

    switch (ctx->pc) {
        case 0x267d50u: goto label_267d50;
        case 0x267d60u: goto label_267d60;
        case 0x267d90u: goto label_267d90;
        case 0x267dc0u: goto label_267dc0;
        case 0x267df4u: goto label_267df4;
        case 0x267e3cu: goto label_267e3c;
        case 0x267e70u: goto label_267e70;
        case 0x267e78u: goto label_267e78;
        case 0x267e98u: goto label_267e98;
        case 0x267ea0u: goto label_267ea0;
        case 0x267ea8u: goto label_267ea8;
        case 0x267f50u: goto label_267f50;
        case 0x267f64u: goto label_267f64;
        case 0x267f70u: goto label_267f70;
        case 0x267f80u: goto label_267f80;
        case 0x267fb0u: goto label_267fb0;
        case 0x267fe0u: goto label_267fe0;
        case 0x268014u: goto label_268014;
        case 0x268068u: goto label_268068;
        case 0x2680a4u: goto label_2680a4;
        case 0x2680a8u: goto label_2680a8;
        case 0x2680e8u: goto label_2680e8;
        case 0x2680f0u: goto label_2680f0;
        case 0x2680f8u: goto label_2680f8;
        case 0x268100u: goto label_268100;
        case 0x268108u: goto label_268108;
        case 0x26817cu: goto label_26817c;
        case 0x2681acu: goto label_2681ac;
        case 0x2681e4u: goto label_2681e4;
        case 0x26823cu: goto label_26823c;
        case 0x26828cu: goto label_26828c;
        case 0x2682ccu: goto label_2682cc;
        case 0x2682f8u: goto label_2682f8;
        case 0x26834cu: goto label_26834c;
        case 0x268398u: goto label_268398;
        case 0x2683f8u: goto label_2683f8;
        case 0x26842cu: goto label_26842c;
        case 0x268460u: goto label_268460;
        default: break;
    }

    ctx->pc = 0x267c60u;

    // 0x267c60: 0x3e00008  jr          $ra
    ctx->pc = 0x267C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C60u;
        // 0x267c64: 0xaf849f84  sw          $a0, -0x607C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942596), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267C68u;
    // 0x267c68: 0x0  nop
    ctx->pc = 0x267c68u;
    // NOP
    // 0x267c6c: 0x0  nop
    ctx->pc = 0x267c6cu;
    // NOP
    // 0x267c70: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x267c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x267c74: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x267c74u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x267c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x267c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x267c7c: 0x25292380  addiu       $t1, $t1, 0x2380
    ctx->pc = 0x267c7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 9088));
    // 0x267c80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x267c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x267c84: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267c88: 0x908a0012  lbu         $t2, 0x12($a0)
    ctx->pc = 0x267c88u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x267c8c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x267c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x267c90: 0x90880011  lbu         $t0, 0x11($a0)
    ctx->pc = 0x267c90u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x267c94: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x267c94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x267c98: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x267c98u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x267c9c: 0xea5023  subu        $t2, $a3, $t2
    ctx->pc = 0x267c9cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x267ca0: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x267ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x267ca4: 0xe84023  subu        $t0, $a3, $t0
    ctx->pc = 0x267ca4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x267ca8: 0xa38c0  sll         $a3, $t2, 3
    ctx->pc = 0x267ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x267cac: 0xea5023  subu        $t2, $a3, $t2
    ctx->pc = 0x267cacu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x267cb0: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x267cb0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x267cb4: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x267cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x267cb8: 0xa4200  sll         $t0, $t2, 8
    ctx->pc = 0x267cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x267cbc: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x267cbcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x267cc0: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x267cc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x267cc4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x267cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x267cc8: 0xa0e000f9  sb          $zero, 0xF9($a3)
    ctx->pc = 0x267cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 249), (uint8_t)GPR_U32(ctx, 0));
    // 0x267ccc: 0x90880012  lbu         $t0, 0x12($a0)
    ctx->pc = 0x267cccu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x267cd0: 0x90840011  lbu         $a0, 0x11($a0)
    ctx->pc = 0x267cd0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x267cd4: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x267cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x267cd8: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x267cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x267cdc: 0xa06021b8  sb          $zero, 0x21B8($v1)
    ctx->pc = 0x267cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8632), (uint8_t)GPR_U32(ctx, 0));
    // 0x267ce0: 0xa0a021c8  sb          $zero, 0x21C8($a1)
    ctx->pc = 0x267ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8648), (uint8_t)GPR_U32(ctx, 0));
    // 0x267ce4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x267ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x267ce8: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x267ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x267cec: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x267cecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x267cf0: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x267cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x267cf4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x267cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x267cf8: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x267cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x267cfc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x267cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x267d00: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x267d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x267d04: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x267d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x267d08: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x267d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x267d0c: 0xa0c021e0  sb          $zero, 0x21E0($a2)
    ctx->pc = 0x267d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8672), (uint8_t)GPR_U32(ctx, 0));
    // 0x267d10: 0x246b00f0  addiu       $t3, $v1, 0xF0
    ctx->pc = 0x267d10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
    // 0x267d14: 0x256a0008  addiu       $t2, $t3, 0x8
    ctx->pc = 0x267d14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x267d18: 0x25690003  addiu       $t1, $t3, 0x3
    ctx->pc = 0x267d18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 3));
    // 0x267d1c: 0x3c064f00  lui         $a2, 0x4F00
    ctx->pc = 0x267d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20224 << 16));
    // 0x267d20: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x267d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x267d24: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x267d24u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x267d28: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x267d28u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x267d2c: 0x24a5dfe0  addiu       $a1, $a1, -0x2020
    ctx->pc = 0x267d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959072));
    // 0x267d30: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x267d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x267d34: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x267d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x267d38: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x267d38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x267d3c: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x267d3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x267d40: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x267d40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267d44: 0x2508df90  addiu       $t0, $t0, -0x2070
    ctx->pc = 0x267d44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958992));
    // 0x267d48: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x267d48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x267d4c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x267d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_267d50:
    // 0x267d50: 0xc0c02d  daddu       $t8, $a2, $zero
    ctx->pc = 0x267d50u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d54: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x267d54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d58: 0xe0c82d  daddu       $t9, $a3, $zero
    ctx->pc = 0x267d58u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d5c: 0x0  nop
    ctx->pc = 0x267d5cu;
    // NOP
label_267d60:
    // 0x267d60: 0x86300000  lh          $s0, 0x0($s1)
    ctx->pc = 0x267d60u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x267d64: 0x2718ffff  addiu       $t8, $t8, -0x1
    ctx->pc = 0x267d64u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967295));
    // 0x267d68: 0x862c0002  lh          $t4, 0x2($s1)
    ctx->pc = 0x267d68u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x267d6c: 0xa7300000  sh          $s0, 0x0($t9)
    ctx->pc = 0x267d6cu;
    WRITE16(ADD32(GPR_U32(ctx, 25), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x267d70: 0xa72c0002  sh          $t4, 0x2($t9)
    ctx->pc = 0x267d70u;
    WRITE16(ADD32(GPR_U32(ctx, 25), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x267d74: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x267d74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x267d78: 0x1f00fff9  bgtz        $t8, . + 4 + (-0x7 << 2)
    ctx->pc = 0x267D78u;
    {
        const bool branch_taken_0x267d78 = (GPR_S64(ctx, 24) > 0);
        ctx->pc = 0x267D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267D78u;
        // 0x267d7c: 0x27390004  addiu       $t9, $t9, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267d78) {
            ctx->pc = 0x267D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267d60;
        }
    }
    ctx->pc = 0x267D80u;
    // 0x267d80: 0x60c02d  daddu       $t8, $v1, $zero
    ctx->pc = 0x267d80u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x267d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d88: 0x80c82d  daddu       $t9, $a0, $zero
    ctx->pc = 0x267d88u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d8c: 0x0  nop
    ctx->pc = 0x267d8cu;
    // NOP
label_267d90:
    // 0x267d90: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x267d90u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x267d94: 0x2718ffff  addiu       $t8, $t8, -0x1
    ctx->pc = 0x267d94u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967295));
    // 0x267d98: 0xaf2c0000  sw          $t4, 0x0($t9)
    ctx->pc = 0x267d98u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 0), GPR_U32(ctx, 12));
    // 0x267d9c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x267d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x267da0: 0x27390004  addiu       $t9, $t9, 0x4
    ctx->pc = 0x267da0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x267da4: 0x1f00fffa  bgtz        $t8, . + 4 + (-0x6 << 2)
    ctx->pc = 0x267DA4u;
    {
        const bool branch_taken_0x267da4 = (GPR_S64(ctx, 24) > 0);
        if (branch_taken_0x267da4) {
            ctx->pc = 0x267D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267d90;
        }
    }
    ctx->pc = 0x267DACu;
    // 0x267dac: 0x91780002  lbu         $t8, 0x2($t3)
    ctx->pc = 0x267dacu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x267db0: 0x916c0003  lbu         $t4, 0x3($t3)
    ctx->pc = 0x267db0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x267db4: 0x30c6023  subu        $t4, $t8, $t4
    ctx->pc = 0x267db4u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 12)));
    // 0x267db8: 0x5800037  bltz        $t4, . + 4 + (0x37 << 2)
    ctx->pc = 0x267DB8u;
    {
        const bool branch_taken_0x267db8 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x267db8) {
            ctx->pc = 0x267E98u;
            goto label_267e98;
        }
    }
    ctx->pc = 0x267DC0u;
label_267dc0:
    // 0x267dc0: 0x91790001  lbu         $t9, 0x1($t3)
    ctx->pc = 0x267dc0u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x267dc4: 0xc6040  sll         $t4, $t4, 1
    ctx->pc = 0x267dc4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x267dc8: 0x19c040  sll         $t8, $t9, 1
    ctx->pc = 0x267dc8u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 25), 1));
    // 0x267dcc: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x267dccu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x267dd0: 0x18c080  sll         $t8, $t8, 2
    ctx->pc = 0x267dd0u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
    // 0x267dd4: 0x31dc021  addu        $t8, $t8, $sp
    ctx->pc = 0x267dd4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 29)));
    // 0x267dd8: 0x1986021  addu        $t4, $t4, $t8
    ctx->pc = 0x267dd8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 24)));
    // 0x267ddc: 0x958c00a0  lhu         $t4, 0xA0($t4)
    ctx->pc = 0x267ddcu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 160)));
    // 0x267de0: 0x5820004  bltzl       $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x267DE0u;
    {
        const bool branch_taken_0x267de0 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x267de0) {
            ctx->pc = 0x267DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267DE0u;
            // 0x267de4: 0xcc042  srl         $t8, $t4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 24, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267DF4u;
            goto label_267df4;
        }
    }
    ctx->pc = 0x267DE8u;
    // 0x267de8: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x267de8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267dec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x267DECu;
    {
        const bool branch_taken_0x267dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267DECu;
        // 0x267df0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x267dec) {
            ctx->pc = 0x267E0Cu;
            goto label_267e0c;
        }
    }
    ctx->pc = 0x267DF4u;
label_267df4:
    // 0x267df4: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x267df4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x267df8: 0x30cc025  or          $t8, $t8, $t4
    ctx->pc = 0x267df8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 12));
    // 0x267dfc: 0x44980000  mtc1        $t8, $f0
    ctx->pc = 0x267dfcu;
    { uint32_t bits = GPR_U32(ctx, 24); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267e00: 0x0  nop
    ctx->pc = 0x267e00u;
    // NOP
    // 0x267e04: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x267e04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x267e08: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x267e08u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_267e0c:
    // 0x267e0c: 0x916c0000  lbu         $t4, 0x0($t3)
    ctx->pc = 0x267e0cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x267e10: 0xc6080  sll         $t4, $t4, 2
    ctx->pc = 0x267e10u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x267e14: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x267e14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x267e18: 0xc5800020  lwc1        $f0, 0x20($t4)
    ctx->pc = 0x267e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x267e1c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x267e1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x267e20: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x267e20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267e24: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x267E24u;
    {
        const bool branch_taken_0x267e24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x267e24) {
            ctx->pc = 0x267E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267E24u;
            // 0x267e28: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x267E3Cu;
            goto label_267e3c;
        }
    }
    ctx->pc = 0x267E2Cu;
    // 0x267e2c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x267e2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x267e30: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x267e30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x267e34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x267E34u;
    {
        const bool branch_taken_0x267e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E34u;
        // 0x267e38: 0x318cffff  andi        $t4, $t4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267e34) {
            ctx->pc = 0x267E50u;
            goto label_267e50;
        }
    }
    ctx->pc = 0x267E3Cu;
label_267e3c:
    // 0x267e3c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x267e3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x267e40: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x267e40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x267e44: 0x0  nop
    ctx->pc = 0x267e44u;
    // NOP
    // 0x267e48: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x267e48u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x267e4c: 0x318cffff  andi        $t4, $t4, 0xFFFF
    ctx->pc = 0x267e4cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
label_267e50:
    // 0x267e50: 0x318cffff  andi        $t4, $t4, 0xFFFF
    ctx->pc = 0x267e50u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x267e54: 0x19800012  blez        $t4, . + 4 + (0x12 << 2)
    ctx->pc = 0x267E54u;
    {
        const bool branch_taken_0x267e54 = (GPR_S64(ctx, 12) <= 0);
        if (branch_taken_0x267e54) {
            ctx->pc = 0x267EA0u;
            goto label_267ea0;
        }
    }
    ctx->pc = 0x267E5Cu;
    // 0x267e5c: 0x29810015  slti        $at, $t4, 0x15
    ctx->pc = 0x267e5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x267e60: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x267E60u;
    {
        const bool branch_taken_0x267e60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x267e60) {
            ctx->pc = 0x267E70u;
            goto label_267e70;
        }
    }
    ctx->pc = 0x267E68u;
    // 0x267e68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x267E68u;
    {
        const bool branch_taken_0x267e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E68u;
        // 0x267e6c: 0x1c0802d  daddu       $s0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267e68) {
            ctx->pc = 0x267E78u;
            goto label_267e78;
        }
    }
    ctx->pc = 0x267E70u;
label_267e70:
    // 0x267e70: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x267e70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267e74: 0x0  nop
    ctx->pc = 0x267e74u;
    // NOP
label_267e78:
    // 0x267e78: 0x914c0003  lbu         $t4, 0x3($t2)
    ctx->pc = 0x267e78u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x267e7c: 0x190082a  slt         $at, $t4, $s0
    ctx->pc = 0x267e7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x267e80: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x267E80u;
    {
        const bool branch_taken_0x267e80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x267e80) {
            ctx->pc = 0x267EA8u;
            goto label_267ea8;
        }
    }
    ctx->pc = 0x267E88u;
    // 0x267e88: 0x916c0003  lbu         $t4, 0x3($t3)
    ctx->pc = 0x267e88u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x267e8c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x267e8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x267e90: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x267E90u;
    {
        const bool branch_taken_0x267e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E90u;
        // 0x267e94: 0xa12c0000  sb          $t4, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267e90) {
            ctx->pc = 0x267D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267d50;
        }
    }
    ctx->pc = 0x267E98u;
label_267e98:
    // 0x267e98: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x267E98u;
    {
        const bool branch_taken_0x267e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E98u;
        // 0x267e9c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267e98) {
            ctx->pc = 0x267DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267dc0;
        }
    }
    ctx->pc = 0x267EA0u;
label_267ea0:
    // 0x267ea0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x267EA0u;
    {
        const bool branch_taken_0x267ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EA0u;
        // 0x267ea4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267ea0) {
            ctx->pc = 0x267E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267e78;
        }
    }
    ctx->pc = 0x267EA8u;
label_267ea8:
    // 0x267ea8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x267ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267eac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x267eacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x267EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EB0u;
        // 0x267eb4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267EB8u;
    // 0x267eb8: 0x0  nop
    ctx->pc = 0x267eb8u;
    // NOP
    // 0x267ebc: 0x0  nop
    ctx->pc = 0x267ebcu;
    // NOP
    // 0x267ec0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x267ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x267ec4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x267ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x267ec8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x267ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x267ecc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x267eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x267ed0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x267ed0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ed4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x267ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x267ed8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x267ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267edc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x267edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x267ee0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x267ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x267ee4: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x267ee4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x267ee8: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x267ee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x267eec: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x267eecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x267ef0: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x267ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x267ef4: 0x704023  subu        $t0, $v1, $s0
    ctx->pc = 0x267ef4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x267ef8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x267ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x267efc: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x267efcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x267f00: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x267f00u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x267f04: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x267f04u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x267f08: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x267f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x267f0c: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x267f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x267f10: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x267f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x267f14: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x267f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x267f18: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x267f18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x267f1c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x267f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x267f20: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x267f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x267f24: 0x249100f0  addiu       $s1, $a0, 0xF0
    ctx->pc = 0x267f24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
    // 0x267f28: 0x10c30009  beq         $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x267F28u;
    {
        const bool branch_taken_0x267f28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x267F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F28u;
        // 0x267f2c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f28) {
            ctx->pc = 0x267F50u;
            goto label_267f50;
        }
    }
    ctx->pc = 0x267F30u;
    // 0x267f30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x267f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x267f34: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x267F34u;
    {
        const bool branch_taken_0x267f34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x267f34) {
            ctx->pc = 0x267F50u;
            goto label_267f50;
        }
    }
    ctx->pc = 0x267F3Cu;
    // 0x267f3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x267f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267f40: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x267F40u;
    {
        const bool branch_taken_0x267f40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x267f40) {
            ctx->pc = 0x267F50u;
            goto label_267f50;
        }
    }
    ctx->pc = 0x267F48u;
    // 0x267f48: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x267F48u;
    {
        const bool branch_taken_0x267f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267f48) {
            ctx->pc = 0x2680E8u;
            goto label_2680e8;
        }
    }
    ctx->pc = 0x267F50u;
label_267f50:
    // 0x267f50: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x267f50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x267f54: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x267f54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x267f58: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x267f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x267f5c: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x267F5Cu;
    {
        const bool branch_taken_0x267f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x267f5c) {
            ctx->pc = 0x2680F0u;
            goto label_2680f0;
        }
    }
    ctx->pc = 0x267F64u;
label_267f64:
    // 0x267f64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x267f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267f68: 0xc09a72c  jal         func_269CB0
    ctx->pc = 0x267F68u;
    SET_GPR_U32(ctx, 31, 0x267F70u);
    ctx->pc = 0x267F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267F68u;
    // 0x267f6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269CB0u, 0x267F68u, 0x267F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F70u;
label_267f70:
    // 0x267f70: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x267f70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x267f74: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x267f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x267f78: 0x24e7df90  addiu       $a3, $a3, -0x2070
    ctx->pc = 0x267f78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958992));
    // 0x267f7c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x267f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_267f80:
    // 0x267f80: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x267f80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x267f84: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x267f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x267f88: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x267f88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x267f8c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x267f8cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x267f90: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x267f90u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x267f94: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x267f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x267f98: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x267F98u;
    {
        const bool branch_taken_0x267f98 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x267F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F98u;
        // 0x267f9c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f98) {
            ctx->pc = 0x267F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267f80;
        }
    }
    ctx->pc = 0x267FA0u;
    // 0x267fa0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x267fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x267fa4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x267fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x267fa8: 0x24c6dfe0  addiu       $a2, $a2, -0x2020
    ctx->pc = 0x267fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959072));
    // 0x267fac: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x267facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_267fb0:
    // 0x267fb0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x267fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x267fb4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x267fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x267fb8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x267fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x267fbc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x267fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x267fc0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x267fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x267fc4: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x267FC4u;
    {
        const bool branch_taken_0x267fc4 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x267fc4) {
            ctx->pc = 0x267FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267fb0;
        }
    }
    ctx->pc = 0x267FCCu;
    // 0x267fcc: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x267fccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x267fd0: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x267fd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x267fd4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x267fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x267fd8: 0x4600047  bltz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x267FD8u;
    {
        const bool branch_taken_0x267fd8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x267fd8) {
            ctx->pc = 0x2680F8u;
            goto label_2680f8;
        }
    }
    ctx->pc = 0x267FE0u;
label_267fe0:
    // 0x267fe0: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x267fe0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x267fe4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x267fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x267fe8: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x267fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x267fec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x267fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x267ff0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x267ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x267ff4: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x267ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x267ff8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x267ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x267ffc: 0x946300d0  lhu         $v1, 0xD0($v1)
    ctx->pc = 0x267ffcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x268000: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x268000u;
    {
        const bool branch_taken_0x268000 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x268000) {
            ctx->pc = 0x268014u;
            goto label_268014;
        }
    }
    ctx->pc = 0x268008u;
    // 0x268008: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x268008u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26800c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26800Cu;
    {
        const bool branch_taken_0x26800c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26800Cu;
        // 0x268010: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26800c) {
            ctx->pc = 0x268030u;
            goto label_268030;
        }
    }
    ctx->pc = 0x268014u;
label_268014:
    // 0x268014: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x268014u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x268018: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x268018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x26801c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26801cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x268020: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x268020u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268024: 0x0  nop
    ctx->pc = 0x268024u;
    // NOP
    // 0x268028: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x268028u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26802c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26802cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_268030:
    // 0x268030: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x268030u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x268034: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x268034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x268038: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x268038u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26803c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26803cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x268040: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x268040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x268044: 0xc4610050  lwc1        $f1, 0x50($v1)
    ctx->pc = 0x268044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x268048: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x268048u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26804c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26804cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268050: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x268050u;
    {
        const bool branch_taken_0x268050 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268050) {
            ctx->pc = 0x268068u;
            goto label_268068;
        }
    }
    ctx->pc = 0x268058u;
    // 0x268058: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268058u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26805c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x26805cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x268060: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x268060u;
    {
        const bool branch_taken_0x268060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268060u;
        // 0x268064: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268060) {
            ctx->pc = 0x268084u;
            goto label_268084;
        }
    }
    ctx->pc = 0x268068u;
label_268068:
    // 0x268068: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x268068u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x26806c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x26806cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x268070: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268070u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268074: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x268074u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x268078: 0x0  nop
    ctx->pc = 0x268078u;
    // NOP
    // 0x26807c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26807cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x268080: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x268080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_268084:
    // 0x268084: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x268084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x268088: 0x1860001d  blez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x268088u;
    {
        const bool branch_taken_0x268088 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x268088) {
            ctx->pc = 0x268100u;
            goto label_268100;
        }
    }
    ctx->pc = 0x268090u;
    // 0x268090: 0x28610015  slti        $at, $v1, 0x15
    ctx->pc = 0x268090u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x268094: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x268094u;
    {
        const bool branch_taken_0x268094 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x268094) {
            ctx->pc = 0x2680A4u;
            goto label_2680a4;
        }
    }
    ctx->pc = 0x26809Cu;
    // 0x26809c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26809Cu;
    {
        const bool branch_taken_0x26809c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2680A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26809Cu;
        // 0x2680a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26809c) {
            ctx->pc = 0x2680A8u;
            goto label_2680a8;
        }
    }
    ctx->pc = 0x2680A4u;
label_2680a4:
    // 0x2680a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2680a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2680a8:
    // 0x2680a8: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x2680a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2680ac: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2680ACu;
    {
        const bool branch_taken_0x2680ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2680ac) {
            ctx->pc = 0x268108u;
            goto label_268108;
        }
    }
    ctx->pc = 0x2680B4u;
    // 0x2680b4: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x2680b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2680b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2680b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2680bc: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x2680bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2680c0: 0x24421497  addiu       $v0, $v0, 0x1497
    ctx->pc = 0x2680c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5271));
    // 0x2680c4: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x2680c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2680c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2680c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2680cc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2680ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2680d0: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2680D0u;
    {
        const bool branch_taken_0x2680d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2680D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680D0u;
        // 0x2680d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2680d0) {
            ctx->pc = 0x2680DCu;
            goto label_2680dc;
        }
    }
    ctx->pc = 0x2680D8u;
    // 0x2680d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2680d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2680dc:
    // 0x2680dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2680dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2680e0: 0xc09a6d0  jal         func_269B40
    ctx->pc = 0x2680E0u;
    SET_GPR_U32(ctx, 31, 0x2680E8u);
    ctx->pc = 0x2680E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2680E0u;
    // 0x2680e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269B40u, 0x2680E0u, 0x2680E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2680E8u;
label_2680e8:
    // 0x2680e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2680E8u;
    {
        const bool branch_taken_0x2680e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2680ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680E8u;
        // 0x2680ec: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2680e8) {
            ctx->pc = 0x26810Cu;
            goto label_26810c;
        }
    }
    ctx->pc = 0x2680F0u;
label_2680f0:
    // 0x2680f0: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x2680F0u;
    {
        const bool branch_taken_0x2680f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2680F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680F0u;
        // 0x2680f4: 0xa2200003  sb          $zero, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2680f0) {
            ctx->pc = 0x267F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267f64;
        }
    }
    ctx->pc = 0x2680F8u;
label_2680f8:
    // 0x2680f8: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x2680F8u;
    {
        const bool branch_taken_0x2680f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2680FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680F8u;
        // 0x2680fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2680f8) {
            ctx->pc = 0x267FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267fe0;
        }
    }
    ctx->pc = 0x268100u;
label_268100:
    // 0x268100: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x268100u;
    {
        const bool branch_taken_0x268100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268100u;
        // 0x268104: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268100) {
            ctx->pc = 0x2680A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2680a8;
        }
    }
    ctx->pc = 0x268108u;
label_268108:
    // 0x268108: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x268108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_26810c:
    // 0x26810c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26810cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268110: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x268110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268114: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x268114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268118: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x268118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26811c: 0x3e00008  jr          $ra
    ctx->pc = 0x26811Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26811Cu;
        // 0x268120: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26811Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268124u;
    // 0x268124: 0x0  nop
    ctx->pc = 0x268124u;
    // NOP
    // 0x268128: 0x0  nop
    ctx->pc = 0x268128u;
    // NOP
    // 0x26812c: 0x0  nop
    ctx->pc = 0x26812cu;
    // NOP
    // 0x268130: 0x27bdfd50  addiu       $sp, $sp, -0x2B0
    ctx->pc = 0x268130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966608));
    // 0x268134: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x268134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x268138: 0x784adf90  lq          $t2, -0x2070($v0)
    ctx->pc = 0x268138u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x38DF90u));
    // 0x26813c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26813cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x268140: 0x7869dfa0  lq          $t1, -0x2060($v1)
    ctx->pc = 0x268140u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x38DFA0u));
    // 0x268144: 0x27ab0080  addiu       $t3, $sp, 0x80
    ctx->pc = 0x268144u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x268148: 0x27a70220  addiu       $a3, $sp, 0x220
    ctx->pc = 0x268148u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x26814c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x26814cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x268150: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x268150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x268154: 0x7faa0080  sq          $t2, 0x80($sp)
    ctx->pc = 0x268154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 10));
    // 0x268158: 0x7848dfb0  lq          $t0, -0x2050($v0)
    ctx->pc = 0x268158u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x38DFB0u));
    // 0x26815c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26815cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x268160: 0x7863dfc0  lq          $v1, -0x2040($v1)
    ctx->pc = 0x268160u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x38DFC0u));
    // 0x268164: 0x7fa90090  sq          $t1, 0x90($sp)
    ctx->pc = 0x268164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 9));
    // 0x268168: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x268168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26816c: 0x7fa800a0  sq          $t0, 0xA0($sp)
    ctx->pc = 0x26816cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 8));
    // 0x268170: 0xdc42dfd0  ld          $v0, -0x2030($v0)
    ctx->pc = 0x268170u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x38DFD0u));
    // 0x268174: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x268174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
    // 0x268178: 0xffa200c0  sd          $v0, 0xC0($sp)
    ctx->pc = 0x268178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 2));
label_26817c:
    // 0x26817c: 0x85630000  lh          $v1, 0x0($t3)
    ctx->pc = 0x26817cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x268180: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x268180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x268184: 0x85620002  lh          $v0, 0x2($t3)
    ctx->pc = 0x268184u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x268188: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x268188u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26818c: 0xa4e20002  sh          $v0, 0x2($a3)
    ctx->pc = 0x26818cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x268190: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x268190u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x268194: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x268194u;
    {
        const bool branch_taken_0x268194 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x268198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268194u;
        // 0x268198: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268194) {
            ctx->pc = 0x26817Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26817c;
        }
    }
    ctx->pc = 0x26819Cu;
    // 0x26819c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26819cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2681a0: 0x27a80000  addiu       $t0, $sp, 0x0
    ctx->pc = 0x2681a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x2681a4: 0x24c6dfe0  addiu       $a2, $a2, -0x2020
    ctx->pc = 0x2681a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959072));
    // 0x2681a8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2681a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2681ac:
    // 0x2681ac: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x2681acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2681b0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2681b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2681b4: 0x7d020000  sq          $v0, 0x0($t0)
    ctx->pc = 0x2681b4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 2));
    // 0x2681b8: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x2681b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x2681bc: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x2681bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x2681c0: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2681C0u;
    {
        const bool branch_taken_0x2681c0 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2681c0) {
            ctx->pc = 0x2681ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2681ac;
        }
    }
    ctx->pc = 0x2681C8u;
    // 0x2681c8: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x2681c8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2681cc: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x2681ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2681d0: 0x27a70000  addiu       $a3, $sp, 0x0
    ctx->pc = 0x2681d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x2681d4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2681d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2681d8: 0xfd020000  sd          $v0, 0x0($t0)
    ctx->pc = 0x2681d8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 2));
    // 0x2681dc: 0x27a601a0  addiu       $a2, $sp, 0x1A0
    ctx->pc = 0x2681dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x2681e0: 0xe5000008  swc1        $f0, 0x8($t0)
    ctx->pc = 0x2681e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
label_2681e4:
    // 0x2681e4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2681e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2681e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2681e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2681ec: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x2681ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x2681f0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2681f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2681f4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2681f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2681f8: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2681F8u;
    {
        const bool branch_taken_0x2681f8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2681f8) {
            ctx->pc = 0x2681E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2681e4;
        }
    }
    ctx->pc = 0x268200u;
    // 0x268200: 0x90880001  lbu         $t0, 0x1($a0)
    ctx->pc = 0x268200u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x268204: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x268204u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x268208: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x268208u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26820c: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x26820cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x268210: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x268210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x268214: 0x63840  sll         $a3, $a2, 1
    ctx->pc = 0x268214u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x268218: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x268218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26821c: 0x7d4021  addu        $t0, $v1, $sp
    ctx->pc = 0x26821cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x268220: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x268220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x268224: 0x94e70220  lhu         $a3, 0x220($a3)
    ctx->pc = 0x268224u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 544)));
    // 0x268228: 0x4e00004  bltz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x268228u;
    {
        const bool branch_taken_0x268228 = (GPR_S64(ctx, 7) < 0);
        ctx->pc = 0x26822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268228u;
        // 0x26822c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268228) {
            ctx->pc = 0x26823Cu;
            goto label_26823c;
        }
    }
    ctx->pc = 0x268230u;
    // 0x268230: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x268230u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268234: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x268234u;
    {
        const bool branch_taken_0x268234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268234u;
        // 0x268238: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x268234) {
            ctx->pc = 0x268258u;
            goto label_268258;
        }
    }
    ctx->pc = 0x26823Cu;
label_26823c:
    // 0x26823c: 0x74042  srl         $t0, $a3, 1
    ctx->pc = 0x26823cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x268240: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x268240u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x268244: 0x1074025  or          $t0, $t0, $a3
    ctx->pc = 0x268244u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x268248: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x268248u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26824c: 0x0  nop
    ctx->pc = 0x26824cu;
    // NOP
    // 0x268250: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x268250u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x268254: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x268254u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_268258:
    // 0x268258: 0x5d4021  addu        $t0, $v0, $sp
    ctx->pc = 0x268258u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26825c: 0x3c074f00  lui         $a3, 0x4F00
    ctx->pc = 0x26825cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20224 << 16));
    // 0x268260: 0xc50101a0  lwc1        $f1, 0x1A0($t0)
    ctx->pc = 0x268260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x268264: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x268264u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268268: 0x0  nop
    ctx->pc = 0x268268u;
    // NOP
    // 0x26826c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26826cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x268270: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x268270u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268274: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x268274u;
    {
        const bool branch_taken_0x268274 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268274) {
            ctx->pc = 0x268278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268274u;
            // 0x268278: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26828Cu;
            goto label_26828c;
        }
    }
    ctx->pc = 0x26827Cu;
    // 0x26827c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26827cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268280: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x268280u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x268284: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x268284u;
    {
        const bool branch_taken_0x268284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268284u;
        // 0x268288: 0x3108ffff  andi        $t0, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268284) {
            ctx->pc = 0x2682A4u;
            goto label_2682a4;
        }
    }
    ctx->pc = 0x26828Cu;
label_26828c:
    // 0x26828c: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x26828cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
    // 0x268290: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268290u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268294: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x268294u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x268298: 0x0  nop
    ctx->pc = 0x268298u;
    // NOP
    // 0x26829c: 0x1074025  or          $t0, $t0, $a3
    ctx->pc = 0x26829cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x2682a0: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x2682a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
label_2682a4:
    // 0x2682a4: 0x3107ffff  andi        $a3, $t0, 0xFFFF
    ctx->pc = 0x2682a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x2682a8: 0x58e00005  blezl       $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x2682A8u;
    {
        const bool branch_taken_0x2682a8 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x2682a8) {
            ctx->pc = 0x2682ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2682A8u;
            // 0x2682ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2682C0u;
            goto label_2682c0;
        }
    }
    ctx->pc = 0x2682B0u;
    // 0x2682b0: 0x28e10015  slti        $at, $a3, 0x15
    ctx->pc = 0x2682b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x2682b4: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2682B4u;
    {
        const bool branch_taken_0x2682b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2682b4) {
            ctx->pc = 0x2682B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2682B4u;
            // 0x2682b8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2682C0u;
            goto label_2682c0;
        }
    }
    ctx->pc = 0x2682BCu;
    // 0x2682bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2682bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2682c0:
    // 0x2682c0: 0x27ac0080  addiu       $t4, $sp, 0x80
    ctx->pc = 0x2682c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2682c4: 0x27ab0150  addiu       $t3, $sp, 0x150
    ctx->pc = 0x2682c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x2682c8: 0x240a0012  addiu       $t2, $zero, 0x12
    ctx->pc = 0x2682c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2682cc:
    // 0x2682cc: 0x85890000  lh          $t1, 0x0($t4)
    ctx->pc = 0x2682ccu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2682d0: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x2682d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x2682d4: 0x85880002  lh          $t0, 0x2($t4)
    ctx->pc = 0x2682d4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x2682d8: 0xa5690000  sh          $t1, 0x0($t3)
    ctx->pc = 0x2682d8u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x2682dc: 0xa5680002  sh          $t0, 0x2($t3)
    ctx->pc = 0x2682dcu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x2682e0: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x2682e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x2682e4: 0x1d40fff9  bgtz        $t2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2682E4u;
    {
        const bool branch_taken_0x2682e4 = (GPR_S64(ctx, 10) > 0);
        ctx->pc = 0x2682E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2682E4u;
        // 0x2682e8: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2682e4) {
            ctx->pc = 0x2682CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2682cc;
        }
    }
    ctx->pc = 0x2682ECu;
    // 0x2682ec: 0x27ab0000  addiu       $t3, $sp, 0x0
    ctx->pc = 0x2682ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x2682f0: 0x27aa00d0  addiu       $t2, $sp, 0xD0
    ctx->pc = 0x2682f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2682f4: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2682f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_2682f8:
    // 0x2682f8: 0x8d680000  lw          $t0, 0x0($t3)
    ctx->pc = 0x2682f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2682fc: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x2682fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x268300: 0xad480000  sw          $t0, 0x0($t2)
    ctx->pc = 0x268300u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 8));
    // 0x268304: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x268304u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x268308: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x268308u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x26830c: 0x1d20fffa  bgtz        $t1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26830Cu;
    {
        const bool branch_taken_0x26830c = (GPR_S64(ctx, 9) > 0);
        if (branch_taken_0x26830c) {
            ctx->pc = 0x2682F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2682f8;
        }
    }
    ctx->pc = 0x268314u;
    // 0x268314: 0x90880003  lbu         $t0, 0x3($a0)
    ctx->pc = 0x268314u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x268318: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x268318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x26831c: 0x883023  subu        $a2, $a0, $t0
    ctx->pc = 0x26831cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x268320: 0x4c20001  bltzl       $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x268320u;
    {
        const bool branch_taken_0x268320 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x268320) {
            ctx->pc = 0x268324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268320u;
            // 0x268324: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268328u;
            goto label_268328;
        }
    }
    ctx->pc = 0x268328u;
label_268328:
    // 0x268328: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x268328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26832c: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x26832cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x268330: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x268330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x268334: 0x94630150  lhu         $v1, 0x150($v1)
    ctx->pc = 0x268334u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x268338: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x268338u;
    {
        const bool branch_taken_0x268338 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x268338) {
            ctx->pc = 0x26833Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268338u;
            // 0x26833c: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26834Cu;
            goto label_26834c;
        }
    }
    ctx->pc = 0x268340u;
    // 0x268340: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x268340u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268344: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x268344u;
    {
        const bool branch_taken_0x268344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268344u;
        // 0x268348: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x268344) {
            ctx->pc = 0x268364u;
            goto label_268364;
        }
    }
    ctx->pc = 0x26834Cu;
label_26834c:
    // 0x26834c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x26834cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x268350: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x268350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x268354: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x268354u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268358: 0x0  nop
    ctx->pc = 0x268358u;
    // NOP
    // 0x26835c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26835cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x268360: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x268360u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_268364:
    // 0x268364: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x268364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x268368: 0xc46100d0  lwc1        $f1, 0xD0($v1)
    ctx->pc = 0x268368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26836c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26836cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x268370: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268370u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268374: 0x0  nop
    ctx->pc = 0x268374u;
    // NOP
    // 0x268378: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x268378u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26837c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26837cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268380: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x268380u;
    {
        const bool branch_taken_0x268380 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268380) {
            ctx->pc = 0x268384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268380u;
            // 0x268384: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x268398u;
            goto label_268398;
        }
    }
    ctx->pc = 0x268388u;
    // 0x268388: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268388u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26838c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26838cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x268390: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x268390u;
    {
        const bool branch_taken_0x268390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268390u;
        // 0x268394: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268390) {
            ctx->pc = 0x2683B0u;
            goto label_2683b0;
        }
    }
    ctx->pc = 0x268398u;
label_268398:
    // 0x268398: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x268398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26839c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26839cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2683a0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2683a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2683a4: 0x0  nop
    ctx->pc = 0x2683a4u;
    // NOP
    // 0x2683a8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2683a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2683ac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2683acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2683b0:
    // 0x2683b0: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2683b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2683b4: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2683B4u;
    {
        const bool branch_taken_0x2683b4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2683b4) {
            ctx->pc = 0x2683B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2683B4u;
            // 0x2683b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2683CCu;
            goto label_2683cc;
        }
    }
    ctx->pc = 0x2683BCu;
    // 0x2683bc: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x2683bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x2683c0: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2683C0u;
    {
        const bool branch_taken_0x2683c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2683c0) {
            ctx->pc = 0x2683C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2683C0u;
            // 0x2683c4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2683CCu;
            goto label_2683cc;
        }
    }
    ctx->pc = 0x2683C8u;
    // 0x2683c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2683c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2683cc:
    // 0x2683cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2683ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2683d0: 0x10a30023  beq         $a1, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2683D0u;
    {
        const bool branch_taken_0x2683d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2683D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2683D0u;
        // 0x2683d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2683d0) {
            ctx->pc = 0x268460u;
            goto label_268460;
        }
    }
    ctx->pc = 0x2683D8u;
    // 0x2683d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2683d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2683dc: 0x10a30013  beq         $a1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2683DCu;
    {
        const bool branch_taken_0x2683dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2683dc) {
            ctx->pc = 0x26842Cu;
            goto label_26842c;
        }
    }
    ctx->pc = 0x2683E4u;
    // 0x2683e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2683e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2683e8: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2683E8u;
    {
        const bool branch_taken_0x2683e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2683e8) {
            ctx->pc = 0x2683F8u;
            goto label_2683f8;
        }
    }
    ctx->pc = 0x2683F0u;
    // 0x2683f0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2683F0u;
    {
        const bool branch_taken_0x2683f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2683f0) {
            ctx->pc = 0x2684C4u;
            goto label_2684c4;
        }
    }
    ctx->pc = 0x2683F8u;
label_2683f8:
    // 0x2683f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2683f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2683fc: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2683fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x268400: 0xc442e198  lwc1        $f2, -0x1E68($v0)
    ctx->pc = 0x268400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294959512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x268404: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x268404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x268408: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x268408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26840c: 0xc461e19c  lwc1        $f1, -0x1E64($v1)
    ctx->pc = 0x26840cu;
    { uint32_t bits = FAST_READ32(0x38E19Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x268410: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x268410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x268414: 0xc440e1a0  lwc1        $f0, -0x1E60($v0)
    ctx->pc = 0x268414u;
    { uint32_t bits = FAST_READ32(0x38E1A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x268418: 0xe7a202a0  swc1        $f2, 0x2A0($sp)
    ctx->pc = 0x268418u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 672), bits); }
    // 0x26841c: 0xe7a102a4  swc1        $f1, 0x2A4($sp)
    ctx->pc = 0x26841cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 676), bits); }
    // 0x268420: 0xe7a002a8  swc1        $f0, 0x2A8($sp)
    ctx->pc = 0x268420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 680), bits); }
    // 0x268424: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x268424u;
    {
        const bool branch_taken_0x268424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268424u;
        // 0x268428: 0x8c8202a0  lw          $v0, 0x2A0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268424) {
            ctx->pc = 0x2684C4u;
            goto label_2684c4;
        }
    }
    ctx->pc = 0x26842Cu;
label_26842c:
    // 0x26842c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26842cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x268430: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x268430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x268434: 0xc442e1a8  lwc1        $f2, -0x1E58($v0)
    ctx->pc = 0x268434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294959528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x268438: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x268438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26843c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26843cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x268440: 0xc461e1ac  lwc1        $f1, -0x1E54($v1)
    ctx->pc = 0x268440u;
    { uint32_t bits = FAST_READ32(0x38E1ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x268444: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x268444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x268448: 0xc440e1b0  lwc1        $f0, -0x1E50($v0)
    ctx->pc = 0x268448u;
    { uint32_t bits = FAST_READ32(0x38E1B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26844c: 0xe7a20290  swc1        $f2, 0x290($sp)
    ctx->pc = 0x26844cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 656), bits); }
    // 0x268450: 0xe7a10294  swc1        $f1, 0x294($sp)
    ctx->pc = 0x268450u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 660), bits); }
    // 0x268454: 0xe7a00298  swc1        $f0, 0x298($sp)
    ctx->pc = 0x268454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 664), bits); }
    // 0x268458: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x268458u;
    {
        const bool branch_taken_0x268458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268458u;
        // 0x26845c: 0x8c820290  lw          $v0, 0x290($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268458) {
            ctx->pc = 0x2684C4u;
            goto label_2684c4;
        }
    }
    ctx->pc = 0x268460u;
label_268460:
    // 0x268460: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x268460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x268464: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x268464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x268468: 0xc445e1c0  lwc1        $f5, -0x1E40($v0)
    ctx->pc = 0x268468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294959552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x26846c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26846cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x268470: 0xc444e1c4  lwc1        $f4, -0x1E3C($v0)
    ctx->pc = 0x268470u;
    { uint32_t bits = FAST_READ32(0x38E1C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x268474: 0xe7a50270  swc1        $f5, 0x270($sp)
    ctx->pc = 0x268474u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 624), bits); }
    // 0x268478: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x268478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26847c: 0xc443e1c8  lwc1        $f3, -0x1E38($v0)
    ctx->pc = 0x26847cu;
    { uint32_t bits = FAST_READ32(0x38E1C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x268480: 0xe7a40274  swc1        $f4, 0x274($sp)
    ctx->pc = 0x268480u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 628), bits); }
    // 0x268484: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x268484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x268488: 0xc442e1cc  lwc1        $f2, -0x1E34($v0)
    ctx->pc = 0x268488u;
    { uint32_t bits = FAST_READ32(0x38E1CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26848c: 0xe7a30278  swc1        $f3, 0x278($sp)
    ctx->pc = 0x26848cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 632), bits); }
    // 0x268490: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x268490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x268494: 0xc441e1d0  lwc1        $f1, -0x1E30($v0)
    ctx->pc = 0x268494u;
    { uint32_t bits = FAST_READ32(0x38E1D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x268498: 0xe7a2027c  swc1        $f2, 0x27C($sp)
    ctx->pc = 0x268498u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 636), bits); }
    // 0x26849c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26849cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2684a0: 0xc440e1d4  lwc1        $f0, -0x1E2C($v0)
    ctx->pc = 0x2684a0u;
    { uint32_t bits = FAST_READ32(0x38E1D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2684a4: 0xe7a10280  swc1        $f1, 0x280($sp)
    ctx->pc = 0x2684a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 640), bits); }
    // 0x2684a8: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x2684a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2684ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2684acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2684b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2684b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2684b4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2684b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2684b8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2684b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2684bc: 0xe7a00284  swc1        $f0, 0x284($sp)
    ctx->pc = 0x2684bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 644), bits); }
    // 0x2684c0: 0x8c420270  lw          $v0, 0x270($v0)
    ctx->pc = 0x2684c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 624)));
label_2684c4:
    // 0x2684c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2684C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2684C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2684C4u;
        // 0x2684c8: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2684C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2684CCu;
    // 0x2684cc: 0x0  nop
    ctx->pc = 0x2684ccu;
    // NOP
    ctx->pc = 0x2684d0u;
}
