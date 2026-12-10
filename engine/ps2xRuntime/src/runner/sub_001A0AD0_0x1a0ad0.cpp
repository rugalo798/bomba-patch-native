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

// Function: sub_001A0AD0
// Address: 0x1a0ad0 - 0x1a0c50
void sub_001A0AD0_0x1a0ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0AD0_0x1a0ad0");
#endif

    switch (ctx->pc) {
        case 0x1a0aecu: goto label_1a0aec;
        case 0x1a0b28u: goto label_1a0b28;
        case 0x1a0c38u: goto label_1a0c38;
        case 0x1a0c44u: goto label_1a0c44;
        default: break;
    }

    ctx->pc = 0x1a0ad0u;

    // 0x1a0ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0ad4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a0ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0adc: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x1a0adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x1a0ae0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a0ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ae4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1A0AE4u;
    SET_GPR_U32(ctx, 31, 0x1A0AECu);
    ctx->pc = 0x1A0AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0AE4u;
    // 0x1a0ae8: 0x240600d0  addiu       $a2, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1A0AE4u, 0x1A0AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0AECu;
label_1a0aec:
    // 0x1a0aec: 0x3c044248  lui         $a0, 0x4248
    ctx->pc = 0x1a0aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16968 << 16));
    // 0x1a0af0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0af4: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x1a0af4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a0af8: 0xac64fff0  sw          $a0, -0x10($v1)
    ctx->pc = 0x1a0af8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFFF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFF0u, _value); } while (0);
    // 0x1a0afc: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1a0afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1a0b00: 0x3c04467a  lui         $a0, 0x467A
    ctx->pc = 0x1a0b00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18042 << 16));
    // 0x1a0b04: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1a0b04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a0b08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a0b08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0b0c: 0x46031041  sub.s       $f1, $f2, $f3
    ctx->pc = 0x1a0b0cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1a0b10: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1a0b10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0b14: 0x45000048  bc1f        . + 4 + (0x48 << 2)
    ctx->pc = 0x1A0B14u;
    {
        const bool branch_taken_0x1a0b14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a0b14) {
            ctx->pc = 0x1A0C38u;
            goto label_1a0c38;
        }
    }
    ctx->pc = 0x1A0B1Cu;
    // 0x1a0b1c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1a0b1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1a0b20: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0b24: 0xe460fff4  swc1        $f0, -0xC($v1)
    ctx->pc = 0x1a0b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFFF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFF4u, _value); } while (0); }
