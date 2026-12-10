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

// Function: sub_001FB000
// Address: 0x1fb000 - 0x1fb410
void sub_001FB000_0x1fb000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB000_0x1fb000");
#endif

    switch (ctx->pc) {
        case 0x1fb004u: goto label_1fb004;
        case 0x1fb010u: goto label_1fb010;
        case 0x1fb018u: goto label_1fb018;
        case 0x1fb02cu: goto label_1fb02c;
        case 0x1fb084u: goto label_1fb084;
        case 0x1fb15cu: goto label_1fb15c;
        case 0x1fb178u: goto label_1fb178;
        case 0x1fb184u: goto label_1fb184;
        case 0x1fb1dcu: goto label_1fb1dc;
        case 0x1fb1f0u: goto label_1fb1f0;
        case 0x1fb21cu: goto label_1fb21c;
        case 0x1fb264u: goto label_1fb264;
        case 0x1fb288u: goto label_1fb288;
        case 0x1fb2c0u: goto label_1fb2c0;
        case 0x1fb330u: goto label_1fb330;
        case 0x1fb390u: goto label_1fb390;
        case 0x1fb3a4u: goto label_1fb3a4;
        case 0x1fb3acu: goto label_1fb3ac;
        case 0x1fb3b4u: goto label_1fb3b4;
        case 0x1fb3bcu: goto label_1fb3bc;
        case 0x1fb3c4u: goto label_1fb3c4;
        case 0x1fb3ccu: goto label_1fb3cc;
        case 0x1fb3d4u: goto label_1fb3d4;
        case 0x1fb3e8u: goto label_1fb3e8;
        case 0x1fb3f0u: goto label_1fb3f0;
        default: break;
    }

    ctx->pc = 0x1fb000u;

    // 0x1fb000: 0x0  nop
    ctx->pc = 0x1fb000u;
    // NOP
label_1fb004:
    // 0x1fb004: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1fb004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1fb008: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB008u;
    {
        const bool branch_taken_0x1fb008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB008u;
        // 0x1fb00c: 0xa040b493  sb          $zero, -0x4B6D($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294947987), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb008) {
            ctx->pc = 0x1FB018u;
            goto label_1fb018;
        }
    }
    ctx->pc = 0x1FB010u;
label_1fb010:
    // 0x1fb010: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1fb010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1fb014: 0xa040b491  sb          $zero, -0x4B6F($v0)
    ctx->pc = 0x1fb014u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38B491u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38B491u, _value); } while (0);
label_1fb018:
    // 0x1fb018: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x1fb018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x1fb01c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x1fb01cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x1fb020: 0x2484278a  addiu       $a0, $a0, 0x278A
    ctx->pc = 0x1fb020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10122));
    // 0x1fb024: 0xc0a8948  jal         func_2A2520
    ctx->pc = 0x1FB024u;
    SET_GPR_U32(ctx, 31, 0x1FB02Cu);
    ctx->pc = 0x1FB028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB024u;
    // 0x1fb028: 0x24a5b490  addiu       $a1, $a1, -0x4B70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2520u, 0x1FB024u, 0x1FB02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB02Cu;
