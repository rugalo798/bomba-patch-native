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

// Function: sub_00242BA0
// Address: 0x242ba0 - 0x243370
void sub_00242BA0_0x242ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242BA0_0x242ba0");
#endif

    switch (ctx->pc) {
        case 0x242ca4u: goto label_242ca4;
        case 0x242cd8u: goto label_242cd8;
        case 0x242d10u: goto label_242d10;
        case 0x242d20u: goto label_242d20;
        case 0x242d88u: goto label_242d88;
        case 0x242de4u: goto label_242de4;
        case 0x242decu: goto label_242dec;
        case 0x242ebcu: goto label_242ebc;
        case 0x242ec8u: goto label_242ec8;
        case 0x242ef8u: goto label_242ef8;
        case 0x242f30u: goto label_242f30;
        case 0x242f54u: goto label_242f54;
        case 0x242f84u: goto label_242f84;
        case 0x242fa8u: goto label_242fa8;
        case 0x242fbcu: goto label_242fbc;
        case 0x242fc8u: goto label_242fc8;
        case 0x242fe4u: goto label_242fe4;
        case 0x242ff8u: goto label_242ff8;
        case 0x24301cu: goto label_24301c;
        case 0x243048u: goto label_243048;
        case 0x243058u: goto label_243058;
        case 0x243090u: goto label_243090;
        case 0x2430b8u: goto label_2430b8;
        case 0x2430d0u: goto label_2430d0;
        case 0x2430f0u: goto label_2430f0;
        case 0x24310cu: goto label_24310c;
        case 0x243148u: goto label_243148;
        case 0x243184u: goto label_243184;
        case 0x2431c0u: goto label_2431c0;
        case 0x2431fcu: goto label_2431fc;
        case 0x243238u: goto label_243238;
        case 0x243274u: goto label_243274;
        case 0x2432b0u: goto label_2432b0;
        case 0x2432d8u: goto label_2432d8;
        case 0x2432f8u: goto label_2432f8;
        case 0x243320u: goto label_243320;
        case 0x243340u: goto label_243340;
        default: break;
    }

    ctx->pc = 0x242ba0u;

    // 0x242ba0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x242ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x242ba4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x242ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x242ba8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x242ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x242bac: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242bb0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x242bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x242bb4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x242bb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242bb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x242bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x242bbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x242bbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242bc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x242bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x242bc4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x242bc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242bc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242bcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x242bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x242bd0: 0xa0622200  sb          $v0, 0x2200($v1)
    ctx->pc = 0x242bd0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572200u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572200u, _value); } while (0);
    // 0x242bd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x242bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242bd8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242bdc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x242bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242be0: 0xa0622201  sb          $v0, 0x2201($v1)
    ctx->pc = 0x242be0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572201u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572201u, _value); } while (0);
    // 0x242be4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242be8: 0xa0622202  sb          $v0, 0x2202($v1)
    ctx->pc = 0x242be8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572202u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572202u, _value); } while (0);
    // 0x242bec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242bf0: 0xa0622228  sb          $v0, 0x2228($v1)
    ctx->pc = 0x242bf0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572228u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572228u, _value); } while (0);
    // 0x242bf4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242bf8: 0xa0622229  sb          $v0, 0x2229($v1)
    ctx->pc = 0x242bf8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572229u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572229u, _value); } while (0);
    // 0x242bfc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c00: 0xa062222a  sb          $v0, 0x222A($v1)
    ctx->pc = 0x242c00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x57222Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57222Au, _value); } while (0);
    // 0x242c04: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c08: 0xa0622250  sb          $v0, 0x2250($v1)
    ctx->pc = 0x242c08u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572250u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572250u, _value); } while (0);
    // 0x242c0c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c10: 0xa0622251  sb          $v0, 0x2251($v1)
    ctx->pc = 0x242c10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572251u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572251u, _value); } while (0);
    // 0x242c14: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c18: 0xa0622252  sb          $v0, 0x2252($v1)
    ctx->pc = 0x242c18u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572252u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572252u, _value); } while (0);
    // 0x242c1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c20: 0xa0622278  sb          $v0, 0x2278($v1)
    ctx->pc = 0x242c20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572278u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572278u, _value); } while (0);
    // 0x242c24: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c28: 0xa0622279  sb          $v0, 0x2279($v1)
    ctx->pc = 0x242c28u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572279u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572279u, _value); } while (0);
    // 0x242c2c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c30: 0xa062227a  sb          $v0, 0x227A($v1)
    ctx->pc = 0x242c30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x57227Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57227Au, _value); } while (0);
    // 0x242c34: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c38: 0xa06222a0  sb          $v0, 0x22A0($v1)
    ctx->pc = 0x242c38u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5722A0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722A0u, _value); } while (0);
    // 0x242c3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c40: 0xa06222a1  sb          $v0, 0x22A1($v1)
    ctx->pc = 0x242c40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5722A1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722A1u, _value); } while (0);
    // 0x242c44: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c48: 0xa06222a2  sb          $v0, 0x22A2($v1)
    ctx->pc = 0x242c48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5722A2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722A2u, _value); } while (0);
    // 0x242c4c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c50: 0xa06222c8  sb          $v0, 0x22C8($v1)
    ctx->pc = 0x242c50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5722C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722C8u, _value); } while (0);
    // 0x242c54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c58: 0xa06222c9  sb          $v0, 0x22C9($v1)
    ctx->pc = 0x242c58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5722C9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722C9u, _value); } while (0);
    // 0x242c5c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c60: 0xa06222ca  sb          $v0, 0x22CA($v1)
    ctx->pc = 0x242c60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5722CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722CAu, _value); } while (0);
    // 0x242c64: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c68: 0xa06222f0  sb          $v0, 0x22F0($v1)
    ctx->pc = 0x242c68u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5722F0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722F0u, _value); } while (0);
    // 0x242c6c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c70: 0xa06222f1  sb          $v0, 0x22F1($v1)
    ctx->pc = 0x242c70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5722F1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722F1u, _value); } while (0);
    // 0x242c74: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c78: 0xa06222f2  sb          $v0, 0x22F2($v1)
    ctx->pc = 0x242c78u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5722F2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722F2u, _value); } while (0);
    // 0x242c7c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c80: 0xa0622318  sb          $v0, 0x2318($v1)
    ctx->pc = 0x242c80u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572318u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572318u, _value); } while (0);
    // 0x242c84: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c88: 0xa0622319  sb          $v0, 0x2319($v1)
    ctx->pc = 0x242c88u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x572319u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572319u, _value); } while (0);
    // 0x242c8c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242c90: 0xa062231a  sb          $v0, 0x231A($v1)
    ctx->pc = 0x242c90u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x57231Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57231Au, _value); } while (0);
    // 0x242c94: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x242c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x242c98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x242c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x242c9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x242c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242ca0: 0x24a59b00  addiu       $a1, $a1, -0x6500
    ctx->pc = 0x242ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941440));
