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

// Function: sub_002B5A90
// Address: 0x2b5a90 - 0x2b5ce0
void sub_002B5A90_0x2b5a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5A90_0x2b5a90");
#endif

    switch (ctx->pc) {
        case 0x2b5a98u: goto label_2b5a98;
        case 0x2b5b38u: goto label_2b5b38;
        case 0x2b5b5cu: goto label_2b5b5c;
        case 0x2b5b80u: goto label_2b5b80;
        case 0x2b5bf0u: goto label_2b5bf0;
        case 0x2b5c90u: goto label_2b5c90;
        case 0x2b5cb4u: goto label_2b5cb4;
        default: break;
    }

    ctx->pc = 0x2b5a90u;

    // 0x2b5a90: 0xa0800014  sb          $zero, 0x14($a0)
    ctx->pc = 0x2b5a90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b5a94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2b5a94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b5a98:
    // 0x2b5a98: 0xa35021  addu        $t2, $a1, $v1
    ctx->pc = 0x2b5a98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2b5a9c: 0x834821  addu        $t1, $a0, $v1
    ctx->pc = 0x2b5a9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2b5aa0: 0x91480000  lbu         $t0, 0x0($t2)
    ctx->pc = 0x2b5aa0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b5aa4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2b5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2b5aa8: 0x28670020  slti        $a3, $v1, 0x20
    ctx->pc = 0x2b5aa8u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2b5aac: 0xa128008c  sb          $t0, 0x8C($t1)
    ctx->pc = 0x2b5aacu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 140), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5ab0: 0x91480000  lbu         $t0, 0x0($t2)
    ctx->pc = 0x2b5ab0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b5ab4: 0xa1280028  sb          $t0, 0x28($t1)
    ctx->pc = 0x2b5ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 40), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5ab8: 0x91480001  lbu         $t0, 0x1($t2)
    ctx->pc = 0x2b5ab8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2b5abc: 0xa128008d  sb          $t0, 0x8D($t1)
    ctx->pc = 0x2b5abcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 141), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5ac0: 0x91480001  lbu         $t0, 0x1($t2)
    ctx->pc = 0x2b5ac0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2b5ac4: 0xa1280029  sb          $t0, 0x29($t1)
    ctx->pc = 0x2b5ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 41), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5ac8: 0x91480002  lbu         $t0, 0x2($t2)
    ctx->pc = 0x2b5ac8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x2b5acc: 0xa128008e  sb          $t0, 0x8E($t1)
    ctx->pc = 0x2b5accu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 142), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5ad0: 0x91480002  lbu         $t0, 0x2($t2)
    ctx->pc = 0x2b5ad0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x2b5ad4: 0xa128002a  sb          $t0, 0x2A($t1)
    ctx->pc = 0x2b5ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 42), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5ad8: 0x91480003  lbu         $t0, 0x3($t2)
    ctx->pc = 0x2b5ad8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x2b5adc: 0xa128008f  sb          $t0, 0x8F($t1)
    ctx->pc = 0x2b5adcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 143), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5ae0: 0x91480003  lbu         $t0, 0x3($t2)
    ctx->pc = 0x2b5ae0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x2b5ae4: 0xa128002b  sb          $t0, 0x2B($t1)
    ctx->pc = 0x2b5ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 43), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5ae8: 0x91480004  lbu         $t0, 0x4($t2)
    ctx->pc = 0x2b5ae8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b5aec: 0xa1280090  sb          $t0, 0x90($t1)
    ctx->pc = 0x2b5aecu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 144), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5af0: 0x91480004  lbu         $t0, 0x4($t2)
    ctx->pc = 0x2b5af0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b5af4: 0xa128002c  sb          $t0, 0x2C($t1)
    ctx->pc = 0x2b5af4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 44), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5af8: 0x91480005  lbu         $t0, 0x5($t2)
    ctx->pc = 0x2b5af8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 5)));
    // 0x2b5afc: 0xa1280091  sb          $t0, 0x91($t1)
    ctx->pc = 0x2b5afcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 145), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5b00: 0x91480005  lbu         $t0, 0x5($t2)
    ctx->pc = 0x2b5b00u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 5)));
    // 0x2b5b04: 0xa128002d  sb          $t0, 0x2D($t1)
    ctx->pc = 0x2b5b04u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 45), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5b08: 0x91480006  lbu         $t0, 0x6($t2)
    ctx->pc = 0x2b5b08u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 6)));
    // 0x2b5b0c: 0xa1280092  sb          $t0, 0x92($t1)
    ctx->pc = 0x2b5b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 146), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5b10: 0x91480006  lbu         $t0, 0x6($t2)
    ctx->pc = 0x2b5b10u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 6)));
    // 0x2b5b14: 0xa128002e  sb          $t0, 0x2E($t1)
    ctx->pc = 0x2b5b14u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 46), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5b18: 0x91480007  lbu         $t0, 0x7($t2)
    ctx->pc = 0x2b5b18u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 7)));
    // 0x2b5b1c: 0xa1280093  sb          $t0, 0x93($t1)
    ctx->pc = 0x2b5b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 147), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5b20: 0x91480007  lbu         $t0, 0x7($t2)
    ctx->pc = 0x2b5b20u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 7)));
    // 0x2b5b24: 0x14e0ffdc  bnez        $a3, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2B5B24u;
    {
        const bool branch_taken_0x2b5b24 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5B24u;
        // 0x2b5b28: 0xa128002f  sb          $t0, 0x2F($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 47), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5b24) {
            ctx->pc = 0x2B5A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b5a98;
        }
    }
    ctx->pc = 0x2B5B2Cu;
    // 0x2b5b2c: 0x24870048  addiu       $a3, $a0, 0x48
    ctx->pc = 0x2b5b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x2b5b30: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x2b5b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2b5b34: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x2b5b34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2b5b38:
    // 0x2b5b38: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x2b5b38u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2b5b3c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2b5b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2b5b40: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x2b5b40u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b5b44: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2b5b44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2b5b48: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2b5b48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2b5b4c: 0x1ca0fffa  bgtz        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B5B4Cu;
    {
        const bool branch_taken_0x2b5b4c = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x2b5b4c) {
            ctx->pc = 0x2B5B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b5b38;
        }
    }
    ctx->pc = 0x2B5B54u;
    // 0x2b5b54: 0x248500ac  addiu       $a1, $a0, 0xAC
    ctx->pc = 0x2b5b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 172));
    // 0x2b5b58: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x2b5b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_2b5b5c:
    // 0x2b5b5c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2b5b5cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b5b60: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2b5b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b5b64: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2b5b64u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b5b68: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b5b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b5b6c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b5b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b5b70: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B5B70u;
    {
        const bool branch_taken_0x2b5b70 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x2b5b70) {
            ctx->pc = 0x2B5B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b5b5c;
        }
    }
    ctx->pc = 0x2B5B78u;
    // 0x2b5b78: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5B80u;