label_1fb02c:
    // 0x1fb02c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x1fb02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x1fb030: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x1fb030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x1fb034: 0x8c452434  lw          $a1, 0x2434($v0)
    ctx->pc = 0x1fb034u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C2434u));
    // 0x1fb038: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x1fb038u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x1fb03c: 0x24632430  addiu       $v1, $v1, 0x2430
    ctx->pc = 0x1fb03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9264));
    // 0x1fb040: 0x3c11005c  lui         $s1, 0x5C
    ctx->pc = 0x1fb040u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)92 << 16));
    // 0x1fb044: 0x3c10005c  lui         $s0, 0x5C
    ctx->pc = 0x1fb044u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)92 << 16));
    // 0x1fb048: 0x3c0f005c  lui         $t7, 0x5C
    ctx->pc = 0x1fb048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)92 << 16));
    // 0x1fb04c: 0x3c0e005c  lui         $t6, 0x5C
    ctx->pc = 0x1fb04cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)92 << 16));
    // 0x1fb050: 0x3c0d005c  lui         $t5, 0x5C
    ctx->pc = 0x1fb050u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)92 << 16));
    // 0x1fb054: 0x3c0c005c  lui         $t4, 0x5C
    ctx->pc = 0x1fb054u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)92 << 16));
    // 0x1fb058: 0x3c0b005c  lui         $t3, 0x5C
    ctx->pc = 0x1fb058u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)92 << 16));
    // 0x1fb05c: 0x3c0a005c  lui         $t2, 0x5C
    ctx->pc = 0x1fb05cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)92 << 16));
    // 0x1fb060: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x1fb060u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
    // 0x1fb064: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x1fb064u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x1fb068: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fb068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb06c: 0xac852434  sw          $a1, 0x2434($a0)
    ctx->pc = 0x1fb06cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C2434u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2434u, _value); } while (0);
    // 0x1fb070: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x1fb070u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x1fb074: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x1fb074u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x1fb078: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x1fb078u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x1fb07c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x1fb07cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x1fb080: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x1fb080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_1fb084:
    // 0x1fb084: 0x9078035a  lbu         $t8, 0x35A($v1)
    ctx->pc = 0x1fb084u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 858)));
    // 0x1fb088: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x1fb088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x1fb08c: 0x28520016  slti        $s2, $v0, 0x16
    ctx->pc = 0x1fb08cu;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1fb090: 0xa0780320  sb          $t8, 0x320($v1)
    ctx->pc = 0x1fb090u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 800), (uint8_t)GPR_U32(ctx, 24));
    // 0x1fb094: 0x8e382434  lw          $t8, 0x2434($s1)
    ctx->pc = 0x1fb094u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9268)));
    // 0x1fb098: 0x37180001  ori         $t8, $t8, 0x1
    ctx->pc = 0x1fb098u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)1);
    // 0x1fb09c: 0xae182434  sw          $t8, 0x2434($s0)
    ctx->pc = 0x1fb09cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9268), GPR_U32(ctx, 24));
    // 0x1fb0a0: 0x9078035b  lbu         $t8, 0x35B($v1)
    ctx->pc = 0x1fb0a0u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 859)));
    // 0x1fb0a4: 0xa0780321  sb          $t8, 0x321($v1)
    ctx->pc = 0x1fb0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 801), (uint8_t)GPR_U32(ctx, 24));
    // 0x1fb0a8: 0x8df82434  lw          $t8, 0x2434($t7)
    ctx->pc = 0x1fb0a8u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 9268)));
    // 0x1fb0ac: 0x37180001  ori         $t8, $t8, 0x1
    ctx->pc = 0x1fb0acu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)1);
    // 0x1fb0b0: 0xadd82434  sw          $t8, 0x2434($t6)
    ctx->pc = 0x1fb0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 9268), GPR_U32(ctx, 24));
    // 0x1fb0b4: 0x9078035c  lbu         $t8, 0x35C($v1)
    ctx->pc = 0x1fb0b4u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 860)));
    // 0x1fb0b8: 0xa0780322  sb          $t8, 0x322($v1)
    ctx->pc = 0x1fb0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 802), (uint8_t)GPR_U32(ctx, 24));
    // 0x1fb0bc: 0x8db82434  lw          $t8, 0x2434($t5)
    ctx->pc = 0x1fb0bcu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 9268)));
    // 0x1fb0c0: 0x37180001  ori         $t8, $t8, 0x1
    ctx->pc = 0x1fb0c0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)1);
    // 0x1fb0c4: 0xad982434  sw          $t8, 0x2434($t4)
    ctx->pc = 0x1fb0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 9268), GPR_U32(ctx, 24));
    // 0x1fb0c8: 0x9078035d  lbu         $t8, 0x35D($v1)
    ctx->pc = 0x1fb0c8u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 861)));
    // 0x1fb0cc: 0xa0780323  sb          $t8, 0x323($v1)
    ctx->pc = 0x1fb0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 803), (uint8_t)GPR_U32(ctx, 24));
    // 0x1fb0d0: 0x8d782434  lw          $t8, 0x2434($t3)
    ctx->pc = 0x1fb0d0u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 9268)));
    // 0x1fb0d4: 0x37180001  ori         $t8, $t8, 0x1
    ctx->pc = 0x1fb0d4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)1);
    // 0x1fb0d8: 0xad582434  sw          $t8, 0x2434($t2)
    ctx->pc = 0x1fb0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 9268), GPR_U32(ctx, 24));
    // 0x1fb0dc: 0x9078035e  lbu         $t8, 0x35E($v1)
    ctx->pc = 0x1fb0dcu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 862)));
    // 0x1fb0e0: 0xa0780324  sb          $t8, 0x324($v1)
    ctx->pc = 0x1fb0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 804), (uint8_t)GPR_U32(ctx, 24));
    // 0x1fb0e4: 0x8d382434  lw          $t8, 0x2434($t1)
    ctx->pc = 0x1fb0e4u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 9268)));
    // 0x1fb0e8: 0x37180001  ori         $t8, $t8, 0x1
    ctx->pc = 0x1fb0e8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)1);
    // 0x1fb0ec: 0xad182434  sw          $t8, 0x2434($t0)
    ctx->pc = 0x1fb0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 9268), GPR_U32(ctx, 24));
    // 0x1fb0f0: 0x9078035f  lbu         $t8, 0x35F($v1)
    ctx->pc = 0x1fb0f0u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 863)));
    // 0x1fb0f4: 0xa0780325  sb          $t8, 0x325($v1)
    ctx->pc = 0x1fb0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 805), (uint8_t)GPR_U32(ctx, 24));
    // 0x1fb0f8: 0x8cf82434  lw          $t8, 0x2434($a3)
    ctx->pc = 0x1fb0f8u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 9268)));
    // 0x1fb0fc: 0x37180001  ori         $t8, $t8, 0x1
    ctx->pc = 0x1fb0fcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)1);
    // 0x1fb100: 0xacd82434  sw          $t8, 0x2434($a2)
    ctx->pc = 0x1fb100u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 9268), GPR_U32(ctx, 24));
    // 0x1fb104: 0x90780360  lbu         $t8, 0x360($v1)
    ctx->pc = 0x1fb104u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 864)));
    // 0x1fb108: 0xa0780326  sb          $t8, 0x326($v1)
    ctx->pc = 0x1fb108u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 806), (uint8_t)GPR_U32(ctx, 24));
    // 0x1fb10c: 0x8cb82434  lw          $t8, 0x2434($a1)
    ctx->pc = 0x1fb10cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 9268)));
    // 0x1fb110: 0x24630007  addiu       $v1, $v1, 0x7
    ctx->pc = 0x1fb110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x1fb114: 0x37180001  ori         $t8, $t8, 0x1
    ctx->pc = 0x1fb114u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)1);
    // 0x1fb118: 0x1640ffda  bnez        $s2, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1FB118u;
    {
        const bool branch_taken_0x1fb118 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB118u;
        // 0x1fb11c: 0xac982434  sw          $t8, 0x2434($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 9268), GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb118) {
            ctx->pc = 0x1FB084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb084;
        }
    }
    ctx->pc = 0x1FB120u;
    // 0x1fb120: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x1fb120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x1fb124: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x1fb124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x1fb128: 0x2484278a  addiu       $a0, $a0, 0x278A
    ctx->pc = 0x1fb128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10122));
    // 0x1fb12c: 0x24632750  addiu       $v1, $v1, 0x2750
    ctx->pc = 0x1fb12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10064));
    // 0x1fb130: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1fb130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1fb134: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1fb134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fb138: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x1fb138u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fb13c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x1fb13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x1fb140: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x1fb140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x1fb144: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x1fb144u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1fb148: 0x3c041f80  lui         $a0, 0x1F80
    ctx->pc = 0x1fb148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8064 << 16));
    // 0x1fb14c: 0x8c632434  lw          $v1, 0x2434($v1)
    ctx->pc = 0x1fb14cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2434u));
    // 0x1fb150: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1fb150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1fb154: 0xc0aa6c4  jal         func_2A9B10
    ctx->pc = 0x1FB154u;
    SET_GPR_U32(ctx, 31, 0x1FB15Cu);
    ctx->pc = 0x1FB158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB154u;
    // 0x1fb158: 0xac432434  sw          $v1, 0x2434($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 9268), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9B10u, 0x1FB154u, 0x1FB15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB15Cu;