label_242ca4:
    // 0x242ca4: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x242ca4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x242ca8: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x242ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x242cac: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x242cacu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x242cb0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x242CB0u;
    {
        const bool branch_taken_0x242cb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x242cb0) {
            ctx->pc = 0x242CE0u;
            goto label_242ce0;
        }
    }
    ctx->pc = 0x242CB8u;
    // 0x242cb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x242cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x242cbc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x242cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x242cc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x242cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x242cc4: 0x400008  jr          $v0
    ctx->pc = 0x242CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x242CD0u: goto label_242cd0;
            case 0x242CD8u: goto label_242cd8;
            case 0x242CE0u: goto label_242ce0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242CC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x242CCCu;
    // 0x242ccc: 0x0  nop
    ctx->pc = 0x242cccu;
    // NOP
label_242cd0:
    // 0x242cd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x242CD0u;
    {
        const bool branch_taken_0x242cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242CD0u;
        // 0x242cd4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242cd0) {
            ctx->pc = 0x242CE0u;
            goto label_242ce0;
        }
    }
    ctx->pc = 0x242CD8u;
label_242cd8:
    // 0x242cd8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x242cd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242cdc: 0x0  nop
    ctx->pc = 0x242cdcu;
    // NOP
label_242ce0:
    // 0x242ce0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x242ce0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x242ce4: 0x29220008  slti        $v0, $t1, 0x8
    ctx->pc = 0x242ce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242ce8: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x242CE8u;
    {
        const bool branch_taken_0x242ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242CE8u;
        // 0x242cec: 0x24c60034  addiu       $a2, $a2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242ce8) {
            ctx->pc = 0x242CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242ca4;
        }
    }
    ctx->pc = 0x242CF0u;
    // 0x242cf0: 0x1071821  addu        $v1, $t0, $a3
    ctx->pc = 0x242cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x242cf4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242cf8: 0xa043192c  sb          $v1, 0x192C($v0)
    ctx->pc = 0x242cf8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57192Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Cu, _value); } while (0);
    // 0x242cfc: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x242cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x242d00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242d04: 0x24e72200  addiu       $a3, $a3, 0x2200
    ctx->pc = 0x242d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8704));
    // 0x242d08: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x242d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x242d0c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x242d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_242d10:
    // 0x242d10: 0xa0e3015b  sb          $v1, 0x15B($a3)
    ctx->pc = 0x242d10u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 347), (uint8_t)GPR_U32(ctx, 3));
    // 0x242d14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x242d14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242d18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x242d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242d1c: 0x0  nop
    ctx->pc = 0x242d1cu;
    // NOP
label_242d20:
    // 0x242d20: 0x80a20001  lb          $v0, 0x1($a1)
    ctx->pc = 0x242d20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x242d24: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x242D24u;
    {
        const bool branch_taken_0x242d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x242d24) {
            ctx->pc = 0x242D38u;
            goto label_242d38;
        }
    }
    ctx->pc = 0x242D2Cu;
    // 0x242d2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x242D2Cu;
    {
        const bool branch_taken_0x242d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D2Cu;
        // 0x242d30: 0xa0e8015b  sb          $t0, 0x15B($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 347), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242d2c) {
            ctx->pc = 0x242D48u;
            goto label_242d48;
        }
    }
    ctx->pc = 0x242D34u;
    // 0x242d34: 0x0  nop
    ctx->pc = 0x242d34u;
    // NOP
label_242d38:
    // 0x242d38: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x242d38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x242d3c: 0x29010008  slti        $at, $t0, 0x8
    ctx->pc = 0x242d3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242d40: 0x1420fff7  bnez        $at, . + 4 + (-0x9 << 2)
    ctx->pc = 0x242D40u;
    {
        const bool branch_taken_0x242d40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x242D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D40u;
        // 0x242d44: 0x24a50034  addiu       $a1, $a1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242d40) {
            ctx->pc = 0x242D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242d20;
        }
    }
    ctx->pc = 0x242D48u;
