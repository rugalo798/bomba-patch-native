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

// Function: sub_00141AD0
// Address: 0x141ad0 - 0x141d90
void sub_00141AD0_0x141ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141AD0_0x141ad0");
#endif

    switch (ctx->pc) {
        case 0x141aecu: goto label_141aec;
        case 0x141afcu: goto label_141afc;
        case 0x141c10u: goto label_141c10;
        default: break;
    }

    ctx->pc = 0x141ad0u;

    // 0x141ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x141ad4: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x141ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x141ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141adc: 0x24848af0  addiu       $a0, $a0, -0x7510
    ctx->pc = 0x141adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937328));
    // 0x141ae0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141ae4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x141AE4u;
    SET_GPR_U32(ctx, 31, 0x141AECu);
    ctx->pc = 0x141AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141AE4u;
    // 0x141ae8: 0x24061c10  addiu       $a2, $zero, 0x1C10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x141AE4u, 0x141AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141AECu;
label_141aec:
    // 0x141aec: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x141aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x141af0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141af4: 0x24848af0  addiu       $a0, $a0, -0x7510
    ctx->pc = 0x141af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937328));
    // 0x141af8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x141af8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_141afc:
    // 0x141afc: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x141afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x141b00: 0x24a30002  addiu       $v1, $a1, 0x2
    ctx->pc = 0x141b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x141b04: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x141b04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x141b08: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141b0c: 0xe64021  addu        $t0, $a3, $a2
    ctx->pc = 0x141b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x141b10: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x141b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141b14: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x141b14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
    // 0x141b18: 0x24a30003  addiu       $v1, $a1, 0x3
    ctx->pc = 0x141b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x141b1c: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x141b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x141b20: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141b24: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x141b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141b28: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x141b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x141b2c: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x141b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x141b30: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141b34: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x141b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141b38: 0x24a30005  addiu       $v1, $a1, 0x5
    ctx->pc = 0x141b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x141b3c: 0xac860030  sw          $a2, 0x30($a0)
    ctx->pc = 0x141b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 6));
    // 0x141b40: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141b44: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x141b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141b48: 0x24a30006  addiu       $v1, $a1, 0x6
    ctx->pc = 0x141b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x141b4c: 0xac860040  sw          $a2, 0x40($a0)
    ctx->pc = 0x141b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 6));
    // 0x141b50: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141b54: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x141b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141b58: 0x24a30007  addiu       $v1, $a1, 0x7
    ctx->pc = 0x141b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x141b5c: 0xac860050  sw          $a2, 0x50($a0)
    ctx->pc = 0x141b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 6));
    // 0x141b60: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141b64: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x141b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x141b68: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x141b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141b6c: 0x28a600f7  slti        $a2, $a1, 0xF7
    ctx->pc = 0x141b6cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)247) ? 1 : 0);
    // 0x141b70: 0xac830060  sw          $v1, 0x60($a0)
    ctx->pc = 0x141b70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
    // 0x141b74: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x141b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x141b78: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x141b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141b7c: 0xac830070  sw          $v1, 0x70($a0)
    ctx->pc = 0x141b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 3));
    // 0x141b80: 0x14c0ffde  bnez        $a2, . + 4 + (-0x22 << 2)
    ctx->pc = 0x141B80u;
    {
        const bool branch_taken_0x141b80 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x141B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B80u;
        // 0x141b84: 0x24840080  addiu       $a0, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141b80) {
            ctx->pc = 0x141AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141afc;
        }
    }
    ctx->pc = 0x141B88u;
    // 0x141b88: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x141b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x141b8c: 0x24a40002  addiu       $a0, $a1, 0x2
    ctx->pc = 0x141b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x141b90: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x141b90u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x141b94: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141b94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141b98: 0xe64021  addu        $t0, $a3, $a2
    ctx->pc = 0x141b98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x141b9c: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x141b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141ba0: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x141ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x141ba4: 0x24a40003  addiu       $a0, $a1, 0x3
    ctx->pc = 0x141ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x141ba8: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x141ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
    // 0x141bac: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141bacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141bb0: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x141bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141bb4: 0x24a40004  addiu       $a0, $a1, 0x4
    ctx->pc = 0x141bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x141bb8: 0xac660020  sw          $a2, 0x20($v1)
    ctx->pc = 0x141bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 6));
    // 0x141bbc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141bc0: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x141bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141bc4: 0x24a40005  addiu       $a0, $a1, 0x5
    ctx->pc = 0x141bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x141bc8: 0xac660030  sw          $a2, 0x30($v1)
    ctx->pc = 0x141bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 6));
    // 0x141bcc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141bccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141bd0: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x141bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141bd4: 0x24a40006  addiu       $a0, $a1, 0x6
    ctx->pc = 0x141bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x141bd8: 0xac660040  sw          $a2, 0x40($v1)
    ctx->pc = 0x141bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 6));
    // 0x141bdc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141be0: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x141be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141be4: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x141be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x141be8: 0xac660050  sw          $a2, 0x50($v1)
    ctx->pc = 0x141be8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 6));
    // 0x141bec: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141becu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141bf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x141bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141bf4: 0xe42821  addu        $a1, $a3, $a0
    ctx->pc = 0x141bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141bf8: 0xac650060  sw          $a1, 0x60($v1)
    ctx->pc = 0x141bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 5));
    // 0x141bfc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x141bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x141c00: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x141c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x141c04: 0xac87a6f0  sw          $a3, -0x5910($a0)
    ctx->pc = 0x141c04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4EA6F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA6F0u, _value); } while (0);
    // 0x141c08: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x141c08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141c0c: 0x24a58af0  addiu       $a1, $a1, -0x7510
    ctx->pc = 0x141c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937328));
