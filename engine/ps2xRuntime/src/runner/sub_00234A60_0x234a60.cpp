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

// Function: sub_00234A60
// Address: 0x234a60 - 0x234be0
void sub_00234A60_0x234a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234A60_0x234a60");
#endif

    switch (ctx->pc) {
        case 0x234a70u: goto label_234a70;
        case 0x234a84u: goto label_234a84;
        case 0x234ad4u: goto label_234ad4;
        case 0x234b04u: goto label_234b04;
        case 0x234b0cu: goto label_234b0c;
        case 0x234b14u: goto label_234b14;
        case 0x234b20u: goto label_234b20;
        case 0x234b28u: goto label_234b28;
        case 0x234b3cu: goto label_234b3c;
        case 0x234b48u: goto label_234b48;
        case 0x234b70u: goto label_234b70;
        case 0x234b78u: goto label_234b78;
        case 0x234b80u: goto label_234b80;
        case 0x234b9cu: goto label_234b9c;
        case 0x234ba4u: goto label_234ba4;
        case 0x234bb8u: goto label_234bb8;
        case 0x234bc0u: goto label_234bc0;
        case 0x234bccu: goto label_234bcc;
        default: break;
    }

    ctx->pc = 0x234a60u;

    // 0x234a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234a64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x234a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x234a68: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x234A68u;
    SET_GPR_U32(ctx, 31, 0x234A70u);
    ctx->pc = 0x234A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A68u;
    // 0x234a6c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x234A68u, 0x234A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A70u;
label_234a70:
    // 0x234a70: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x234a70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x234a74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x234a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234a78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x234a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x234a7c: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x234A7Cu;
    SET_GPR_U32(ctx, 31, 0x234A84u);
    ctx->pc = 0x234A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A7Cu;
    // 0x234a80: 0xa04315b9  sb          $v1, 0x15B9($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5561), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x234A7Cu, 0x234A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A84u;
label_234a84:
    // 0x234a84: 0x9046000f  lbu         $a2, 0xF($v0)
    ctx->pc = 0x234a84u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x234a88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x234a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x234a8c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x234a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x234a90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x234a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x234a94: 0x90451609  lbu         $a1, 0x1609($v0)
    ctx->pc = 0x234a94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571609u));
    // 0x234a98: 0x10a40039  beq         $a1, $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x234A98u;
    {
        const bool branch_taken_0x234a98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x234A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A98u;
        // 0x234a9c: 0xa06615ba  sb          $a2, 0x15BA($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5562), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234a98) {
            ctx->pc = 0x234B80u;
            goto label_234b80;
        }
    }
    ctx->pc = 0x234AA0u;
    // 0x234aa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234aa4: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x234AA4u;
    {
        const bool branch_taken_0x234aa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x234aa4) {
            ctx->pc = 0x234B04u;
            goto label_234b04;
        }
    }
    ctx->pc = 0x234AACu;
    // 0x234aac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x234aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x234ab0: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x234AB0u;
    {
        const bool branch_taken_0x234ab0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x234ab0) {
            ctx->pc = 0x234B04u;
            goto label_234b04;
        }
    }
    ctx->pc = 0x234AB8u;
    // 0x234ab8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x234ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x234abc: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x234ABCu;
    {
        const bool branch_taken_0x234abc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x234abc) {
            ctx->pc = 0x234B04u;
            goto label_234b04;
        }
    }
    ctx->pc = 0x234AC4u;
    // 0x234ac4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x234ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x234ac8: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x234AC8u;
    {
        const bool branch_taken_0x234ac8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x234ac8) {
            ctx->pc = 0x234B04u;
            goto label_234b04;
        }
    }
    ctx->pc = 0x234AD0u;
    // 0x234ad0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x234ad0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234ad4:
    // 0x234ad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234ad8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x234AD8u;
    {
        const bool branch_taken_0x234ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x234ad8) {
            ctx->pc = 0x234B0Cu;
            goto label_234b0c;
        }
    }
    ctx->pc = 0x234AE0u;
    // 0x234ae0: 0x93829d74  lbu         $v0, -0x628C($gp)
    ctx->pc = 0x234ae0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942068)));
    // 0x234ae4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x234ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x234ae8: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x234ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x234aec: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x234AECu;
    {
        const bool branch_taken_0x234aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234aec) {
            ctx->pc = 0x234B80u;
            goto label_234b80;
        }
    }
    ctx->pc = 0x234AF4u;
    // 0x234af4: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x234af4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x234af8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x234af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x234afc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x234AFCu;
    {
        const bool branch_taken_0x234afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234AFCu;
        // 0x234b00: 0xa04315ca  sb          $v1, 0x15CA($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5578), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234afc) {
            ctx->pc = 0x234B80u;
            goto label_234b80;
        }
    }
    ctx->pc = 0x234B04u;
label_234b04:
    // 0x234b04: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x234B04u;
    {
        const bool branch_taken_0x234b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B04u;
        // 0x234b08: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b04) {
            ctx->pc = 0x234AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234ad4;
        }
    }
    ctx->pc = 0x234B0Cu;
label_234b0c:
    // 0x234b0c: 0xc087d94  jal         func_21F650
    ctx->pc = 0x234B0Cu;
    SET_GPR_U32(ctx, 31, 0x234B14u);
    ctx->pc = 0x21F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F650u, 0x234B0Cu, 0x234B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B14u;
