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

// Function: sub_00266970
// Address: 0x266970 - 0x266b90
void sub_00266970_0x266970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266970_0x266970");
#endif

    switch (ctx->pc) {
        case 0x266984u: goto label_266984;
        case 0x2669b8u: goto label_2669b8;
        case 0x2669c0u: goto label_2669c0;
        case 0x2669ecu: goto label_2669ec;
        case 0x266a10u: goto label_266a10;
        case 0x266a48u: goto label_266a48;
        case 0x266a70u: goto label_266a70;
        case 0x266ac4u: goto label_266ac4;
        case 0x266b20u: goto label_266b20;
        case 0x266b28u: goto label_266b28;
        case 0x266b30u: goto label_266b30;
        case 0x266b38u: goto label_266b38;
        case 0x266b44u: goto label_266b44;
        case 0x266b4cu: goto label_266b4c;
        case 0x266b58u: goto label_266b58;
        case 0x266b60u: goto label_266b60;
        case 0x266b68u: goto label_266b68;
        default: break;
    }

    ctx->pc = 0x266970u;

    // 0x266970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266974: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26697c: 0xc25d3f4  jal         func_974FD0
    ctx->pc = 0x26697Cu;
    SET_GPR_U32(ctx, 31, 0x266984u);
    ctx->pc = 0x266980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26697Cu;
    // 0x266980: 0x904417cd  lbu         $a0, 0x17CD($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6093)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974FD0u, 0x26697Cu, 0x266984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266984u;
label_266984:
    // 0x266984: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x266984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x266988: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x266988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x26698c: 0xa0601912  sb          $zero, 0x1912($v1)
    ctx->pc = 0x26698cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571912u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571912u, _value); } while (0);
    // 0x266990: 0xa440fc38  sh          $zero, -0x3C8($v0)
    ctx->pc = 0x266990u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FC38u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0xC7FC38u, _value); } while (0);
    // 0x266994: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x266994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x266998: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x266998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x26699c: 0xa460fc3c  sh          $zero, -0x3C4($v1)
    ctx->pc = 0x26699cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FC3Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0xC7FC3Cu, _value); } while (0);
    // 0x2669a0: 0xa440fc3a  sh          $zero, -0x3C6($v0)
    ctx->pc = 0x2669a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xC7FC3Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0xC7FC3Au, _value); } while (0);
    // 0x2669a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2669a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2669a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2669a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2669ac: 0xa0601d7b  sb          $zero, 0x1D7B($v1)
    ctx->pc = 0x2669acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571D7Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571D7Bu, _value); } while (0);
    // 0x2669b0: 0xc2bcb90  jal         func_AF2E40
    ctx->pc = 0x2669B0u;
    SET_GPR_U32(ctx, 31, 0x2669B8u);
    ctx->pc = 0x2669B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2669B0u;
    // 0x2669b4: 0xa0401913  sb          $zero, 0x1913($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6419), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF2E40u, 0x2669B0u, 0x2669B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2669B8u;
label_2669b8:
    // 0x2669b8: 0xc0ad600  jal         func_2B5800
    ctx->pc = 0x2669B8u;
    SET_GPR_U32(ctx, 31, 0x2669C0u);
    ctx->pc = 0x2B5800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5800u, 0x2669B8u, 0x2669C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2669C0u;
label_2669c0:
    // 0x2669c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2669c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2669c4: 0x904217cd  lbu         $v0, 0x17CD($v0)
    ctx->pc = 0x2669c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x2669c8: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2669C8u;
    {
        const bool branch_taken_0x2669c8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2669c8) {
            ctx->pc = 0x2669ECu;
            goto label_2669ec;
        }
    }
    ctx->pc = 0x2669D0u;
    // 0x2669d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2669d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2669d4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2669d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2669d8: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2669d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2669dc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2669DCu;
    {
        const bool branch_taken_0x2669dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2669dc) {
            ctx->pc = 0x2669ECu;
            goto label_2669ec;
        }
    }
    ctx->pc = 0x2669E4u;
    // 0x2669e4: 0xc23d8d4  jal         func_8F6350
    ctx->pc = 0x2669E4u;
    SET_GPR_U32(ctx, 31, 0x2669ECu);
    ctx->pc = 0x8F6350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8F6350u, 0x2669E4u, 0x2669ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2669ECu;