label_1a0b28:
    // 0x1a0b28: 0x3c0344b2  lui         $v1, 0x44B2
    ctx->pc = 0x1a0b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17586 << 16));
    // 0x1a0b2c: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1a0b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1a0b30: 0x3464c000  ori         $a0, $v1, 0xC000
    ctx->pc = 0x1a0b30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1a0b34: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a0b34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a0b38: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0b3c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a0b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a0b40: 0xac64fff8  sw          $a0, -0x8($v1)
    ctx->pc = 0x1a0b40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFFF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFF8u, _value); } while (0);
    // 0x1a0b44: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1a0b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1a0b48: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0b48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a0b4c: 0xc463a060  lwc1        $f3, -0x5FA0($v1)
    ctx->pc = 0x1a0b4cu;
    { uint32_t bits = FAST_READ32(0x37A060u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a0b50: 0xaf809b9c  sw          $zero, -0x6464($gp)
    ctx->pc = 0x1a0b50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 0));
    // 0x1a0b54: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1a0b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1a0b58: 0xc462a064  lwc1        $f2, -0x5F9C($v1)
    ctx->pc = 0x1a0b58u;
    { uint32_t bits = FAST_READ32(0x37A064u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0b5c: 0xe4e30000  swc1        $f3, 0x0($a3)
    ctx->pc = 0x1a0b5cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500000u, _value); } while (0); }
    // 0x1a0b60: 0x3c07c61c  lui         $a3, 0xC61C
    ctx->pc = 0x1a0b60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)50716 << 16));
    // 0x1a0b64: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1a0b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1a0b68: 0xc461a068  lwc1        $f1, -0x5F98($v1)
    ctx->pc = 0x1a0b68u;
    { uint32_t bits = FAST_READ32(0x37A068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0b6c: 0xe4c20004  swc1        $f2, 0x4($a2)
    ctx->pc = 0x1a0b6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500004u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500004u, _value); } while (0); }
    // 0x1a0b70: 0x34e64000  ori         $a2, $a3, 0x4000
    ctx->pc = 0x1a0b70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16384);
    // 0x1a0b74: 0x8f879b9c  lw          $a3, -0x6464($gp)
    ctx->pc = 0x1a0b74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x1a0b78: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1a0b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1a0b7c: 0xc460a06c  lwc1        $f0, -0x5F94($v1)
    ctx->pc = 0x1a0b7cu;
    { uint32_t bits = FAST_READ32(0x37A06Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0b80: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x1a0b80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500008u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500008u, _value); } while (0); }
    // 0x1a0b84: 0x3c05459c  lui         $a1, 0x459C
    ctx->pc = 0x1a0b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17820 << 16));
    // 0x1a0b88: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0b8c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1a0b8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x500010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500010u, _value); } while (0);
    // 0x1a0b90: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x1a0b90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50000Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50000Cu, _value); } while (0); }
    // 0x1a0b94: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0b98: 0x34a44000  ori         $a0, $a1, 0x4000
    ctx->pc = 0x1a0b98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
    // 0x1a0b9c: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x1a0b9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x500014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500014u, _value); } while (0);
    // 0x1a0ba0: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1a0ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x1a0ba4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0ba8: 0x2406fff7  addiu       $a2, $zero, -0x9
    ctx->pc = 0x1a0ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1a0bac: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x1a0bacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x500018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500018u, _value); } while (0);
    // 0x1a0bb0: 0xe63024  and         $a2, $a3, $a2
    ctx->pc = 0x1a0bb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x1a0bb4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0bb8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a0bbc: 0xac65001c  sw          $a1, 0x1C($v1)
    ctx->pc = 0x1a0bbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50001Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50001Cu, _value); } while (0);
    // 0x1a0bc0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0bc4: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1a0bc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x500020u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500020u, _value); } while (0);
    // 0x1a0bc8: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x1a0bc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x500024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500024u, _value); } while (0);
    // 0x1a0bcc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a0bd0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0bd4: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x1a0bd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x500028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500028u, _value); } while (0);
    // 0x1a0bd8: 0xac65002c  sw          $a1, 0x2C($v1)
    ctx->pc = 0x1a0bd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50002Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50002Cu, _value); } while (0);
    // 0x1a0bdc: 0x3c044120  lui         $a0, 0x4120
    ctx->pc = 0x1a0bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16672 << 16));
    // 0x1a0be0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0be4: 0x3c05447a  lui         $a1, 0x447A
    ctx->pc = 0x1a0be4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17530 << 16));
    // 0x1a0be8: 0xac600058  sw          $zero, 0x58($v1)
    ctx->pc = 0x1a0be8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x500058u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500058u, _value); } while (0);
    // 0x1a0bec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0bf0: 0xaf869b9c  sw          $a2, -0x6464($gp)
    ctx->pc = 0x1a0bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 6));
    // 0x1a0bf4: 0xac6000a0  sw          $zero, 0xA0($v1)
    ctx->pc = 0x1a0bf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5000A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000A0u, _value); } while (0);
    // 0x1a0bf8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0bfc: 0xac6400a4  sw          $a0, 0xA4($v1)
    ctx->pc = 0x1a0bfcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5000A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000A4u, _value); } while (0);
    // 0x1a0c00: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0c04: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0c04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a0c08: 0xac6500a8  sw          $a1, 0xA8($v1)
    ctx->pc = 0x1a0c08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5000A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000A8u, _value); } while (0);
    // 0x1a0c0c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0c10: 0xac8500ac  sw          $a1, 0xAC($a0)
    ctx->pc = 0x1a0c10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5000ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000ACu, _value); } while (0);
    // 0x1a0c14: 0xac6000b8  sw          $zero, 0xB8($v1)
    ctx->pc = 0x1a0c14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5000B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000B8u, _value); } while (0);
    // 0x1a0c18: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0c18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a0c1c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0c20: 0xac8500b0  sw          $a1, 0xB0($a0)
    ctx->pc = 0x1a0c20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5000B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000B0u, _value); } while (0);
    // 0x1a0c24: 0xac6500b4  sw          $a1, 0xB4($v1)
    ctx->pc = 0x1a0c24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5000B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5000B4u, _value); } while (0);
    // 0x1a0c28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a0c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0c2c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0c30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0C30u;
    {
        const bool branch_taken_0x1a0c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C30u;
        // 0x1a0c34: 0xac64ffec  sw          $a0, -0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294967276), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0c30) {
            ctx->pc = 0x1A0C44u;
            goto label_1a0c44;
        }
    }
    ctx->pc = 0x1A0C38u;
label_1a0c38:
    // 0x1a0c38: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0c3c: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x1A0C3Cu;
    {
        const bool branch_taken_0x1a0c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C3Cu;
        // 0x1a0c40: 0xe462fff4  swc1        $f2, -0xC($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967284), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0c3c) {
            ctx->pc = 0x1A0B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0b28;
        }
    }
    ctx->pc = 0x1A0C44u;
label_1a0c44:
    // 0x1a0c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0c48: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C48u;
        // 0x1a0c4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0C50u;
}