label_242d48:
    // 0x242d48: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x242d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x242d4c: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x242d4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x242d50: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x242d50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x242d54: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
    ctx->pc = 0x242D54u;
    {
        const bool branch_taken_0x242d54 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x242D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242D54u;
        // 0x242d58: 0x24c60006  addiu       $a2, $a2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242d54) {
            ctx->pc = 0x242D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242d10;
        }
    }
    ctx->pc = 0x242D5Cu;
    // 0x242d5c: 0x3c0c0057  lui         $t4, 0x57
    ctx->pc = 0x242d5cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)87 << 16));
    // 0x242d60: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x242d60u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242d64: 0x200682d  daddu       $t5, $s0, $zero
    ctx->pc = 0x242d64u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242d68: 0x258c2200  addiu       $t4, $t4, 0x2200
    ctx->pc = 0x242d68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8704));
    // 0x242d6c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x242d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x242d70: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x242d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x242d74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x242d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242d78: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x242d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x242d7c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x242d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x242d80: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x242d80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x242d84: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x242d84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_242d88:
    // 0x242d88: 0x81a20001  lb          $v0, 0x1($t5)
    ctx->pc = 0x242d88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x242d8c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x242D8Cu;
    {
        const bool branch_taken_0x242d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x242d8c) {
            ctx->pc = 0x242E14u;
            goto label_242e14;
        }
    }
    ctx->pc = 0x242D94u;
    // 0x242d94: 0x1049001f  beq         $v0, $t1, . + 4 + (0x1F << 2)
    ctx->pc = 0x242D94u;
    {
        const bool branch_taken_0x242d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x242d94) {
            ctx->pc = 0x242E14u;
            goto label_242e14;
        }
    }
    ctx->pc = 0x242D9Cu;
    // 0x242d9c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x242D9Cu;
    {
        const bool branch_taken_0x242d9c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x242d9c) {
            ctx->pc = 0x242DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242D9Cu;
            // 0x242da0: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242DA4u;
            goto label_242da4;
        }
    }
    ctx->pc = 0x242DA4u;
label_242da4:
    // 0x242da4: 0x1048001b  beq         $v0, $t0, . + 4 + (0x1B << 2)
    ctx->pc = 0x242DA4u;
    {
        const bool branch_taken_0x242da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x242da4) {
            ctx->pc = 0x242E14u;
            goto label_242e14;
        }
    }
    ctx->pc = 0x242DACu;
    // 0x242dac: 0xa1800008  sb          $zero, 0x8($t4)
    ctx->pc = 0x242dacu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x242db0: 0x81ab0001  lb          $t3, 0x1($t5)
    ctx->pc = 0x242db0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x242db4: 0x59600002  blezl       $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x242DB4u;
    {
        const bool branch_taken_0x242db4 = (GPR_S64(ctx, 11) <= 0);
        if (branch_taken_0x242db4) {
            ctx->pc = 0x242DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242DB4u;
            // 0x242db8: 0xb1023  negu        $v0, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242DC0u;
            goto label_242dc0;
        }
    }
    ctx->pc = 0x242DBCu;
    // 0x242dbc: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x242dbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_242dc0:
    // 0x242dc0: 0x10470008  beq         $v0, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x242DC0u;
    {
        const bool branch_taken_0x242dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x242dc0) {
            ctx->pc = 0x242DE4u;
            goto label_242de4;
        }
    }
    ctx->pc = 0x242DC8u;
    // 0x242dc8: 0x59600001  blezl       $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x242DC8u;
    {
        const bool branch_taken_0x242dc8 = (GPR_S64(ctx, 11) <= 0);
        if (branch_taken_0x242dc8) {
            ctx->pc = 0x242DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242DC8u;
            // 0x242dcc: 0xb5823  negu        $t3, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242DD0u;
            goto label_242dd0;
        }
    }
    ctx->pc = 0x242DD0u;
label_242dd0:
    // 0x242dd0: 0x11660004  beq         $t3, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x242DD0u;
    {
        const bool branch_taken_0x242dd0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 6));
        if (branch_taken_0x242dd0) {
            ctx->pc = 0x242DE4u;
            goto label_242de4;
        }
    }
    ctx->pc = 0x242DD8u;
    // 0x242dd8: 0xa18a0000  sb          $t2, 0x0($t4)
    ctx->pc = 0x242dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x242ddc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x242DDCu;
    {
        const bool branch_taken_0x242ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242DDCu;
        // 0x242de0: 0x81a20001  lb          $v0, 0x1($t5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242ddc) {
            ctx->pc = 0x242DECu;
            goto label_242dec;
        }
    }
    ctx->pc = 0x242DE4u;
label_242de4:
    // 0x242de4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x242DE4u;
    {
        const bool branch_taken_0x242de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242DE4u;
        // 0x242de8: 0xa1850000  sb          $a1, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242de4) {
            ctx->pc = 0x242E00u;
            goto label_242e00;
        }
    }
    ctx->pc = 0x242DECu;
label_242dec:
    // 0x242dec: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x242DECu;
    {
        const bool branch_taken_0x242dec = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x242dec) {
            ctx->pc = 0x242DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242DECu;
            // 0x242df0: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242DF4u;
            goto label_242df4;
        }
    }
    ctx->pc = 0x242DF4u;
label_242df4:
    // 0x242df4: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x242DF4u;
    {
        const bool branch_taken_0x242df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x242df4) {
            ctx->pc = 0x242E00u;
            goto label_242e00;
        }
    }
    ctx->pc = 0x242DFCu;
    // 0x242dfc: 0xa1830008  sb          $v1, 0x8($t4)
    ctx->pc = 0x242dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 8), (uint8_t)GPR_U32(ctx, 3));