label_1fb15c:
    // 0x1fb15c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fb15cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fb160: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fb160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fb164: 0x90632140  lbu         $v1, 0x2140($v1)
    ctx->pc = 0x1fb164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572140u));
    // 0x1fb168: 0xa0402141  sb          $zero, 0x2141($v0)
    ctx->pc = 0x1fb168u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572141u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572141u, _value); } while (0);
    // 0x1fb16c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fb16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fb170: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1fb170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1fb174: 0xa0432140  sb          $v1, 0x2140($v0)
    ctx->pc = 0x1fb174u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572140u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572140u, _value); } while (0);
label_1fb178:
    // 0x1fb178: 0x3c12005c  lui         $s2, 0x5C
    ctx->pc = 0x1fb178u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)92 << 16));
    // 0x1fb17c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1fb17cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb180: 0x26522430  addiu       $s2, $s2, 0x2430
    ctx->pc = 0x1fb180u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 9264));
label_1fb184:
    // 0x1fb184: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1fb184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fb188: 0x52220004  beql        $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FB188u;
    {
        const bool branch_taken_0x1fb188 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fb188) {
            ctx->pc = 0x1FB18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB188u;
            // 0x1fb18c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB19Cu;
            goto label_1fb19c;
        }
    }
    ctx->pc = 0x1FB190u;
    // 0x1fb190: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fb190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fb194: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x1fb194u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fb198: 0x2010  mfhi        $a0
    ctx->pc = 0x1fb198u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_1fb19c:
    // 0x1fb19c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1fb19cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1fb1a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fb1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fb1a4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1fb1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fb1a8: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x1fb1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x1fb1ac: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1fb1acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1fb1b0: 0x3c0245a3  lui         $v0, 0x45A3
    ctx->pc = 0x1fb1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17827 << 16));
    // 0x1fb1b4: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x1fb1b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fb1b8: 0x3442ab34  ori         $v0, $v0, 0xAB34
    ctx->pc = 0x1fb1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43828);
    // 0x1fb1bc: 0xc60100e8  lwc1        $f1, 0xE8($s0)
    ctx->pc = 0x1fb1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fb1c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fb1c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb1c4: 0x0  nop
    ctx->pc = 0x1fb1c4u;
    // NOP
    // 0x1fb1c8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fb1c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb1cc: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB1CCu;
    {
        const bool branch_taken_0x1fb1cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb1cc) {
            ctx->pc = 0x1FB1D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB1CCu;
            // 0x1fb1d0: 0x9242035a  lbu         $v0, 0x35A($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 858)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB1DCu;
            goto label_1fb1dc;
        }
    }
    ctx->pc = 0x1FB1D4u;
    // 0x1fb1d4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1FB1D4u;
    {
        const bool branch_taken_0x1fb1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1D4u;
        // 0x1fb1d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb1d4) {
            ctx->pc = 0x1FB27Cu;
            goto label_1fb27c;
        }
    }
    ctx->pc = 0x1FB1DCu;