label_234b14:
    // 0x234b14: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x234b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x234b18: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x234B18u;
    {
        const bool branch_taken_0x234b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B18u;
        // 0x234b1c: 0xa06215ca  sb          $v0, 0x15CA($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5578), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b18) {
            ctx->pc = 0x234B80u;
            goto label_234b80;
        }
    }
    ctx->pc = 0x234B20u;
label_234b20:
    // 0x234b20: 0xc0cd1dc  jal         func_334770
    ctx->pc = 0x234B20u;
    SET_GPR_U32(ctx, 31, 0x234B28u);
    ctx->pc = 0x234B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B20u;
    // 0x234b24: 0x904415b4  lbu         $a0, 0x15B4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334770u, 0x234B20u, 0x234B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B28u;
label_234b28:
    // 0x234b28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x234b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234b2c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x234B2Cu;
    {
        const bool branch_taken_0x234b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x234b2c) {
            ctx->pc = 0x234B3Cu;
            goto label_234b3c;
        }
    }
    ctx->pc = 0x234B34u;
    // 0x234b34: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x234b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x234b38: 0xa04315ca  sb          $v1, 0x15CA($v0)
    ctx->pc = 0x234b38u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5715CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CAu, _value); } while (0);
label_234b3c:
    // 0x234b3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x234b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x234b40: 0xc080cdc  jal         func_203370
    ctx->pc = 0x234B40u;
    SET_GPR_U32(ctx, 31, 0x234B48u);
    ctx->pc = 0x234B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234B40u;
    // 0x234b44: 0x904415ca  lbu         $a0, 0x15CA($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5578)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203370u, 0x234B40u, 0x234B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B48u;
label_234b48:
    // 0x234b48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x234b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x234b4c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x234b4cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x234b50: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x234b50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x234b54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x234b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x234b58: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x234b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x234b5c: 0x1044000f  beq         $v0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x234B5Cu;
    {
        const bool branch_taken_0x234b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x234B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B5Cu;
        // 0x234b60: 0xa06515cb  sb          $a1, 0x15CB($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5579), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b5c) {
            ctx->pc = 0x234B9Cu;
            goto label_234b9c;
        }
    }
    ctx->pc = 0x234B64u;
    // 0x234b64: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x234b64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x234b68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x234b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x234b6c: 0xa04315ce  sb          $v1, 0x15CE($v0)
    ctx->pc = 0x234b6cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5715CEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CEu, _value); } while (0);
label_234b70:
    // 0x234b70: 0xc08ed54  jal         func_23B550
    ctx->pc = 0x234B70u;
    SET_GPR_U32(ctx, 31, 0x234B78u);
    ctx->pc = 0x23B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B550u, 0x234B70u, 0x234B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B78u;
label_234b78:
    // 0x234b78: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x234B78u;
    {
        const bool branch_taken_0x234b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B78u;
        // 0x234b7c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b78) {
            ctx->pc = 0x234BCCu;
            goto label_234bcc;
        }
    }
    ctx->pc = 0x234B80u;
label_234b80:
    // 0x234b80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x234b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x234b84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x234b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x234b88: 0x904215b7  lbu         $v0, 0x15B7($v0)
    ctx->pc = 0x234b88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x234b8c: 0x1443ffeb  bne         $v0, $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x234B8Cu;
    {
        const bool branch_taken_0x234b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x234b8c) {
            ctx->pc = 0x234B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234b3c;
        }
    }
    ctx->pc = 0x234B94u;
    // 0x234b94: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x234B94u;
    {
        const bool branch_taken_0x234b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B94u;
        // 0x234b98: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b94) {
            ctx->pc = 0x234B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234b20;
        }
    }
    ctx->pc = 0x234B9Cu;
label_234b9c:
    // 0x234b9c: 0xc096280  jal         func_258A00
    ctx->pc = 0x234B9Cu;
    SET_GPR_U32(ctx, 31, 0x234BA4u);
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x234B9Cu, 0x234BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234BA4u;
label_234ba4:
    // 0x234ba4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x234BA4u;
    {
        const bool branch_taken_0x234ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234ba4) {
            ctx->pc = 0x234BB8u;
            goto label_234bb8;
        }
    }
    ctx->pc = 0x234BACu;
    // 0x234bac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x234bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x234bb0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x234BB0u;
    {
        const bool branch_taken_0x234bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234BB0u;
        // 0x234bb4: 0xa04015ce  sb          $zero, 0x15CE($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5582), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234bb0) {
            ctx->pc = 0x234B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234b70;
        }
    }
    ctx->pc = 0x234BB8u;
label_234bb8:
    // 0x234bb8: 0xc095f20  jal         func_257C80
    ctx->pc = 0x234BB8u;
    SET_GPR_U32(ctx, 31, 0x234BC0u);
    ctx->pc = 0x257C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257C80u, 0x234BB8u, 0x234BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234BC0u;
label_234bc0:
    // 0x234bc0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x234bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x234bc4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x234BC4u;
    {
        const bool branch_taken_0x234bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234BC4u;
        // 0x234bc8: 0xa06215ce  sb          $v0, 0x15CE($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5582), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234bc4) {
            ctx->pc = 0x234B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234b70;
        }
    }
    ctx->pc = 0x234BCCu;
label_234bcc:
    // 0x234bcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x234bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x234BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234BD0u;
        // 0x234bd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234BD8u;
    // 0x234bd8: 0x0  nop
    ctx->pc = 0x234bd8u;
    // NOP
    // 0x234bdc: 0x0  nop
    ctx->pc = 0x234bdcu;
    // NOP
    ctx->pc = 0x234be0u;
}