label_2b5b80:
    // 0x2b5b80: 0x908a0000  lbu         $t2, 0x0($a0)
    ctx->pc = 0x2b5b80u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b5b84: 0x2406008b  addiu       $a2, $zero, 0x8B
    ctx->pc = 0x2b5b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2b5b88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b5b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b5b8c: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x2b5b8cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x2b5b90: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x2b5b90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x2b5b94: 0x24631490  addiu       $v1, $v1, 0x1490
    ctx->pc = 0x2b5b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5264));
    // 0x2b5b98: 0x25081a21  addiu       $t0, $t0, 0x1A21
    ctx->pc = 0x2b5b98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6689));
    // 0x2b5b9c: 0x24e71a20  addiu       $a3, $a3, 0x1A20
    ctx->pc = 0x2b5b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6688));
    // 0x2b5ba0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b5ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5ba4: 0x1463018  mult        $a2, $t2, $a2
    ctx->pc = 0x2b5ba4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x2b5ba8: 0xa4900  sll         $t1, $t2, 4
    ctx->pc = 0x2b5ba8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x2b5bac: 0x12a5023  subu        $t2, $t1, $t2
    ctx->pc = 0x2b5bacu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2b5bb0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2b5bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2b5bb4: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x2b5bb4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x2b5bb8: 0x24630007  addiu       $v1, $v1, 0x7
    ctx->pc = 0x2b5bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x2b5bbc: 0x12a4823  subu        $t1, $t1, $t2
    ctx->pc = 0x2b5bbcu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2b5bc0: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x2b5bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x2b5bc4: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x2b5bc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x2b5bc8: 0x91080000  lbu         $t0, 0x0($t0)
    ctx->pc = 0x2b5bc8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2b5bcc: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2b5bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2b5bd0: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x2b5bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2b5bd4: 0xa0800014  sb          $zero, 0x14($a0)
    ctx->pc = 0x2b5bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b5bd8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2b5bd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2b5bdc: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2b5bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2b5be0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2b5be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2b5be4: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x2b5be4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2b5be8: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2b5be8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2b5bec: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2b5becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_2b5bf0:
    // 0x2b5bf0: 0x655021  addu        $t2, $v1, $a1
    ctx->pc = 0x2b5bf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b5bf4: 0x854821  addu        $t1, $a0, $a1
    ctx->pc = 0x2b5bf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2b5bf8: 0x91480000  lbu         $t0, 0x0($t2)
    ctx->pc = 0x2b5bf8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b5bfc: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2b5bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x2b5c00: 0x28a70020  slti        $a3, $a1, 0x20
    ctx->pc = 0x2b5c00u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2b5c04: 0xa128008c  sb          $t0, 0x8C($t1)
    ctx->pc = 0x2b5c04u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 140), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c08: 0x91480000  lbu         $t0, 0x0($t2)
    ctx->pc = 0x2b5c08u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b5c0c: 0xa1280028  sb          $t0, 0x28($t1)
    ctx->pc = 0x2b5c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 40), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c10: 0x91480001  lbu         $t0, 0x1($t2)
    ctx->pc = 0x2b5c10u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2b5c14: 0xa128008d  sb          $t0, 0x8D($t1)
    ctx->pc = 0x2b5c14u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 141), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c18: 0x91480001  lbu         $t0, 0x1($t2)
    ctx->pc = 0x2b5c18u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2b5c1c: 0xa1280029  sb          $t0, 0x29($t1)
    ctx->pc = 0x2b5c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 41), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c20: 0x91480002  lbu         $t0, 0x2($t2)
    ctx->pc = 0x2b5c20u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x2b5c24: 0xa128008e  sb          $t0, 0x8E($t1)
    ctx->pc = 0x2b5c24u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 142), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c28: 0x91480002  lbu         $t0, 0x2($t2)
    ctx->pc = 0x2b5c28u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x2b5c2c: 0xa128002a  sb          $t0, 0x2A($t1)
    ctx->pc = 0x2b5c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 42), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c30: 0x91480003  lbu         $t0, 0x3($t2)
    ctx->pc = 0x2b5c30u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x2b5c34: 0xa128008f  sb          $t0, 0x8F($t1)
    ctx->pc = 0x2b5c34u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 143), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c38: 0x91480003  lbu         $t0, 0x3($t2)
    ctx->pc = 0x2b5c38u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x2b5c3c: 0xa128002b  sb          $t0, 0x2B($t1)
    ctx->pc = 0x2b5c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 43), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c40: 0x91480004  lbu         $t0, 0x4($t2)
    ctx->pc = 0x2b5c40u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b5c44: 0xa1280090  sb          $t0, 0x90($t1)
    ctx->pc = 0x2b5c44u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 144), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c48: 0x91480004  lbu         $t0, 0x4($t2)
    ctx->pc = 0x2b5c48u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b5c4c: 0xa128002c  sb          $t0, 0x2C($t1)
    ctx->pc = 0x2b5c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 44), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c50: 0x91480005  lbu         $t0, 0x5($t2)
    ctx->pc = 0x2b5c50u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 5)));
    // 0x2b5c54: 0xa1280091  sb          $t0, 0x91($t1)
    ctx->pc = 0x2b5c54u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 145), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c58: 0x91480005  lbu         $t0, 0x5($t2)
    ctx->pc = 0x2b5c58u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 5)));
    // 0x2b5c5c: 0xa128002d  sb          $t0, 0x2D($t1)
    ctx->pc = 0x2b5c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 45), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c60: 0x91480006  lbu         $t0, 0x6($t2)
    ctx->pc = 0x2b5c60u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 6)));
    // 0x2b5c64: 0xa1280092  sb          $t0, 0x92($t1)
    ctx->pc = 0x2b5c64u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 146), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c68: 0x91480006  lbu         $t0, 0x6($t2)
    ctx->pc = 0x2b5c68u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 6)));
    // 0x2b5c6c: 0xa128002e  sb          $t0, 0x2E($t1)
    ctx->pc = 0x2b5c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 46), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c70: 0x91480007  lbu         $t0, 0x7($t2)
    ctx->pc = 0x2b5c70u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 7)));
    // 0x2b5c74: 0xa1280093  sb          $t0, 0x93($t1)
    ctx->pc = 0x2b5c74u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 147), (uint8_t)GPR_U32(ctx, 8));
    // 0x2b5c78: 0x91480007  lbu         $t0, 0x7($t2)
    ctx->pc = 0x2b5c78u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 7)));
    // 0x2b5c7c: 0x14e0ffdc  bnez        $a3, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2B5C7Cu;
    {
        const bool branch_taken_0x2b5c7c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5C7Cu;
        // 0x2b5c80: 0xa128002f  sb          $t0, 0x2F($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 47), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5c7c) {
            ctx->pc = 0x2B5BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b5bf0;
        }
    }
    ctx->pc = 0x2B5C84u;
    // 0x2b5c84: 0x24870048  addiu       $a3, $a0, 0x48
    ctx->pc = 0x2b5c84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x2b5c88: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x2b5c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2b5c8c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x2b5c8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2b5c90:
    // 0x2b5c90: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x2b5c90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2b5c94: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2b5c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2b5c98: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x2b5c98u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b5c9c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2b5c9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2b5ca0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2b5ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2b5ca4: 0x1ca0fffa  bgtz        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B5CA4u;
    {
        const bool branch_taken_0x2b5ca4 = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x2b5ca4) {
            ctx->pc = 0x2B5C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b5c90;
        }
    }
    ctx->pc = 0x2B5CACu;
    // 0x2b5cac: 0x248500ac  addiu       $a1, $a0, 0xAC
    ctx->pc = 0x2b5cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 172));
    // 0x2b5cb0: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x2b5cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_2b5cb4:
    // 0x2b5cb4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2b5cb4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b5cb8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2b5cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b5cbc: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2b5cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b5cc0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b5cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b5cc4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b5cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b5cc8: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B5CC8u;
    {
        const bool branch_taken_0x2b5cc8 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x2b5cc8) {
            ctx->pc = 0x2B5CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b5cb4;
        }
    }
    ctx->pc = 0x2B5CD0u;
    // 0x2b5cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5CD8u;
    // 0x2b5cd8: 0x0  nop
    ctx->pc = 0x2b5cd8u;
    // NOP
    // 0x2b5cdc: 0x0  nop
    ctx->pc = 0x2b5cdcu;
    // NOP
    ctx->pc = 0x2b5ce0u;
}
