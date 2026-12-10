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

// Function: sub_00184B10
// Address: 0x184b10 - 0x184c20
void sub_00184B10_0x184b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184B10_0x184b10");
#endif

    switch (ctx->pc) {
        case 0x184b40u: goto label_184b40;
        case 0x184b5cu: goto label_184b5c;
        case 0x184b84u: goto label_184b84;
        case 0x184b90u: goto label_184b90;
        case 0x184bb8u: goto label_184bb8;
        case 0x184becu: goto label_184bec;
        case 0x184bf4u: goto label_184bf4;
        case 0x184c00u: goto label_184c00;
        case 0x184c0cu: goto label_184c0c;
        default: break;
    }

    ctx->pc = 0x184b10u;

    // 0x184b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x184b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x184b14: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x184b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x184b1c: 0x9063f9cd  lbu         $v1, -0x633($v1)
    ctx->pc = 0x184b1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CDu));
    // 0x184b20: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x184B20u;
    {
        const bool branch_taken_0x184b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x184b20) {
            ctx->pc = 0x184C0Cu;
            goto label_184c0c;
        }
    }
    ctx->pc = 0x184B28u;
    // 0x184b28: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184b2c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184b30: 0x8463fb60  lh          $v1, -0x4A0($v1)
    ctx->pc = 0x184b30u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFB60u));
    // 0x184b34: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x184b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x184b38: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x184B38u;
    SET_GPR_U32(ctx, 31, 0x184B40u);
    ctx->pc = 0x184B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184B38u;
    // 0x184b3c: 0xa443fb60  sh          $v1, -0x4A0($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294966112), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x184B38u, 0x184B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184B40u;
label_184b40:
    // 0x184b40: 0x24040438  addiu       $a0, $zero, 0x438
    ctx->pc = 0x184b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1080));
    // 0x184b44: 0x24030384  addiu       $v1, $zero, 0x384
    ctx->pc = 0x184b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 900));
    // 0x184b48: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x184b48u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x184b4c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184b50: 0x8463fb60  lh          $v1, -0x4A0($v1)
    ctx->pc = 0x184b50u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFB60u));
    // 0x184b54: 0x1064000b  beq         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x184B54u;
    {
        const bool branch_taken_0x184b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x184b54) {
            ctx->pc = 0x184B84u;
            goto label_184b84;
        }
    }
    ctx->pc = 0x184B5Cu;
label_184b5c:
    // 0x184b5c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184b60: 0x8463fb60  lh          $v1, -0x4A0($v1)
    ctx->pc = 0x184b60u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFB60u));
    // 0x184b64: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x184B64u;
    {
        const bool branch_taken_0x184b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x184b64) {
            ctx->pc = 0x184B90u;
            goto label_184b90;
        }
    }
    ctx->pc = 0x184B6Cu;
    // 0x184b6c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184b70: 0x8463fb62  lh          $v1, -0x49E($v1)
    ctx->pc = 0x184b70u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFB62u));
    // 0x184b74: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x184B74u;
    {
        const bool branch_taken_0x184b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x184b74) {
            ctx->pc = 0x184B90u;
            goto label_184b90;
        }
    }
    ctx->pc = 0x184B7Cu;
    // 0x184b7c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x184B7Cu;
    {
        const bool branch_taken_0x184b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B7Cu;
        // 0x184b80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184b7c) {
            ctx->pc = 0x184C10u;
            goto label_184c10;
        }
    }
    ctx->pc = 0x184B84u;
label_184b84:
    // 0x184b84: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184b84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184b88: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x184B88u;
    {
        const bool branch_taken_0x184b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B88u;
        // 0x184b8c: 0xa460fb60  sh          $zero, -0x4A0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294966112), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184b88) {
            ctx->pc = 0x184B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184b5c;
        }
    }
    ctx->pc = 0x184B90u;
label_184b90:
    // 0x184b90: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184b90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184b94: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x184b94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x184b98: 0x8466fb62  lh          $a2, -0x49E($v1)
    ctx->pc = 0x184b98u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x4FFB62u));
    // 0x184b9c: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x184b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x184ba0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x184ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x184ba4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184ba8: 0xa486fb62  sh          $a2, -0x49E($a0)
    ctx->pc = 0x184ba8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FFB62u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFB62u, _value); } while (0);
    // 0x184bac: 0x8463fb62  lh          $v1, -0x49E($v1)
    ctx->pc = 0x184bacu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFB62u));
    // 0x184bb0: 0x10650010  beq         $v1, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x184BB0u;
    {
        const bool branch_taken_0x184bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x184bb0) {
            ctx->pc = 0x184BF4u;
            goto label_184bf4;
        }
    }
    ctx->pc = 0x184BB8u;
label_184bb8:
    // 0x184bb8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184bbc: 0x3c043ba3  lui         $a0, 0x3BA3
    ctx->pc = 0x184bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15267 << 16));
    // 0x184bc0: 0xc461fb64  lwc1        $f1, -0x49C($v1)
    ctx->pc = 0x184bc0u;
    { uint32_t bits = FAST_READ32(0x4FFB64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x184bc4: 0x3483d70a  ori         $v1, $a0, 0xD70A
    ctx->pc = 0x184bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x184bc8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x184bc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x184bcc: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x184bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x184bd0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x184bd0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184bd4: 0x0  nop
    ctx->pc = 0x184bd4u;
    // NOP
    // 0x184bd8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x184bd8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x184bdc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184be0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x184be0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x184be4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x184BE4u;
    {
        const bool branch_taken_0x184be4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x184BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184BE4u;
        // 0x184be8: 0xe461fb64  swc1        $f1, -0x49C($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184be4) {
            ctx->pc = 0x184C00u;
            goto label_184c00;
        }
    }
    ctx->pc = 0x184BECu;
label_184bec:
    // 0x184bec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x184BECu;
    {
        const bool branch_taken_0x184bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184bec) {
            ctx->pc = 0x184C0Cu;
            goto label_184c0c;
        }
    }
    ctx->pc = 0x184BF4u;
label_184bf4:
    // 0x184bf4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184bf8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x184BF8u;
    {
        const bool branch_taken_0x184bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184BF8u;
        // 0x184bfc: 0xa460fb62  sh          $zero, -0x49E($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294966114), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184bf8) {
            ctx->pc = 0x184BB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184bb8;
        }
    }
    ctx->pc = 0x184C00u;
label_184c00:
    // 0x184c00: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184c04: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x184C04u;
    {
        const bool branch_taken_0x184c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C04u;
        // 0x184c08: 0xe462fb64  swc1        $f2, -0x49C($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c04) {
            ctx->pc = 0x184BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184bec;
        }
    }
    ctx->pc = 0x184C0Cu;
label_184c0c:
    // 0x184c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x184c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_184c10:
    // 0x184c10: 0x3e00008  jr          $ra
    ctx->pc = 0x184C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C10u;
        // 0x184c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184C18u;
    // 0x184c18: 0x0  nop
    ctx->pc = 0x184c18u;
    // NOP
    // 0x184c1c: 0x0  nop
    ctx->pc = 0x184c1cu;
    // NOP
    ctx->pc = 0x184c20u;
}