label_1fb1dc:
    // 0x1fb1dc: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FB1DCu;
    {
        const bool branch_taken_0x1fb1dc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1fb1dc) {
            ctx->pc = 0x1FB1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB1DCu;
            // 0x1fb1e0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB1F0u;
            goto label_1fb1f0;
        }
    }
    ctx->pc = 0x1FB1E4u;
    // 0x1fb1e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fb1e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb1e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB1E8u;
    {
        const bool branch_taken_0x1fb1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1E8u;
        // 0x1fb1ec: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb1e8) {
            ctx->pc = 0x1FB208u;
            goto label_1fb208;
        }
    }
    ctx->pc = 0x1FB1F0u;
label_1fb1f0:
    // 0x1fb1f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fb1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1fb1f4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1fb1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1fb1f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fb1f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb1fc: 0x0  nop
    ctx->pc = 0x1fb1fcu;
    // NOP
    // 0x1fb200: 0x46800560  cvt.s.w     $f21, $f0
    ctx->pc = 0x1fb200u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x1fb204: 0x4615ad40  add.s       $f21, $f21, $f21
    ctx->pc = 0x1fb204u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
label_1fb208:
    // 0x1fb208: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x1fb208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x1fb20c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1fb20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1fb210: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1fb210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1fb214: 0xc2ff448  jal         func_BFD120
    ctx->pc = 0x1FB214u;
    SET_GPR_U32(ctx, 31, 0x1FB21Cu);
    ctx->pc = 0x1FB218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB214u;
    // 0x1fb218: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFD120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFD120u, 0x1FB214u, 0x1FB21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB21Cu;