label_2669ec:
    // 0x2669ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2669ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2669f0: 0x904217cd  lbu         $v0, 0x17CD($v0)
    ctx->pc = 0x2669f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x2669f4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2669F4u;
    {
        const bool branch_taken_0x2669f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2669f4) {
            ctx->pc = 0x266AB8u;
            goto label_266ab8;
        }
    }
    ctx->pc = 0x2669FCu;
    // 0x2669fc: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2669fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x266a00: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x266a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x266a04: 0x24c6e1f0  addiu       $a2, $a2, -0x1E10
    ctx->pc = 0x266a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959600));
    // 0x266a08: 0x24a5fab0  addiu       $a1, $a1, -0x550
    ctx->pc = 0x266a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965936));
    // 0x266a0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x266a0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_266a10:
    // 0x266a10: 0x90c301d8  lbu         $v1, 0x1D8($a2)
    ctx->pc = 0x266a10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 472)));
    // 0x266a14: 0x90a201d8  lbu         $v0, 0x1D8($a1)
    ctx->pc = 0x266a14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 472)));
    // 0x266a18: 0xa0c201d8  sb          $v0, 0x1D8($a2)
    ctx->pc = 0x266a18u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 472), (uint8_t)GPR_U32(ctx, 2));
    // 0x266a1c: 0xa0a301d8  sb          $v1, 0x1D8($a1)
    ctx->pc = 0x266a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 472), (uint8_t)GPR_U32(ctx, 3));
    // 0x266a20: 0x90c201d7  lbu         $v0, 0x1D7($a2)
    ctx->pc = 0x266a20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 471)));
    // 0x266a24: 0x2841000c  slti        $at, $v0, 0xC
    ctx->pc = 0x266a24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x266a28: 0x5020004d  beql        $at, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x266A28u;
    {
        const bool branch_taken_0x266a28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x266a28) {
            ctx->pc = 0x266A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266A28u;
            // 0x266a2c: 0x2442fff5  addiu       $v0, $v0, -0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266B60u;
            goto label_266b60;
        }
    }
    ctx->pc = 0x266A30u;
    // 0x266a30: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x266A30u;
    {
        const bool branch_taken_0x266a30 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x266a30) {
            ctx->pc = 0x266A48u;
            goto label_266a48;
        }
    }
    ctx->pc = 0x266A38u;
    // 0x266a38: 0x90c201d7  lbu         $v0, 0x1D7($a2)
    ctx->pc = 0x266a38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 471)));
    // 0x266a3c: 0x2442000b  addiu       $v0, $v0, 0xB
    ctx->pc = 0x266a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    // 0x266a40: 0xa0c201d7  sb          $v0, 0x1D7($a2)
    ctx->pc = 0x266a40u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 471), (uint8_t)GPR_U32(ctx, 2));
    // 0x266a44: 0x0  nop
    ctx->pc = 0x266a44u;
    // NOP
label_266a48:
    // 0x266a48: 0x90a201d7  lbu         $v0, 0x1D7($a1)
    ctx->pc = 0x266a48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 471)));
    // 0x266a4c: 0x2841000c  slti        $at, $v0, 0xC
    ctx->pc = 0x266a4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x266a50: 0x10200045  beqz        $at, . + 4 + (0x45 << 2)
    ctx->pc = 0x266A50u;
    {
        const bool branch_taken_0x266a50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x266a50) {
            ctx->pc = 0x266B68u;
            goto label_266b68;
        }
    }
    ctx->pc = 0x266A58u;
    // 0x266a58: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x266A58u;
    {
        const bool branch_taken_0x266a58 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x266a58) {
            ctx->pc = 0x266A70u;
            goto label_266a70;
        }
    }
    ctx->pc = 0x266A60u;
    // 0x266a60: 0x90a201d7  lbu         $v0, 0x1D7($a1)
    ctx->pc = 0x266a60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 471)));
    // 0x266a64: 0x2442000b  addiu       $v0, $v0, 0xB
    ctx->pc = 0x266a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    // 0x266a68: 0xa0a201d7  sb          $v0, 0x1D7($a1)
    ctx->pc = 0x266a68u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 471), (uint8_t)GPR_U32(ctx, 2));
    // 0x266a6c: 0x0  nop
    ctx->pc = 0x266a6cu;
    // NOP