label_242e00:
    // 0x242e00: 0x81a20001  lb          $v0, 0x1($t5)
    ctx->pc = 0x242e00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x242e04: 0x4430002  bgezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x242E04u;
    {
        const bool branch_taken_0x242e04 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x242e04) {
            ctx->pc = 0x242E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242E04u;
            // 0x242e08: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242E10u;
            goto label_242e10;
        }
    }
    ctx->pc = 0x242E0Cu;
    // 0x242e0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x242e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_242e10:
    // 0x242e10: 0xa1820001  sb          $v0, 0x1($t4)
    ctx->pc = 0x242e10u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 2));
label_242e14:
    // 0x242e14: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x242e14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x242e18: 0x25ad0034  addiu       $t5, $t5, 0x34
    ctx->pc = 0x242e18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 52));
    // 0x242e1c: 0x29420008  slti        $v0, $t2, 0x8
    ctx->pc = 0x242e1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242e20: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x242E20u;
    {
        const bool branch_taken_0x242e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E20u;
        // 0x242e24: 0x258c0028  addiu       $t4, $t4, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242e20) {
            ctx->pc = 0x242D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242d88;
        }
    }
    ctx->pc = 0x242E28u;
    // 0x242e28: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x242e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x242e2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e30: 0xa0432203  sb          $v1, 0x2203($v0)
    ctx->pc = 0x242e30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572203u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572203u, _value); } while (0);
    // 0x242e34: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x242e34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x242e38: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x242e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e40: 0xa0402204  sb          $zero, 0x2204($v0)
    ctx->pc = 0x242e40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572204u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572204u, _value); } while (0);
    // 0x242e44: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x242e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e4c: 0x24842200  addiu       $a0, $a0, 0x2200
    ctx->pc = 0x242e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8704));
    // 0x242e50: 0xa043222b  sb          $v1, 0x222B($v0)
    ctx->pc = 0x242e50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57222Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57222Bu, _value); } while (0);
    // 0x242e54: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e58: 0xa040222c  sb          $zero, 0x222C($v0)
    ctx->pc = 0x242e58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57222Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57222Cu, _value); } while (0);
    // 0x242e5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e60: 0xa0432253  sb          $v1, 0x2253($v0)
    ctx->pc = 0x242e60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572253u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572253u, _value); } while (0);
    // 0x242e64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e68: 0xa0402254  sb          $zero, 0x2254($v0)
    ctx->pc = 0x242e68u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572254u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572254u, _value); } while (0);
    // 0x242e6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e70: 0xa043227b  sb          $v1, 0x227B($v0)
    ctx->pc = 0x242e70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57227Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57227Bu, _value); } while (0);
    // 0x242e74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e78: 0xa040227c  sb          $zero, 0x227C($v0)
    ctx->pc = 0x242e78u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57227Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57227Cu, _value); } while (0);
    // 0x242e7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e80: 0xa04322a3  sb          $v1, 0x22A3($v0)
    ctx->pc = 0x242e80u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5722A3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722A3u, _value); } while (0);
    // 0x242e84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e88: 0xa04022a4  sb          $zero, 0x22A4($v0)
    ctx->pc = 0x242e88u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5722A4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722A4u, _value); } while (0);
    // 0x242e8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e90: 0xa04322cb  sb          $v1, 0x22CB($v0)
    ctx->pc = 0x242e90u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5722CBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722CBu, _value); } while (0);
    // 0x242e94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242e98: 0xa04022cc  sb          $zero, 0x22CC($v0)
    ctx->pc = 0x242e98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5722CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722CCu, _value); } while (0);
    // 0x242e9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242ea0: 0xa04322f3  sb          $v1, 0x22F3($v0)
    ctx->pc = 0x242ea0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5722F3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722F3u, _value); } while (0);
    // 0x242ea4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242ea8: 0xa04022f4  sb          $zero, 0x22F4($v0)
    ctx->pc = 0x242ea8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5722F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722F4u, _value); } while (0);
    // 0x242eac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242eb0: 0xa043231b  sb          $v1, 0x231B($v0)
    ctx->pc = 0x242eb0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57231Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57231Bu, _value); } while (0);
    // 0x242eb4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242eb8: 0xa040231c  sb          $zero, 0x231C($v0)
    ctx->pc = 0x242eb8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57231Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57231Cu, _value); } while (0);
label_242ebc:
    // 0x242ebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x242ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242ec0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x242ec0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242ec4: 0x0  nop
    ctx->pc = 0x242ec4u;
    // NOP
label_242ec8:
    // 0x242ec8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x242ec8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x242ecc: 0x14c2000a  bne         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x242ECCu;
    {
        const bool branch_taken_0x242ecc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x242ecc) {
            ctx->pc = 0x242EF8u;
            goto label_242ef8;
        }
    }
    ctx->pc = 0x242ED4u;
    // 0x242ed4: 0x80e20002  lb          $v0, 0x2($a3)
    ctx->pc = 0x242ed4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x242ed8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x242ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x242edc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x242edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x242ee0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x242ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x242ee4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x242ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x242ee8: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x242ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x242eec: 0x80e20032  lb          $v0, 0x32($a3)
    ctx->pc = 0x242eecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 50)));
    // 0x242ef0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x242EF0u;
    {
        const bool branch_taken_0x242ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EF0u;
        // 0x242ef4: 0xa0620004  sb          $v0, 0x4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242ef0) {
            ctx->pc = 0x242F08u;
            goto label_242f08;
        }
    }
    ctx->pc = 0x242EF8u;
label_242ef8:
    // 0x242ef8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x242ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x242efc: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x242efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242f00: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x242F00u;
    {
        const bool branch_taken_0x242f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F00u;
        // 0x242f04: 0x24630028  addiu       $v1, $v1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242f00) {
            ctx->pc = 0x242EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242ec8;
        }
    }
    ctx->pc = 0x242F08u;