label_1fb21c:
    // 0x1fb21c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fb21cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb220: 0x0  nop
    ctx->pc = 0x1fb220u;
    // NOP
    // 0x1fb224: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1fb224u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fb228: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x1fb228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x1fb22c: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x1fb22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1fb230: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1fb230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1fb234: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fb234u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fb238: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fb238u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb23c: 0x0  nop
    ctx->pc = 0x1fb23cu;
    // NOP
    // 0x1fb240: 0x4602081a  mula.s      $f1, $f2
    ctx->pc = 0x1fb240u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x1fb244: 0x4615a05c  madd.s      $f1, $f20, $f21
    ctx->pc = 0x1fb244u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[21]));
    // 0x1fb248: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fb248u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb24c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB24Cu;
    {
        const bool branch_taken_0x1fb24c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb24c) {
            ctx->pc = 0x1FB250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB24Cu;
            // 0x1fb250: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB264u;
            goto label_1fb264;
        }
    }
    ctx->pc = 0x1FB254u;
    // 0x1fb254: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fb254u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fb258: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1fb258u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1fb25c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB25Cu;
    {
        const bool branch_taken_0x1fb25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB25Cu;
        // 0x1fb260: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb25c) {
            ctx->pc = 0x1FB27Cu;
            goto label_1fb27c;
        }
    }
    ctx->pc = 0x1FB264u;
label_1fb264:
    // 0x1fb264: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1fb264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1fb268: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fb268u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fb26c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1fb26cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1fb270: 0x0  nop
    ctx->pc = 0x1fb270u;
    // NOP
    // 0x1fb274: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1fb274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1fb278: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1fb278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1fb27c:
    // 0x1fb27c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1fb27cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fb280: 0xc0aa6d4  jal         func_2A9B50
    ctx->pc = 0x1FB280u;
    SET_GPR_U32(ctx, 31, 0x1FB288u);
    ctx->pc = 0x1FB284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB280u;
    // 0x1fb284: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9B50u, 0x1FB280u, 0x1FB288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB288u;
label_1fb288:
    // 0x1fb288: 0x12200050  beqz        $s1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1FB288u;
    {
        const bool branch_taken_0x1fb288 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb288) {
            ctx->pc = 0x1FB3CCu;
            goto label_1fb3cc;
        }
    }
    ctx->pc = 0x1FB290u;
    // 0x1fb290: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1fb290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1fb294: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1fb294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fb298: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1fb298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1fb29c: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1FB29Cu;
    {
        const bool branch_taken_0x1fb29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb29c) {
            ctx->pc = 0x1FB3CCu;
            goto label_1fb3cc;
        }
    }
    ctx->pc = 0x1FB2A4u;
    // 0x1fb2a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fb2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fb2a8: 0x904415e4  lbu         $a0, 0x15E4($v0)
    ctx->pc = 0x1fb2a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1fb2ac: 0x4820004  bltzl       $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FB2ACu;
    {
        const bool branch_taken_0x1fb2ac = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1fb2ac) {
            ctx->pc = 0x1FB2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB2ACu;
            // 0x1fb2b0: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB2C0u;
            goto label_1fb2c0;
        }
    }
    ctx->pc = 0x1FB2B4u;
    // 0x1fb2b4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fb2b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb2b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB2B8u;
    {
        const bool branch_taken_0x1fb2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2B8u;
        // 0x1fb2bc: 0x46800120  cvt.s.w     $f4, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb2b8) {
            ctx->pc = 0x1FB2D8u;
            goto label_1fb2d8;
        }
    }
    ctx->pc = 0x1FB2C0u;