label_266a70:
    // 0x266a70: 0x90c401d7  lbu         $a0, 0x1D7($a2)
    ctx->pc = 0x266a70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 471)));
    // 0x266a74: 0x90a301d7  lbu         $v1, 0x1D7($a1)
    ctx->pc = 0x266a74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 471)));
    // 0x266a78: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x266a78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x266a7c: 0x28e2000b  slti        $v0, $a3, 0xB
    ctx->pc = 0x266a7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x266a80: 0xa0c301d7  sb          $v1, 0x1D7($a2)
    ctx->pc = 0x266a80u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 471), (uint8_t)GPR_U32(ctx, 3));
    // 0x266a84: 0xa0a401d7  sb          $a0, 0x1D7($a1)
    ctx->pc = 0x266a84u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 471), (uint8_t)GPR_U32(ctx, 4));
    // 0x266a88: 0x90c401fc  lbu         $a0, 0x1FC($a2)
    ctx->pc = 0x266a88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 508)));
    // 0x266a8c: 0x90a301fc  lbu         $v1, 0x1FC($a1)
    ctx->pc = 0x266a8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 508)));
    // 0x266a90: 0xa0c301fc  sb          $v1, 0x1FC($a2)
    ctx->pc = 0x266a90u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 508), (uint8_t)GPR_U32(ctx, 3));
    // 0x266a94: 0xa0a401fc  sb          $a0, 0x1FC($a1)
    ctx->pc = 0x266a94u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 508), (uint8_t)GPR_U32(ctx, 4));
    // 0x266a98: 0x90c401fd  lbu         $a0, 0x1FD($a2)
    ctx->pc = 0x266a98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 509)));
    // 0x266a9c: 0x90a301fd  lbu         $v1, 0x1FD($a1)
    ctx->pc = 0x266a9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 509)));
    // 0x266aa0: 0xa0c301fd  sb          $v1, 0x1FD($a2)
    ctx->pc = 0x266aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 509), (uint8_t)GPR_U32(ctx, 3));
    // 0x266aa4: 0xa0a401fd  sb          $a0, 0x1FD($a1)
    ctx->pc = 0x266aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 509), (uint8_t)GPR_U32(ctx, 4));
    // 0x266aa8: 0x24c60240  addiu       $a2, $a2, 0x240
    ctx->pc = 0x266aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 576));
    // 0x266aac: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x266AACu;
    {
        const bool branch_taken_0x266aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x266AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AACu;
        // 0x266ab0: 0x24a50240  addiu       $a1, $a1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266aac) {
            ctx->pc = 0x266A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266a10;
        }
    }
    ctx->pc = 0x266AB4u;
    // 0x266ab4: 0x0  nop
    ctx->pc = 0x266ab4u;
    // NOP
label_266ab8:
    // 0x266ab8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x266ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x266abc: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x266abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x266ac0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x266ac0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_266ac4:
    // 0x266ac4: 0xa0800016  sb          $zero, 0x16($a0)
    ctx->pc = 0x266ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x266ac8: 0x24630007  addiu       $v1, $v1, 0x7
    ctx->pc = 0x266ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x266acc: 0xa4800018  sh          $zero, 0x18($a0)
    ctx->pc = 0x266accu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x266ad0: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x266ad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x266ad4: 0xa0800256  sb          $zero, 0x256($a0)
    ctx->pc = 0x266ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 598), (uint8_t)GPR_U32(ctx, 0));
    // 0x266ad8: 0xa4800258  sh          $zero, 0x258($a0)
    ctx->pc = 0x266ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 600), (uint16_t)GPR_U32(ctx, 0));
    // 0x266adc: 0xa0800496  sb          $zero, 0x496($a0)
    ctx->pc = 0x266adcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1174), (uint8_t)GPR_U32(ctx, 0));
    // 0x266ae0: 0xa4800498  sh          $zero, 0x498($a0)
    ctx->pc = 0x266ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1176), (uint16_t)GPR_U32(ctx, 0));
    // 0x266ae4: 0xa08006d6  sb          $zero, 0x6D6($a0)
    ctx->pc = 0x266ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1750), (uint8_t)GPR_U32(ctx, 0));
    // 0x266ae8: 0xa48006d8  sh          $zero, 0x6D8($a0)
    ctx->pc = 0x266ae8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1752), (uint16_t)GPR_U32(ctx, 0));
    // 0x266aec: 0xa0800916  sb          $zero, 0x916($a0)
    ctx->pc = 0x266aecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2326), (uint8_t)GPR_U32(ctx, 0));
    // 0x266af0: 0xa4800918  sh          $zero, 0x918($a0)
    ctx->pc = 0x266af0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2328), (uint16_t)GPR_U32(ctx, 0));
    // 0x266af4: 0xa0800b56  sb          $zero, 0xB56($a0)
    ctx->pc = 0x266af4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2902), (uint8_t)GPR_U32(ctx, 0));
    // 0x266af8: 0xa4800b58  sh          $zero, 0xB58($a0)
    ctx->pc = 0x266af8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2904), (uint16_t)GPR_U32(ctx, 0));
    // 0x266afc: 0xa0800d96  sb          $zero, 0xD96($a0)
    ctx->pc = 0x266afcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3478), (uint8_t)GPR_U32(ctx, 0));
    // 0x266b00: 0xa4800d98  sh          $zero, 0xD98($a0)
    ctx->pc = 0x266b00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 3480), (uint16_t)GPR_U32(ctx, 0));
    // 0x266b04: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x266B04u;
    {
        const bool branch_taken_0x266b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x266B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B04u;
        // 0x266b08: 0x24840fc0  addiu       $a0, $a0, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b04) {
            ctx->pc = 0x266AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266ac4;
        }
    }
    ctx->pc = 0x266B0Cu;
    // 0x266b0c: 0xa0800016  sb          $zero, 0x16($a0)
    ctx->pc = 0x266b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x266b10: 0xa4800018  sh          $zero, 0x18($a0)
    ctx->pc = 0x266b10u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x266b14: 0xa0800256  sb          $zero, 0x256($a0)
    ctx->pc = 0x266b14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 598), (uint8_t)GPR_U32(ctx, 0));
    // 0x266b18: 0xc09b428  jal         func_26D0A0
    ctx->pc = 0x266B18u;
    SET_GPR_U32(ctx, 31, 0x266B20u);
    ctx->pc = 0x266B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266B18u;
    // 0x266b1c: 0xa4800258  sh          $zero, 0x258($a0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 4), 600), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D0A0u, 0x266B18u, 0x266B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B20u;
