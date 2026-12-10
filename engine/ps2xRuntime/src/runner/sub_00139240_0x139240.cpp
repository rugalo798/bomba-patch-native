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

// Function: sub_00139240
// Address: 0x139240 - 0x139370
void sub_00139240_0x139240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139240_0x139240");
#endif

    ctx->pc = 0x139240u;

    // 0x139240: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139244: 0x3c04464b  lui         $a0, 0x464B
    ctx->pc = 0x139244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17995 << 16));
    // 0x139248: 0xac60cc00  sw          $zero, -0x3400($v1)
    ctx->pc = 0x139248u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCC00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC00u, _value); } while (0);
    // 0x13924c: 0x34862000  ori         $a2, $a0, 0x2000
    ctx->pc = 0x13924cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
    // 0x139250: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x139250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x139254: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139258: 0xac67cc04  sw          $a3, -0x33FC($v1)
    ctx->pc = 0x139258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DCC04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC04u, _value); } while (0);
    // 0x13925c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13925cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139260: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139264: 0xac86cc20  sw          $a2, -0x33E0($a0)
    ctx->pc = 0x139264u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DCC20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC20u, _value); } while (0);
    // 0x139268: 0xac60cc60  sw          $zero, -0x33A0($v1)
    ctx->pc = 0x139268u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCC60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC60u, _value); } while (0);
    // 0x13926c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x13926cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x139270: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139274: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x139274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x139278: 0xac64cc3c  sw          $a0, -0x33C4($v1)
    ctx->pc = 0x139278u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DCC3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC3Cu, _value); } while (0);
    // 0x13927c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13927cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139280: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139284: 0xac67cc08  sw          $a3, -0x33F8($v1)
    ctx->pc = 0x139284u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DCC08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC08u, _value); } while (0);
    // 0x139288: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13928c: 0xac87cc0c  sw          $a3, -0x33F4($a0)
    ctx->pc = 0x13928cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DCC0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC0Cu, _value); } while (0);
    // 0x139290: 0xac66cc24  sw          $a2, -0x33DC($v1)
    ctx->pc = 0x139290u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DCC24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC24u, _value); } while (0);
    // 0x139294: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139298: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13929c: 0xac80cc68  sw          $zero, -0x3398($a0)
    ctx->pc = 0x13929cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCC68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC68u, _value); } while (0);
    // 0x1392a0: 0xac60cc64  sw          $zero, -0x339C($v1)
    ctx->pc = 0x1392a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCC64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC64u, _value); } while (0);
    // 0x1392a4: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1392a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1392a8: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1392a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1392ac: 0xaca3cc40  sw          $v1, -0x33C0($a1)
    ctx->pc = 0x1392acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DCC40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC40u, _value); } while (0);
    // 0x1392b0: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x1392b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x1392b4: 0xaca6cc28  sw          $a2, -0x33D8($a1)
    ctx->pc = 0x1392b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DCC28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC28u, _value); } while (0);
    // 0x1392b8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1392b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1392bc: 0xac85cc44  sw          $a1, -0x33BC($a0)
    ctx->pc = 0x1392bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DCC44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC44u, _value); } while (0);
    // 0x1392c0: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1392c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1392c4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1392c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1392c8: 0xac87cc10  sw          $a3, -0x33F0($a0)
    ctx->pc = 0x1392c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DCC10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC10u, _value); } while (0);
    // 0x1392cc: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1392ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1392d0: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x1392d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1392d4: 0xac86cc2c  sw          $a2, -0x33D4($a0)
    ctx->pc = 0x1392d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DCC2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC2Cu, _value); } while (0);
    // 0x1392d8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1392d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1392dc: 0x3c064200  lui         $a2, 0x4200
    ctx->pc = 0x1392dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16896 << 16));
    // 0x1392e0: 0xac80cc6c  sw          $zero, -0x3394($a0)
    ctx->pc = 0x1392e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCC6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC6Cu, _value); } while (0);
    // 0x1392e4: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1392e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1392e8: 0xac85cc48  sw          $a1, -0x33B8($a0)
    ctx->pc = 0x1392e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DCC48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC48u, _value); } while (0);
    // 0x1392ec: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1392ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1392f0: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x1392f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x1392f4: 0xac87cc14  sw          $a3, -0x33EC($a0)
    ctx->pc = 0x1392f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DCC14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC14u, _value); } while (0);
    // 0x1392f8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1392f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1392fc: 0xaca6cc30  sw          $a2, -0x33D0($a1)
    ctx->pc = 0x1392fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DCC30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC30u, _value); } while (0);
    // 0x139300: 0xac80cc70  sw          $zero, -0x3390($a0)
    ctx->pc = 0x139300u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCC70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC70u, _value); } while (0);
    // 0x139304: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x139304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x139308: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13930c: 0xaca0cc4c  sw          $zero, -0x33B4($a1)
    ctx->pc = 0x13930cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCC4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC4Cu, _value); } while (0);
    // 0x139310: 0xac87cc18  sw          $a3, -0x33E8($a0)
    ctx->pc = 0x139310u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DCC18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC18u, _value); } while (0);
    // 0x139314: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x139314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x139318: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13931c: 0xaca6cc34  sw          $a2, -0x33CC($a1)
    ctx->pc = 0x13931cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DCC34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC34u, _value); } while (0);
    // 0x139320: 0xac80cc74  sw          $zero, -0x338C($a0)
    ctx->pc = 0x139320u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCC74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC74u, _value); } while (0);
    // 0x139324: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x139324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x139328: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13932c: 0xac85cc50  sw          $a1, -0x33B0($a0)
    ctx->pc = 0x13932cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DCC50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC50u, _value); } while (0);
    // 0x139330: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139334: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x139334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x139338: 0xac87cc1c  sw          $a3, -0x33E4($a0)
    ctx->pc = 0x139338u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4DCC1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC1Cu, _value); } while (0);
    // 0x13933c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13933cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139340: 0xac86cc38  sw          $a2, -0x33C8($a0)
    ctx->pc = 0x139340u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DCC38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC38u, _value); } while (0);
    // 0x139344: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139348: 0xac80cc78  sw          $zero, -0x3388($a0)
    ctx->pc = 0x139348u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCC78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC78u, _value); } while (0);
    // 0x13934c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13934cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139350: 0xac83cc54  sw          $v1, -0x33AC($a0)
    ctx->pc = 0x139350u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DCC54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC54u, _value); } while (0);
    // 0x139354: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x139354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x139358: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13935c: 0xac85cc58  sw          $a1, -0x33A8($a0)
    ctx->pc = 0x13935cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DCC58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCC58u, _value); } while (0);
    // 0x139360: 0x3e00008  jr          $ra
    ctx->pc = 0x139360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139360u;
        // 0x139364: 0xac65cc5c  sw          $a1, -0x33A4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294954076), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139368u;
    // 0x139368: 0x0  nop
    ctx->pc = 0x139368u;
    // NOP
    // 0x13936c: 0x0  nop
    ctx->pc = 0x13936cu;
    // NOP
    ctx->pc = 0x139370u;
}