label_1fb2c0:
    // 0x1fb2c0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1fb2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1fb2c4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1fb2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1fb2c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fb2c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb2cc: 0x0  nop
    ctx->pc = 0x1fb2ccu;
    // NOP
    // 0x1fb2d0: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1fb2d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1fb2d4: 0x46042100  add.s       $f4, $f4, $f4
    ctx->pc = 0x1fb2d4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_1fb2d8:
    // 0x1fb2d8: 0xc60300f0  lwc1        $f3, 0xF0($s0)
    ctx->pc = 0x1fb2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fb2dc: 0x3c024020  lui         $v0, 0x4020
    ctx->pc = 0x1fb2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
    // 0x1fb2e0: 0xc60100e0  lwc1        $f1, 0xE0($s0)
    ctx->pc = 0x1fb2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fb2e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fb2e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb2e8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fb2e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fb2ec: 0x0  nop
    ctx->pc = 0x1fb2ecu;
    // NOP
    // 0x1fb2f0: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x1fb2f0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x1fb2f4: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1fb2f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1fb2f8: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x1fb2f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x1fb2fc: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x1fb2fcu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x1fb300: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x1fb300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x1fb304: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1fb304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fb308: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fb308u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb30c: 0x0  nop
    ctx->pc = 0x1fb30cu;
    // NOP
    // 0x1fb310: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fb310u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb314: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x1FB314u;
    {
        const bool branch_taken_0x1fb314 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb314) {
            ctx->pc = 0x1FB3CCu;
            goto label_1fb3cc;
        }
    }
    ctx->pc = 0x1FB31Cu;
    // 0x1fb31c: 0x4820004  bltzl       $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FB31Cu;
    {
        const bool branch_taken_0x1fb31c = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1fb31c) {
            ctx->pc = 0x1FB320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB31Cu;
            // 0x1fb320: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB330u;
            goto label_1fb330;
        }
    }
    ctx->pc = 0x1FB324u;
    // 0x1fb324: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fb324u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb328: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB328u;
    {
        const bool branch_taken_0x1fb328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB328u;
        // 0x1fb32c: 0x46800120  cvt.s.w     $f4, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb328) {
            ctx->pc = 0x1FB348u;
            goto label_1fb348;
        }
    }
    ctx->pc = 0x1FB330u;
label_1fb330:
    // 0x1fb330: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1fb330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1fb334: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1fb334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1fb338: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fb338u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb33c: 0x0  nop
    ctx->pc = 0x1fb33cu;
    // NOP
    // 0x1fb340: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1fb340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1fb344: 0x46042100  add.s       $f4, $f4, $f4
    ctx->pc = 0x1fb344u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_1fb348:
    // 0x1fb348: 0xc60300f8  lwc1        $f3, 0xF8($s0)
    ctx->pc = 0x1fb348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fb34c: 0x3c024020  lui         $v0, 0x4020
    ctx->pc = 0x1fb34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
    // 0x1fb350: 0xc60100e8  lwc1        $f1, 0xE8($s0)
    ctx->pc = 0x1fb350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fb354: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fb354u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb358: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fb358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fb35c: 0x0  nop
    ctx->pc = 0x1fb35cu;
    // NOP
    // 0x1fb360: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x1fb360u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x1fb364: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1fb364u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1fb368: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x1fb368u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x1fb36c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x1fb36cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x1fb370: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x1fb370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x1fb374: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1fb374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fb378: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fb378u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb37c: 0x0  nop
    ctx->pc = 0x1fb37cu;
    // NOP
    // 0x1fb380: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fb380u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fb384: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x1FB384u;
    {
        const bool branch_taken_0x1fb384 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fb384) {
            ctx->pc = 0x1FB3CCu;
            goto label_1fb3cc;
        }
    }
    ctx->pc = 0x1FB38Cu;
    // 0x1fb38c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1fb38cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1fb390:
    // 0x1fb390: 0x2a210017  slti        $at, $s1, 0x17
    ctx->pc = 0x1fb390u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1fb394: 0x1420ff7b  bnez        $at, . + 4 + (-0x85 << 2)
    ctx->pc = 0x1FB394u;
    {
        const bool branch_taken_0x1fb394 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB394u;
        // 0x1fb398: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb394) {
            ctx->pc = 0x1FB184u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb184;
        }
    }
    ctx->pc = 0x1FB39Cu;
    // 0x1fb39c: 0xc0aa8ac  jal         func_2AA2B0
    ctx->pc = 0x1FB39Cu;
    SET_GPR_U32(ctx, 31, 0x1FB3A4u);
    ctx->pc = 0x2AA2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA2B0u, 0x1FB39Cu, 0x1FB3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3A4u;