label_141c10:
    // 0x141c10: 0x2468000c  addiu       $t0, $v1, 0xC
    ctx->pc = 0x141c10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x141c14: 0x24640018  addiu       $a0, $v1, 0x18
    ctx->pc = 0x141c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x141c18: 0xa84021  addu        $t0, $a1, $t0
    ctx->pc = 0x141c18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x141c1c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141c20: 0x25091000  addiu       $t1, $t0, 0x1000
    ctx->pc = 0x141c20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 4096));
    // 0x141c24: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x141c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x141c28: 0x24881000  addiu       $t0, $a0, 0x1000
    ctx->pc = 0x141c28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141c2c: 0xace91000  sw          $t1, 0x1000($a3)
    ctx->pc = 0x141c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4096), GPR_U32(ctx, 9));
    // 0x141c30: 0x24640024  addiu       $a0, $v1, 0x24
    ctx->pc = 0x141c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x141c34: 0xace8100c  sw          $t0, 0x100C($a3)
    ctx->pc = 0x141c34u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4108), GPR_U32(ctx, 8));
    // 0x141c38: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141c3c: 0x24881000  addiu       $t0, $a0, 0x1000
    ctx->pc = 0x141c3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141c40: 0x24640030  addiu       $a0, $v1, 0x30
    ctx->pc = 0x141c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x141c44: 0xace81018  sw          $t0, 0x1018($a3)
    ctx->pc = 0x141c44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4120), GPR_U32(ctx, 8));
    // 0x141c48: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141c4c: 0x24881000  addiu       $t0, $a0, 0x1000
    ctx->pc = 0x141c4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141c50: 0x2464003c  addiu       $a0, $v1, 0x3C
    ctx->pc = 0x141c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x141c54: 0xace81024  sw          $t0, 0x1024($a3)
    ctx->pc = 0x141c54u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4132), GPR_U32(ctx, 8));
    // 0x141c58: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141c5c: 0x24881000  addiu       $t0, $a0, 0x1000
    ctx->pc = 0x141c5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141c60: 0x24640048  addiu       $a0, $v1, 0x48
    ctx->pc = 0x141c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
    // 0x141c64: 0xace81030  sw          $t0, 0x1030($a3)
    ctx->pc = 0x141c64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4144), GPR_U32(ctx, 8));
    // 0x141c68: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141c6c: 0x24881000  addiu       $t0, $a0, 0x1000
    ctx->pc = 0x141c6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141c70: 0x24640054  addiu       $a0, $v1, 0x54
    ctx->pc = 0x141c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x141c74: 0xace8103c  sw          $t0, 0x103C($a3)
    ctx->pc = 0x141c74u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4156), GPR_U32(ctx, 8));
    // 0x141c78: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141c7c: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x141c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x141c80: 0x24841000  addiu       $a0, $a0, 0x1000
    ctx->pc = 0x141c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141c84: 0xace41048  sw          $a0, 0x1048($a3)
    ctx->pc = 0x141c84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4168), GPR_U32(ctx, 4));
    // 0x141c88: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x141c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x141c8c: 0x24841000  addiu       $a0, $a0, 0x1000
    ctx->pc = 0x141c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141c90: 0xace41054  sw          $a0, 0x1054($a3)
    ctx->pc = 0x141c90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4180), GPR_U32(ctx, 4));
    // 0x141c94: 0x28c400f7  slti        $a0, $a2, 0xF7
    ctx->pc = 0x141c94u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)247) ? 1 : 0);
    // 0x141c98: 0x1480ffdd  bnez        $a0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x141C98u;
    {
        const bool branch_taken_0x141c98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x141C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C98u;
        // 0x141c9c: 0x24e70060  addiu       $a3, $a3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c98) {
            ctx->pc = 0x141C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141c10;
        }
    }
    ctx->pc = 0x141CA0u;
    // 0x141ca0: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x141ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x141ca4: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x141ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x141ca8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x141ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x141cac: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x141cacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x141cb0: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x141cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x141cb4: 0x24849af0  addiu       $a0, $a0, -0x6510
    ctx->pc = 0x141cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941424));
    // 0x141cb8: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x141cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x141cbc: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x141cbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x141cc0: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x141cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x141cc4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x141cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x141cc8: 0x24c80002  addiu       $t0, $a2, 0x2
    ctx->pc = 0x141cc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x141ccc: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x141cccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x141cd0: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x141cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x141cd4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x141cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x141cd8: 0x25281000  addiu       $t0, $t1, 0x1000
    ctx->pc = 0x141cd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 4096));
    // 0x141cdc: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x141cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x141ce0: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x141ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x141ce4: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x141ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x141ce8: 0x24e91000  addiu       $t1, $a3, 0x1000
    ctx->pc = 0x141ce8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4096));
    // 0x141cec: 0x24c80003  addiu       $t0, $a2, 0x3
    ctx->pc = 0x141cecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x141cf0: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x141cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x141cf4: 0xac69000c  sw          $t1, 0xC($v1)
    ctx->pc = 0x141cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 9));
    // 0x141cf8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x141cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x141cfc: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x141cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x141d00: 0x24c80004  addiu       $t0, $a2, 0x4
    ctx->pc = 0x141d00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x141d04: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x141d04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x141d08: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x141d08u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x141d0c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x141d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x141d10: 0x25281000  addiu       $t0, $t1, 0x1000
    ctx->pc = 0x141d10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 4096));
    // 0x141d14: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x141d14u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x141d18: 0xac680018  sw          $t0, 0x18($v1)
    ctx->pc = 0x141d18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 8));
    // 0x141d1c: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x141d1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x141d20: 0x24e91000  addiu       $t1, $a3, 0x1000
    ctx->pc = 0x141d20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4096));
    // 0x141d24: 0x24c80005  addiu       $t0, $a2, 0x5
    ctx->pc = 0x141d24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x141d28: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x141d28u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x141d2c: 0xac690024  sw          $t1, 0x24($v1)
    ctx->pc = 0x141d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 9));
    // 0x141d30: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x141d30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x141d34: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x141d34u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x141d38: 0x24c80006  addiu       $t0, $a2, 0x6
    ctx->pc = 0x141d38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x141d3c: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x141d3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x141d40: 0x24c70007  addiu       $a3, $a2, 0x7
    ctx->pc = 0x141d40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x141d44: 0x25291000  addiu       $t1, $t1, 0x1000
    ctx->pc = 0x141d44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4096));
    // 0x141d48: 0x83040  sll         $a2, $t0, 1
    ctx->pc = 0x141d48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x141d4c: 0xac690030  sw          $t1, 0x30($v1)
    ctx->pc = 0x141d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 9));
    // 0x141d50: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x141d50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x141d54: 0x64080  sll         $t0, $a2, 2
    ctx->pc = 0x141d54u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x141d58: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x141d58u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x141d5c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x141d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x141d60: 0xa83821  addu        $a3, $a1, $t0
    ctx->pc = 0x141d60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x141d64: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x141d64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x141d68: 0x24e71000  addiu       $a3, $a3, 0x1000
    ctx->pc = 0x141d68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4096));
    // 0x141d6c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x141d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x141d70: 0x24a61000  addiu       $a2, $a1, 0x1000
    ctx->pc = 0x141d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x141d74: 0xac67003c  sw          $a3, 0x3C($v1)
    ctx->pc = 0x141d74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 7));
    // 0x141d78: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x141d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x141d7c: 0xac660048  sw          $a2, 0x48($v1)
    ctx->pc = 0x141d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 6));
    // 0x141d80: 0xaca4a6f4  sw          $a0, -0x590C($a1)
    ctx->pc = 0x141d80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4EA6F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA6F4u, _value); } while (0);
    // 0x141d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141d88: 0x3e00008  jr          $ra
    ctx->pc = 0x141D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141D88u;
        // 0x141d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141D90u;
}