label_242f08:
    // 0x242f08: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x242f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x242f0c: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x242f0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242f10: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x242F10u;
    {
        const bool branch_taken_0x242f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F10u;
        // 0x242f14: 0x24e70034  addiu       $a3, $a3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242f10) {
            ctx->pc = 0x242EBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242ebc;
        }
    }
    ctx->pc = 0x242F18u;
    // 0x242f18: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x242f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x242f1c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x242f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x242f20: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242f24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242f28: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x242f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
    // 0x242f2c: 0xa0432340  sb          $v1, 0x2340($v0)
    ctx->pc = 0x242f2cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572340u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572340u, _value); } while (0);
label_242f30:
    // 0x242f30: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x242f30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x242f34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x242F34u;
    {
        const bool branch_taken_0x242f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x242f34) {
            ctx->pc = 0x242F54u;
            goto label_242f54;
        }
    }
    ctx->pc = 0x242F3Cu;
    // 0x242f3c: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x242f3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x242f40: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x242F40u;
    {
        const bool branch_taken_0x242f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242f40) {
            ctx->pc = 0x242F54u;
            goto label_242f54;
        }
    }
    ctx->pc = 0x242F48u;
    // 0x242f48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242f4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x242F4Cu;
    {
        const bool branch_taken_0x242f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F4Cu;
        // 0x242f50: 0xa0442340  sb          $a0, 0x2340($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9024), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242f4c) {
            ctx->pc = 0x242F68u;
            goto label_242f68;
        }
    }
    ctx->pc = 0x242F54u;
label_242f54:
    // 0x242f54: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x242f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x242f58: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x242f58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242f5c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x242F5Cu;
    {
        const bool branch_taken_0x242f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F5Cu;
        // 0x242f60: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242f5c) {
            ctx->pc = 0x242F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242f30;
        }
    }
    ctx->pc = 0x242F64u;
    // 0x242f64: 0x0  nop
    ctx->pc = 0x242f64u;
    // NOP
label_242f68:
    // 0x242f68: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x242f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x242f6c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x242f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x242f70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242f74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242f78: 0xa0432341  sb          $v1, 0x2341($v0)
    ctx->pc = 0x242f78u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572341u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572341u, _value); } while (0);
    // 0x242f7c: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x242f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
    // 0x242f80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x242f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_242f84:
    // 0x242f84: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x242f84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x242f88: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x242F88u;
    {
        const bool branch_taken_0x242f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x242f88) {
            ctx->pc = 0x242FA8u;
            goto label_242fa8;
        }
    }
    ctx->pc = 0x242F90u;
    // 0x242f90: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x242f90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x242f94: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x242F94u;
    {
        const bool branch_taken_0x242f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x242f94) {
            ctx->pc = 0x242FA8u;
            goto label_242fa8;
        }
    }
    ctx->pc = 0x242F9Cu;
    // 0x242f9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x242f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x242fa0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x242FA0u;
    {
        const bool branch_taken_0x242fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FA0u;
        // 0x242fa4: 0xa0442341  sb          $a0, 0x2341($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9025), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242fa0) {
            ctx->pc = 0x242FB8u;
            goto label_242fb8;
        }
    }
    ctx->pc = 0x242FA8u;
label_242fa8:
    // 0x242fa8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x242fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x242fac: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x242facu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242fb0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x242FB0u;
    {
        const bool branch_taken_0x242fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FB0u;
        // 0x242fb4: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242fb0) {
            ctx->pc = 0x242F84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242f84;
        }
    }
    ctx->pc = 0x242FB8u;
label_242fb8:
    // 0x242fb8: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x242fb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_242fbc:
    // 0x242fbc: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x242fbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x242fc0: 0xc090d98  jal         func_243660
    ctx->pc = 0x242FC0u;
    SET_GPR_U32(ctx, 31, 0x242FC8u);
    ctx->pc = 0x242FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242FC0u;
    // 0x242fc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243660u, 0x242FC0u, 0x242FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242FC8u;
label_242fc8:
    // 0x242fc8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x242fc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x242fcc: 0x0  nop
    ctx->pc = 0x242fccu;
    // NOP
    // 0x242fd0: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x242FD0u;
    {
        const bool branch_taken_0x242fd0 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x242fd0) {
            ctx->pc = 0x242FBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242fbc;
        }
    }
    ctx->pc = 0x242FD8u;
    // 0x242fd8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x242fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x242fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242fe0: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x242fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
label_242fe4:
    // 0x242fe4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x242fe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x242fe8: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x242fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242fec: 0x544000ba  bnel        $v0, $zero, . + 4 + (0xBA << 2)
    ctx->pc = 0x242FECu;
    {
        const bool branch_taken_0x242fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242fec) {
            ctx->pc = 0x242FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242FECu;
            // 0x242ff0: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2432D8u;
            goto label_2432d8;
        }
    }
    ctx->pc = 0x242FF4u;
    // 0x242ff4: 0x0  nop
    ctx->pc = 0x242ff4u;
    // NOP