label_266b20:
    // 0x266b20: 0xc09b420  jal         func_26D080
    ctx->pc = 0x266B20u;
    SET_GPR_U32(ctx, 31, 0x266B28u);
    ctx->pc = 0x26D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D080u, 0x266B20u, 0x266B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B28u;
label_266b28:
    // 0x266b28: 0xc09b418  jal         func_26D060
    ctx->pc = 0x266B28u;
    SET_GPR_U32(ctx, 31, 0x266B30u);
    ctx->pc = 0x26D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D060u, 0x266B28u, 0x266B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B30u;
label_266b30:
    // 0x266b30: 0xc09b364  jal         func_26CD90
    ctx->pc = 0x266B30u;
    SET_GPR_U32(ctx, 31, 0x266B38u);
    ctx->pc = 0x26CD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CD90u, 0x266B30u, 0x266B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B38u;
label_266b38:
    // 0x266b38: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266b3c: 0xc09b31c  jal         func_26CC70
    ctx->pc = 0x266B3Cu;
    SET_GPR_U32(ctx, 31, 0x266B44u);
    ctx->pc = 0x266B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266B3Cu;
    // 0x266b40: 0x904417cd  lbu         $a0, 0x17CD($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6093)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CC70u, 0x266B3Cu, 0x266B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B44u;
label_266b44:
    // 0x266b44: 0xc2e4ec4  jal         func_B93B10
    ctx->pc = 0x266B44u;
    SET_GPR_U32(ctx, 31, 0x266B4Cu);
    ctx->pc = 0xB93B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93B10u, 0x266B44u, 0x266B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B4Cu;
label_266b4c:
    // 0x266b4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266b50: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x266B50u;
    SET_GPR_U32(ctx, 31, 0x266B58u);
    ctx->pc = 0x266B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266B50u;
    // 0x266b54: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x266B50u, 0x266B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B58u;
label_266b58:
    // 0x266b58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x266B58u;
    {
        const bool branch_taken_0x266b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266b58) {
            ctx->pc = 0x266B78u;
            goto label_266b78;
        }
    }
    ctx->pc = 0x266B60u;
label_266b60:
    // 0x266b60: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x266B60u;
    {
        const bool branch_taken_0x266b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B60u;
        // 0x266b64: 0xa0c201d7  sb          $v0, 0x1D7($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 471), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b60) {
            ctx->pc = 0x266A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266a48;
        }
    }
    ctx->pc = 0x266B68u;
label_266b68:
    // 0x266b68: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x266b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x266b6c: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x266B6Cu;
    {
        const bool branch_taken_0x266b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B6Cu;
        // 0x266b70: 0xa0a201d7  sb          $v0, 0x1D7($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 471), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b6c) {
            ctx->pc = 0x266A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266a70;
        }
    }
    ctx->pc = 0x266B74u;
    // 0x266b74: 0x0  nop
    ctx->pc = 0x266b74u;
    // NOP
label_266b78:
    // 0x266b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x266B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B7Cu;
        // 0x266b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266B84u;
    // 0x266b84: 0x0  nop
    ctx->pc = 0x266b84u;
    // NOP
    // 0x266b88: 0x0  nop
    ctx->pc = 0x266b88u;
    // NOP
    // 0x266b8c: 0x0  nop
    ctx->pc = 0x266b8cu;
    // NOP
    ctx->pc = 0x266b90u;
}