label_1fb3a4:
    // 0x1fb3a4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1FB3A4u;
    {
        const bool branch_taken_0x1fb3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3A4u;
        // 0x1fb3a8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3a4) {
            ctx->pc = 0x1FB3F4u;
            goto label_1fb3f4;
        }
    }
    ctx->pc = 0x1FB3ACu;
label_1fb3ac:
    // 0x1fb3ac: 0xc0a6dcc  jal         func_29B730
    ctx->pc = 0x1FB3ACu;
    SET_GPR_U32(ctx, 31, 0x1FB3B4u);
    ctx->pc = 0x29B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B730u, 0x1FB3ACu, 0x1FB3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3B4u;
label_1fb3b4:
    // 0x1fb3b4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1FB3B4u;
    {
        const bool branch_taken_0x1fb3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb3b4) {
            ctx->pc = 0x1FB3F0u;
            goto label_1fb3f0;
        }
    }
    ctx->pc = 0x1FB3BCu;
label_1fb3bc:
    // 0x1fb3bc: 0xc0aa6bc  jal         func_2A9AF0
    ctx->pc = 0x1FB3BCu;
    SET_GPR_U32(ctx, 31, 0x1FB3C4u);
    ctx->pc = 0x1FB3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB3BCu;
    // 0x1fb3c0: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9AF0u, 0x1FB3BCu, 0x1FB3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3C4u;
label_1fb3c4:
    // 0x1fb3c4: 0x1000ff03  b           . + 4 + (-0xFD << 2)
    ctx->pc = 0x1FB3C4u;
    {
        const bool branch_taken_0x1fb3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3C4u;
        // 0x1fb3c8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3c4) {
            ctx->pc = 0x1FAFD4u;
            return;
        }
    }
    ctx->pc = 0x1FB3CCu;
label_1fb3cc:
    // 0x1fb3cc: 0xc0aa6c0  jal         func_2A9B00
    ctx->pc = 0x1FB3CCu;
    SET_GPR_U32(ctx, 31, 0x1FB3D4u);
    ctx->pc = 0x2A9B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9B00u, 0x1FB3CCu, 0x1FB3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3D4u;
label_1fb3d4:
    // 0x1fb3d4: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1fb3d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1fb3d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fb3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb3dc: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x1fb3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x1fb3e0: 0xc0aa6c4  jal         func_2A9B10
    ctx->pc = 0x1FB3E0u;
    SET_GPR_U32(ctx, 31, 0x1FB3E8u);
    ctx->pc = 0x1FB3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB3E0u;
    // 0x1fb3e4: 0x622025  or          $a0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9B10u, 0x1FB3E0u, 0x1FB3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3E8u;
label_1fb3e8:
    // 0x1fb3e8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1FB3E8u;
    {
        const bool branch_taken_0x1fb3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3E8u;
        // 0x1fb3ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3e8) {
            ctx->pc = 0x1FB390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb390;
        }
    }
    ctx->pc = 0x1FB3F0u;
label_1fb3f0:
    // 0x1fb3f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1fb3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1fb3f4:
    // 0x1fb3f4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1fb3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1fb3f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1fb3f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fb3fc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1fb3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fb400: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1fb400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fb404: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fb404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb408: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB408u;
        // 0x1fb40c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB410u;
}