label_242ff8:
    // 0x242ff8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x242ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x242ffc: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x242ffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x243000: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x243000u;
    {
        const bool branch_taken_0x243000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x243004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243000u;
        // 0x243004: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243000) {
            ctx->pc = 0x242FE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242fe4;
        }
    }
    ctx->pc = 0x243008u;
    // 0x243008: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x243008u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x24300c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24300cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243010: 0x25082200  addiu       $t0, $t0, 0x2200
    ctx->pc = 0x243010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8704));
    // 0x243014: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x243014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x243018: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x243018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_24301c:
    // 0x24301c: 0x91060001  lbu         $a2, 0x1($t0)
    ctx->pc = 0x24301cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x243020: 0x10c5001b  beq         $a2, $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x243020u;
    {
        const bool branch_taken_0x243020 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x243020) {
            ctx->pc = 0x243090u;
            goto label_243090;
        }
    }
    ctx->pc = 0x243028u;
    // 0x243028: 0x91020003  lbu         $v0, 0x3($t0)
    ctx->pc = 0x243028u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x24302c: 0x104000b2  beqz        $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x24302Cu;
    {
        const bool branch_taken_0x24302c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24302c) {
            ctx->pc = 0x2432F8u;
            goto label_2432f8;
        }
    }
    ctx->pc = 0x243034u;
    // 0x243034: 0x24e90001  addiu       $t1, $a3, 0x1
    ctx->pc = 0x243034u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x243038: 0x29220008  slti        $v0, $t1, 0x8
    ctx->pc = 0x243038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x24303c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24303Cu;
    {
        const bool branch_taken_0x24303c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24303c) {
            ctx->pc = 0x243048u;
            goto label_243048;
        }
    }
    ctx->pc = 0x243044u;
    // 0x243044: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x243044u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_243048:
    // 0x243048: 0x15270003  bne         $t1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x243048u;
    {
        const bool branch_taken_0x243048 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 7));
        if (branch_taken_0x243048) {
            ctx->pc = 0x243058u;
            goto label_243058;
        }
    }
    ctx->pc = 0x243050u;
    // 0x243050: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x243050u;
    {
        const bool branch_taken_0x243050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243050u;
        // 0x243054: 0xa1070002  sb          $a3, 0x2($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243050) {
            ctx->pc = 0x243090u;
            goto label_243090;
        }
    }
    ctx->pc = 0x243058u;
label_243058:
    // 0x243058: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x243058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x24305c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x24305cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x243060: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x243060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x243064: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x243064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x243068: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x243068u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x24306c: 0x104500a6  beq         $v0, $a1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x24306Cu;
    {
        const bool branch_taken_0x24306c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x24306c) {
            ctx->pc = 0x243308u;
            goto label_243308;
        }
    }
    ctx->pc = 0x243074u;
    // 0x243074: 0x14c200a4  bne         $a2, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x243074u;
    {
        const bool branch_taken_0x243074 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x243074) {
            ctx->pc = 0x243308u;
            goto label_243308;
        }
    }
    ctx->pc = 0x24307Cu;
    // 0x24307c: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x24307cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x243080: 0x104000a1  beqz        $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x243080u;
    {
        const bool branch_taken_0x243080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243080) {
            ctx->pc = 0x243308u;
            goto label_243308;
        }
    }
    ctx->pc = 0x243088u;
    // 0x243088: 0xa1090002  sb          $t1, 0x2($t0)
    ctx->pc = 0x243088u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x24308c: 0x0  nop
    ctx->pc = 0x24308cu;
    // NOP
label_243090:
    // 0x243090: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x243090u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x243094: 0x28e20008  slti        $v0, $a3, 0x8
    ctx->pc = 0x243094u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x243098: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x243098u;
    {
        const bool branch_taken_0x243098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243098u;
        // 0x24309c: 0x25080028  addiu       $t0, $t0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243098) {
            ctx->pc = 0x24301Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24301c;
        }
    }
    ctx->pc = 0x2430A0u;
    // 0x2430a0: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x2430a0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x2430a4: 0x3c120052  lui         $s2, 0x52
    ctx->pc = 0x2430a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)82 << 16));
    // 0x2430a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2430a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2430ac: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x2430acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2430b0: 0x26732200  addiu       $s3, $s3, 0x2200
    ctx->pc = 0x2430b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8704));
    // 0x2430b4: 0x2652c3c0  addiu       $s2, $s2, -0x3C40
    ctx->pc = 0x2430b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294951872));
label_2430b8:
    // 0x2430b8: 0x82820003  lb          $v0, 0x3($s4)
    ctx->pc = 0x2430b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x2430bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2430bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2430c0: 0x26850004  addiu       $a1, $s4, 0x4
    ctx->pc = 0x2430c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x2430c4: 0x2406002e  addiu       $a2, $zero, 0x2E
    ctx->pc = 0x2430c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2430c8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2430C8u;
    SET_GPR_U32(ctx, 31, 0x2430D0u);
    ctx->pc = 0x2430CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2430C8u;
    // 0x2430cc: 0xa2620005  sb          $v0, 0x5($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2430C8u, 0x2430D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2430D0u;
label_2430d0:
    // 0x2430d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2430d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2430d4: 0x26940034  addiu       $s4, $s4, 0x34
    ctx->pc = 0x2430d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    // 0x2430d8: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x2430d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2430dc: 0x26730028  addiu       $s3, $s3, 0x28
    ctx->pc = 0x2430dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x2430e0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2430E0u;
    {
        const bool branch_taken_0x2430e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2430E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2430E0u;
        // 0x2430e4: 0x2652002e  addiu       $s2, $s2, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2430e0) {
            ctx->pc = 0x2430B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2430b8;
        }
    }
    ctx->pc = 0x2430E8u;
    // 0x2430e8: 0xc09b4c8  jal         func_26D320
    ctx->pc = 0x2430E8u;
    SET_GPR_U32(ctx, 31, 0x2430F0u);
    ctx->pc = 0x26D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D320u, 0x2430E8u, 0x2430F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2430F0u;
