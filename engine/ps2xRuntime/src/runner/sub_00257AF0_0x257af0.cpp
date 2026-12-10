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

// Function: sub_00257AF0
// Address: 0x257af0 - 0x257c10
void sub_00257AF0_0x257af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257AF0_0x257af0");
#endif

    ctx->pc = 0x257af0u;

    // 0x257af0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x257af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x257af4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257af8: 0x2484cd88  addiu       $a0, $a0, -0x3278
    ctx->pc = 0x257af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954376));
    // 0x257afc: 0x2463cd8c  addiu       $v1, $v1, -0x3274
    ctx->pc = 0x257afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954380));
    // 0x257b00: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x257b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x257b04: 0x84870000  lh          $a3, 0x0($a0)
    ctx->pc = 0x257b04u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CD88u));
    // 0x257b08: 0x846e0000  lh          $t6, 0x0($v1)
    ctx->pc = 0x257b08u;
    SET_GPR_S32(ctx, 14, (int16_t)FAST_READ16(0x56CD8Cu));
    // 0x257b0c: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x257b0cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x257b10: 0x84afcd88  lh          $t7, -0x3278($a1)
    ctx->pc = 0x257b10u;
    SET_GPR_S32(ctx, 15, (int16_t)FAST_READ16(0x56CD88u));
    // 0x257b14: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x257b14u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x257b18: 0x84860002  lh          $a2, 0x2($a0)
    ctx->pc = 0x257b18u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CD8Au));
    // 0x257b1c: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x257b1cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x257b20: 0x84780002  lh          $t8, 0x2($v1)
    ctx->pc = 0x257b20u;
    SET_GPR_S32(ctx, 24, (int16_t)FAST_READ16(0x56CD8Eu));
    // 0x257b24: 0x3c0d0057  lui         $t5, 0x57
    ctx->pc = 0x257b24u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)87 << 16));
    // 0x257b28: 0x3c0c0057  lui         $t4, 0x57
    ctx->pc = 0x257b28u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)87 << 16));
    // 0x257b2c: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x257b2cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x257b30: 0x1c7c823  subu        $t9, $t6, $a3
    ctx->pc = 0x257b30u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x257b34: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x257b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x257b38: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x257b38u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x257b3c: 0x84aecd8a  lh          $t6, -0x3276($a1)
    ctx->pc = 0x257b3cu;
    SET_GPR_S32(ctx, 14, (int16_t)FAST_READ16(0x56CD8Au));
    // 0x257b40: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x257b40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x257b44: 0xa579cd90  sh          $t9, -0x3270($t3)
    ctx->pc = 0x257b44u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 4294954384), (uint16_t)GPR_U32(ctx, 25));
    // 0x257b48: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x257b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x257b4c: 0xa52fcd9c  sh          $t7, -0x3264($t1)
    ctx->pc = 0x257b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4294954396), (uint16_t)GPR_U32(ctx, 15));
    // 0x257b50: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x257b50u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x257b54: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x257b54u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x257b58: 0x856bcd8c  lh          $t3, -0x3274($t3)
    ctx->pc = 0x257b58u;
    SET_GPR_S32(ctx, 11, (int16_t)FAST_READ16(0x56CD8Cu));
    // 0x257b5c: 0x8529cd8e  lh          $t1, -0x3272($t1)
    ctx->pc = 0x257b5cu;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x56CD8Eu));
    // 0x257b60: 0x2484cd94  addiu       $a0, $a0, -0x326C
    ctx->pc = 0x257b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954388));
    // 0x257b64: 0x2463cd98  addiu       $v1, $v1, -0x3268
    ctx->pc = 0x257b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954392));
    // 0x257b68: 0x3062823  subu        $a1, $t8, $a2
    ctx->pc = 0x257b68u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 6)));
    // 0x257b6c: 0xa50ecd9e  sh          $t6, -0x3262($t0)
    ctx->pc = 0x257b6cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4294954398), (uint16_t)GPR_U32(ctx, 14));
    // 0x257b70: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x257b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x257b74: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x257b74u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x257b78: 0xa545cd92  sh          $a1, -0x326E($t2)
    ctx->pc = 0x257b78u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4294954386), (uint16_t)GPR_U32(ctx, 5));
    // 0x257b7c: 0x85a5cd90  lh          $a1, -0x3270($t5)
    ctx->pc = 0x257b7cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 4294954384)));
    // 0x257b80: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x257b80u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x257b84: 0x858ccd92  lh          $t4, -0x326E($t4)
    ctx->pc = 0x257b84u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4294954386)));
    // 0x257b88: 0xa509cda2  sh          $t1, -0x325E($t0)
    ctx->pc = 0x257b88u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x56CDA2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CDA2u, _value); } while (0);
    // 0x257b8c: 0xa54bcda0  sh          $t3, -0x3260($t2)
    ctx->pc = 0x257b8cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x56CDA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CDA0u, _value); } while (0);
    // 0x257b90: 0x56843  sra         $t5, $a1, 1
    ctx->pc = 0x257b90u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 5), 1));
    // 0x257b94: 0xd743c  dsll32      $t6, $t5, 16
    ctx->pc = 0x257b94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) << (32 + 16));
    // 0x257b98: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x257b98u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x257b9c: 0xee6821  addu        $t5, $a3, $t6
    ctx->pc = 0x257b9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
    // 0x257ba0: 0xc3843  sra         $a3, $t4, 1
    ctx->pc = 0x257ba0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 12), 1));
    // 0x257ba4: 0xd543c  dsll32      $t2, $t5, 16
    ctx->pc = 0x257ba4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) << (32 + 16));
    // 0x257ba8: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x257ba8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x257bac: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x257bacu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x257bb0: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x257bb0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x257bb4: 0xc83821  addu        $a3, $a2, $t0
    ctx->pc = 0x257bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x257bb8: 0x1483023  subu        $a2, $t2, $t0
    ctx->pc = 0x257bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x257bbc: 0xa4860000  sh          $a2, 0x0($a0)
    ctx->pc = 0x257bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x257bc0: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x257bc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x257bc4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x257bc4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x257bc8: 0xce3823  subu        $a3, $a2, $t6
    ctx->pc = 0x257bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x257bcc: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x257bccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x257bd0: 0xa4870002  sh          $a3, 0x2($a0)
    ctx->pc = 0x257bd0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x257bd4: 0x84840002  lh          $a0, 0x2($a0)
    ctx->pc = 0x257bd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x257bd8: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x257bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x257bdc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x257bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x257be0: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x257be0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x257be4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x257be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x257be8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x257be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x257bec: 0x3e00008  jr          $ra
    ctx->pc = 0x257BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257BECu;
        // 0x257bf0: 0xa4640002  sh          $a0, 0x2($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257BF4u;
    // 0x257bf4: 0x0  nop
    ctx->pc = 0x257bf4u;
    // NOP
    // 0x257bf8: 0x0  nop
    ctx->pc = 0x257bf8u;
    // NOP
    // 0x257bfc: 0x0  nop
    ctx->pc = 0x257bfcu;
    // NOP
    // 0x257c00: 0x8f829f40  lw          $v0, -0x60C0($gp)
    ctx->pc = 0x257c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942528)));
    // 0x257c04: 0x3e00008  jr          $ra
    ctx->pc = 0x257C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C04u;
        // 0x257c08: 0x8c420018  lw          $v0, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257C0Cu;
    // 0x257c0c: 0x0  nop
    ctx->pc = 0x257c0cu;
    // NOP
    ctx->pc = 0x257c10u;
}