label_2430f0:
    // 0x2430f0: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x2430f0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2430f4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2430f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2430f8: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2430f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2430fc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2430fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x243100: 0x24c6c910  addiu       $a2, $a2, -0x36F0
    ctx->pc = 0x243100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953232));
    // 0x243104: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x243104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243108: 0xa064cab0  sb          $a0, -0x3550($v1)
    ctx->pc = 0x243108u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38CAB0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB0u, _value); } while (0);
label_24310c:
    // 0x24310c: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x24310cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x243110: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x243110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x243114: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x243114u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x243118: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x243118u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x24311c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x24311cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x243120: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x243120u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x243124: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x243124u;
    {
        const bool branch_taken_0x243124 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x243128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243124u;
        // 0x243128: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243124) {
            ctx->pc = 0x24310Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24310c;
        }
    }
    ctx->pc = 0x24312Cu;
    // 0x24312c: 0x82040035  lb          $a0, 0x35($s0)
    ctx->pc = 0x24312cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x243130: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243134: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x243134u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x243138: 0x26070034  addiu       $a3, $s0, 0x34
    ctx->pc = 0x243138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x24313c: 0x24c6c944  addiu       $a2, $a2, -0x36BC
    ctx->pc = 0x24313cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953284));
    // 0x243140: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x243140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x243144: 0xa064cab1  sb          $a0, -0x354F($v1)
    ctx->pc = 0x243144u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38CAB1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB1u, _value); } while (0);
label_243148:
    // 0x243148: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x243148u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24314c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x24314cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x243150: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x243150u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x243154: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x243154u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x243158: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x243158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x24315c: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x24315cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x243160: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x243160u;
    {
        const bool branch_taken_0x243160 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x243164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243160u;
        // 0x243164: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243160) {
            ctx->pc = 0x243148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243148;
        }
    }
    ctx->pc = 0x243168u;
    // 0x243168: 0x82040069  lb          $a0, 0x69($s0)
    ctx->pc = 0x243168u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 105)));
    // 0x24316c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x24316cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243170: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x243170u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x243174: 0x26070068  addiu       $a3, $s0, 0x68
    ctx->pc = 0x243174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x243178: 0x24c6c978  addiu       $a2, $a2, -0x3688
    ctx->pc = 0x243178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953336));
    // 0x24317c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x24317cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x243180: 0xa064cab2  sb          $a0, -0x354E($v1)
    ctx->pc = 0x243180u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38CAB2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB2u, _value); } while (0);
label_243184:
    // 0x243184: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x243184u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x243188: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x243188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x24318c: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x24318cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x243190: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x243190u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x243194: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x243194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x243198: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x243198u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x24319c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24319Cu;
    {
        const bool branch_taken_0x24319c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2431A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24319Cu;
        // 0x2431a0: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24319c) {
            ctx->pc = 0x243184u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243184;
        }
    }
    ctx->pc = 0x2431A4u;
    // 0x2431a4: 0x8204009d  lb          $a0, 0x9D($s0)
    ctx->pc = 0x2431a4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 157)));
    // 0x2431a8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2431a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2431ac: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2431acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2431b0: 0x2607009c  addiu       $a3, $s0, 0x9C
    ctx->pc = 0x2431b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
    // 0x2431b4: 0x24c6c9ac  addiu       $a2, $a2, -0x3654
    ctx->pc = 0x2431b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953388));
    // 0x2431b8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2431b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2431bc: 0xa064cab3  sb          $a0, -0x354D($v1)
    ctx->pc = 0x2431bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38CAB3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB3u, _value); } while (0);
label_2431c0:
    // 0x2431c0: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x2431c0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2431c4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2431c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2431c8: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x2431c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2431cc: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x2431ccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2431d0: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x2431d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2431d4: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x2431d4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2431d8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2431D8u;
    {
        const bool branch_taken_0x2431d8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2431DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431D8u;
        // 0x2431dc: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2431d8) {
            ctx->pc = 0x2431C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2431c0;
        }
    }
    ctx->pc = 0x2431E0u;
    // 0x2431e0: 0x820400d1  lb          $a0, 0xD1($s0)
    ctx->pc = 0x2431e0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 209)));
    // 0x2431e4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2431e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2431e8: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2431e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2431ec: 0x260700d0  addiu       $a3, $s0, 0xD0
    ctx->pc = 0x2431ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x2431f0: 0x24c6c9e0  addiu       $a2, $a2, -0x3620
    ctx->pc = 0x2431f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953440));
    // 0x2431f4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2431f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2431f8: 0xa064cab4  sb          $a0, -0x354C($v1)
    ctx->pc = 0x2431f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38CAB4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB4u, _value); } while (0);
label_2431fc:
    // 0x2431fc: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x2431fcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x243200: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x243200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x243204: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x243204u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x243208: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x243208u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x24320c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x24320cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x243210: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x243210u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x243214: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x243214u;
    {
        const bool branch_taken_0x243214 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x243218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243214u;
        // 0x243218: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243214) {
            ctx->pc = 0x2431FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2431fc;
        }
    }
    ctx->pc = 0x24321Cu;
    // 0x24321c: 0x82040105  lb          $a0, 0x105($s0)
    ctx->pc = 0x24321cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 261)));
    // 0x243220: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243224: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x243224u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x243228: 0x26070104  addiu       $a3, $s0, 0x104
    ctx->pc = 0x243228u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x24322c: 0x24c6ca14  addiu       $a2, $a2, -0x35EC
    ctx->pc = 0x24322cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953492));
    // 0x243230: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x243230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x243234: 0xa064cab5  sb          $a0, -0x354B($v1)
    ctx->pc = 0x243234u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38CAB5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB5u, _value); } while (0);
label_243238:
    // 0x243238: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x243238u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24323c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x24323cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x243240: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x243240u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x243244: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x243244u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x243248: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x243248u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x24324c: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x24324cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x243250: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x243250u;
    {
        const bool branch_taken_0x243250 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x243254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243250u;
        // 0x243254: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243250) {
            ctx->pc = 0x243238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243238;
        }
    }
    ctx->pc = 0x243258u;
    // 0x243258: 0x82040139  lb          $a0, 0x139($s0)
    ctx->pc = 0x243258u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 313)));
    // 0x24325c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x24325cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243260: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x243260u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x243264: 0x26070138  addiu       $a3, $s0, 0x138
    ctx->pc = 0x243264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    // 0x243268: 0x24c6ca48  addiu       $a2, $a2, -0x35B8
    ctx->pc = 0x243268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953544));
    // 0x24326c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x24326cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x243270: 0xa064cab6  sb          $a0, -0x354A($v1)
    ctx->pc = 0x243270u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38CAB6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB6u, _value); } while (0);
label_243274:
    // 0x243274: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x243274u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x243278: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x243278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x24327c: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x24327cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x243280: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x243280u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x243284: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x243284u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x243288: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x243288u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x24328c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24328Cu;
    {
        const bool branch_taken_0x24328c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x243290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24328Cu;
        // 0x243290: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24328c) {
            ctx->pc = 0x243274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243274;
        }
    }
    ctx->pc = 0x243294u;
    // 0x243294: 0x8204016d  lb          $a0, 0x16D($s0)
    ctx->pc = 0x243294u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 365)));
    // 0x243298: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x24329c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x24329cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2432a0: 0x2607016c  addiu       $a3, $s0, 0x16C
    ctx->pc = 0x2432a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 364));
    // 0x2432a4: 0x24c6ca7c  addiu       $a2, $a2, -0x3584
    ctx->pc = 0x2432a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953596));
    // 0x2432a8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2432a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2432ac: 0xa064cab7  sb          $a0, -0x3549($v1)
    ctx->pc = 0x2432acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38CAB7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB7u, _value); } while (0);
label_2432b0:
    // 0x2432b0: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x2432b0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2432b4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2432b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2432b8: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x2432b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2432bc: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x2432bcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2432c0: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x2432c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2432c4: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x2432c4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2432c8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2432C8u;
    {
        const bool branch_taken_0x2432c8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2432CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2432C8u;
        // 0x2432cc: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2432c8) {
            ctx->pc = 0x2432B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2432b0;
        }
    }
    ctx->pc = 0x2432D0u;
    // 0x2432d0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2432D0u;
    {
        const bool branch_taken_0x2432d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2432d0) {
            ctx->pc = 0x243320u;
            goto label_243320;
        }
    }
    ctx->pc = 0x2432D8u;
label_2432d8:
    // 0x2432d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2432d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2432dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2432dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2432e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2432e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2432e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2432e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2432e8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2432e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2432ec: 0x80420033  lb          $v0, 0x33($v0)
    ctx->pc = 0x2432ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 51)));
    // 0x2432f0: 0x1000ff41  b           . + 4 + (-0xBF << 2)
    ctx->pc = 0x2432F0u;
    {
        const bool branch_taken_0x2432f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2432F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2432F0u;
        // 0x2432f4: 0xa0a20006  sb          $v0, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2432f0) {
            ctx->pc = 0x242FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242ff8;
        }
    }
    ctx->pc = 0x2432F8u;
label_2432f8:
    // 0x2432f8: 0x91020006  lbu         $v0, 0x6($t0)
    ctx->pc = 0x2432f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x2432fc: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x2432FCu;
    {
        const bool branch_taken_0x2432fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2432FCu;
        // 0x243300: 0xa1020012  sb          $v0, 0x12($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2432fc) {
            ctx->pc = 0x243090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243090;
        }
    }
    ctx->pc = 0x243304u;
    // 0x243304: 0x0  nop
    ctx->pc = 0x243304u;
    // NOP
label_243308:
    // 0x243308: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x243308u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x24330c: 0x29220008  slti        $v0, $t1, 0x8
    ctx->pc = 0x24330cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x243310: 0x1440ff4d  bnez        $v0, . + 4 + (-0xB3 << 2)
    ctx->pc = 0x243310u;
    {
        const bool branch_taken_0x243310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x243310) {
            ctx->pc = 0x243048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243048;
        }
    }
    ctx->pc = 0x243318u;
    // 0x243318: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x243318u;
    {
        const bool branch_taken_0x243318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243318u;
        // 0x24331c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243318) {
            ctx->pc = 0x243048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243048;
        }
    }
    ctx->pc = 0x243320u;
label_243320:
    // 0x243320: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x243320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x243324: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x243324u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x243328: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x243328u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24332c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24332cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243330: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x243330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243334: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x243334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243338: 0x3e00008  jr          $ra
    ctx->pc = 0x243338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243338u;
        // 0x24333c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243340u;
label_243340:
    // 0x243340: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x243340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x243344: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x243344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x243348: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x243348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24334c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x24334cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x243350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243354: 0x2442c5a0  addiu       $v0, $v0, -0x3A60
    ctx->pc = 0x243354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952352));
    // 0x243358: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x243358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24335c: 0x3e00008  jr          $ra
    ctx->pc = 0x24335Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24335Cu;
        // 0x243360: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24335Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243364u;
    // 0x243364: 0x0  nop
    ctx->pc = 0x243364u;
    // NOP
    // 0x243368: 0x0  nop
    ctx->pc = 0x243368u;
    // NOP
    // 0x24336c: 0x0  nop
    ctx->pc = 0x24336cu;
    // NOP
    ctx->pc = 0x243370u;
}
