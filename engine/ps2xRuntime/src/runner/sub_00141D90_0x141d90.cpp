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

// Function: sub_00141D90
// Address: 0x141d90 - 0x142050
void sub_00141D90_0x141d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141D90_0x141d90");
#endif

    switch (ctx->pc) {
        case 0x141dacu: goto label_141dac;
        case 0x141dbcu: goto label_141dbc;
        case 0x141ed0u: goto label_141ed0;
        default: break;
    }

    ctx->pc = 0x141d90u;

    // 0x141d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x141d94: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x141d94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x141d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141d9c: 0x24848af0  addiu       $a0, $a0, -0x7510
    ctx->pc = 0x141d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937328));
    // 0x141da0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141da4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x141DA4u;
    SET_GPR_U32(ctx, 31, 0x141DACu);
    ctx->pc = 0x141DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141DA4u;
    // 0x141da8: 0x24061c10  addiu       $a2, $zero, 0x1C10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x141DA4u, 0x141DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141DACu;
label_141dac:
    // 0x141dac: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x141dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x141db0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141db4: 0x24848af0  addiu       $a0, $a0, -0x7510
    ctx->pc = 0x141db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937328));
    // 0x141db8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x141db8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_141dbc:
    // 0x141dbc: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x141dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x141dc0: 0x24a30002  addiu       $v1, $a1, 0x2
    ctx->pc = 0x141dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x141dc4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x141dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x141dc8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141dcc: 0xe64021  addu        $t0, $a3, $a2
    ctx->pc = 0x141dccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x141dd0: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x141dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141dd4: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x141dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
    // 0x141dd8: 0x24a30003  addiu       $v1, $a1, 0x3
    ctx->pc = 0x141dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x141ddc: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x141ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x141de0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141de4: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x141de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141de8: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x141de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x141dec: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x141decu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x141df0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141df0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141df4: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x141df4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141df8: 0x24a30005  addiu       $v1, $a1, 0x5
    ctx->pc = 0x141df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x141dfc: 0xac860030  sw          $a2, 0x30($a0)
    ctx->pc = 0x141dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 6));
    // 0x141e00: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141e04: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x141e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141e08: 0x24a30006  addiu       $v1, $a1, 0x6
    ctx->pc = 0x141e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x141e0c: 0xac860040  sw          $a2, 0x40($a0)
    ctx->pc = 0x141e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 6));
    // 0x141e10: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141e14: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x141e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141e18: 0x24a30007  addiu       $v1, $a1, 0x7
    ctx->pc = 0x141e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x141e1c: 0xac860050  sw          $a2, 0x50($a0)
    ctx->pc = 0x141e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 6));
    // 0x141e20: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x141e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x141e24: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x141e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x141e28: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x141e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141e2c: 0x28a600f7  slti        $a2, $a1, 0xF7
    ctx->pc = 0x141e2cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)247) ? 1 : 0);
    // 0x141e30: 0xac830060  sw          $v1, 0x60($a0)
    ctx->pc = 0x141e30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
    // 0x141e34: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x141e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x141e38: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x141e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x141e3c: 0xac830070  sw          $v1, 0x70($a0)
    ctx->pc = 0x141e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 3));
    // 0x141e40: 0x14c0ffde  bnez        $a2, . + 4 + (-0x22 << 2)
    ctx->pc = 0x141E40u;
    {
        const bool branch_taken_0x141e40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x141E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141E40u;
        // 0x141e44: 0x24840080  addiu       $a0, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141e40) {
            ctx->pc = 0x141DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141dbc;
        }
    }
    ctx->pc = 0x141E48u;
    // 0x141e48: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x141e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x141e4c: 0x24a40002  addiu       $a0, $a1, 0x2
    ctx->pc = 0x141e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x141e50: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x141e50u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x141e54: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141e54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141e58: 0xe64021  addu        $t0, $a3, $a2
    ctx->pc = 0x141e58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x141e5c: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x141e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141e60: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x141e60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x141e64: 0x24a40003  addiu       $a0, $a1, 0x3
    ctx->pc = 0x141e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x141e68: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x141e68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
    // 0x141e6c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141e70: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x141e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141e74: 0x24a40004  addiu       $a0, $a1, 0x4
    ctx->pc = 0x141e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x141e78: 0xac660020  sw          $a2, 0x20($v1)
    ctx->pc = 0x141e78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 6));
    // 0x141e7c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141e80: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x141e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141e84: 0x24a40005  addiu       $a0, $a1, 0x5
    ctx->pc = 0x141e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x141e88: 0xac660030  sw          $a2, 0x30($v1)
    ctx->pc = 0x141e88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 6));
    // 0x141e8c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141e90: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x141e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141e94: 0x24a40006  addiu       $a0, $a1, 0x6
    ctx->pc = 0x141e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x141e98: 0xac660040  sw          $a2, 0x40($v1)
    ctx->pc = 0x141e98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 6));
    // 0x141e9c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141ea0: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x141ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141ea4: 0x24a40007  addiu       $a0, $a1, 0x7
    ctx->pc = 0x141ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x141ea8: 0xac660050  sw          $a2, 0x50($v1)
    ctx->pc = 0x141ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 6));
    // 0x141eac: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x141eacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x141eb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x141eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141eb4: 0xe42821  addu        $a1, $a3, $a0
    ctx->pc = 0x141eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x141eb8: 0xac650060  sw          $a1, 0x60($v1)
    ctx->pc = 0x141eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 5));
    // 0x141ebc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x141ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x141ec0: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x141ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x141ec4: 0xac87a6f0  sw          $a3, -0x5910($a0)
    ctx->pc = 0x141ec4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4EA6F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA6F0u, _value); } while (0);
    // 0x141ec8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x141ec8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141ecc: 0x24a58af0  addiu       $a1, $a1, -0x7510
    ctx->pc = 0x141eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937328));
label_141ed0:
    // 0x141ed0: 0x2468000c  addiu       $t0, $v1, 0xC
    ctx->pc = 0x141ed0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x141ed4: 0x24640018  addiu       $a0, $v1, 0x18
    ctx->pc = 0x141ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x141ed8: 0xa84021  addu        $t0, $a1, $t0
    ctx->pc = 0x141ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x141edc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141ee0: 0x25091000  addiu       $t1, $t0, 0x1000
    ctx->pc = 0x141ee0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 4096));
    // 0x141ee4: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x141ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x141ee8: 0x24881000  addiu       $t0, $a0, 0x1000
    ctx->pc = 0x141ee8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141eec: 0xace91000  sw          $t1, 0x1000($a3)
    ctx->pc = 0x141eecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4096), GPR_U32(ctx, 9));
    // 0x141ef0: 0x24640024  addiu       $a0, $v1, 0x24
    ctx->pc = 0x141ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x141ef4: 0xace8100c  sw          $t0, 0x100C($a3)
    ctx->pc = 0x141ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4108), GPR_U32(ctx, 8));
    // 0x141ef8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141efc: 0x24881000  addiu       $t0, $a0, 0x1000
    ctx->pc = 0x141efcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141f00: 0x24640030  addiu       $a0, $v1, 0x30
    ctx->pc = 0x141f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x141f04: 0xace81018  sw          $t0, 0x1018($a3)
    ctx->pc = 0x141f04u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4120), GPR_U32(ctx, 8));
    // 0x141f08: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141f0c: 0x24881000  addiu       $t0, $a0, 0x1000
    ctx->pc = 0x141f0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141f10: 0x2464003c  addiu       $a0, $v1, 0x3C
    ctx->pc = 0x141f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x141f14: 0xace81024  sw          $t0, 0x1024($a3)
    ctx->pc = 0x141f14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4132), GPR_U32(ctx, 8));
    // 0x141f18: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141f1c: 0x24881000  addiu       $t0, $a0, 0x1000
    ctx->pc = 0x141f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141f20: 0x24640048  addiu       $a0, $v1, 0x48
    ctx->pc = 0x141f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
    // 0x141f24: 0xace81030  sw          $t0, 0x1030($a3)
    ctx->pc = 0x141f24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4144), GPR_U32(ctx, 8));
    // 0x141f28: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141f2c: 0x24881000  addiu       $t0, $a0, 0x1000
    ctx->pc = 0x141f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141f30: 0x24640054  addiu       $a0, $v1, 0x54
    ctx->pc = 0x141f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x141f34: 0xace8103c  sw          $t0, 0x103C($a3)
    ctx->pc = 0x141f34u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4156), GPR_U32(ctx, 8));
    // 0x141f38: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x141f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141f3c: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x141f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x141f40: 0x24841000  addiu       $a0, $a0, 0x1000
    ctx->pc = 0x141f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141f44: 0xace41048  sw          $a0, 0x1048($a3)
    ctx->pc = 0x141f44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4168), GPR_U32(ctx, 4));
    // 0x141f48: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x141f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x141f4c: 0x24841000  addiu       $a0, $a0, 0x1000
    ctx->pc = 0x141f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x141f50: 0xace41054  sw          $a0, 0x1054($a3)
    ctx->pc = 0x141f50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4180), GPR_U32(ctx, 4));
    // 0x141f54: 0x28c400f7  slti        $a0, $a2, 0xF7
    ctx->pc = 0x141f54u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)247) ? 1 : 0);
    // 0x141f58: 0x1480ffdd  bnez        $a0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x141F58u;
    {
        const bool branch_taken_0x141f58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x141F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141F58u;
        // 0x141f5c: 0x24e70060  addiu       $a3, $a3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141f58) {
            ctx->pc = 0x141ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141ed0;
        }
    }
    ctx->pc = 0x141F60u;
    // 0x141f60: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x141f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x141f64: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x141f64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x141f68: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x141f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x141f6c: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x141f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x141f70: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x141f70u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x141f74: 0x24849af0  addiu       $a0, $a0, -0x6510
    ctx->pc = 0x141f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941424));
    // 0x141f78: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x141f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x141f7c: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x141f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x141f80: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x141f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x141f84: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x141f84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x141f88: 0x24c80002  addiu       $t0, $a2, 0x2
    ctx->pc = 0x141f88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x141f8c: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x141f8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x141f90: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x141f90u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x141f94: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x141f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x141f98: 0x25281000  addiu       $t0, $t1, 0x1000
    ctx->pc = 0x141f98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 4096));
    // 0x141f9c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x141f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x141fa0: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x141fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x141fa4: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x141fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x141fa8: 0x24e91000  addiu       $t1, $a3, 0x1000
    ctx->pc = 0x141fa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4096));
    // 0x141fac: 0x24c80003  addiu       $t0, $a2, 0x3
    ctx->pc = 0x141facu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x141fb0: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x141fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x141fb4: 0xac69000c  sw          $t1, 0xC($v1)
    ctx->pc = 0x141fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 9));
    // 0x141fb8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x141fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x141fbc: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x141fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x141fc0: 0x24c80004  addiu       $t0, $a2, 0x4
    ctx->pc = 0x141fc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x141fc4: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x141fc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x141fc8: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x141fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x141fcc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x141fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x141fd0: 0x25281000  addiu       $t0, $t1, 0x1000
    ctx->pc = 0x141fd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 4096));
    // 0x141fd4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x141fd4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x141fd8: 0xac680018  sw          $t0, 0x18($v1)
    ctx->pc = 0x141fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 8));
    // 0x141fdc: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x141fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x141fe0: 0x24e91000  addiu       $t1, $a3, 0x1000
    ctx->pc = 0x141fe0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4096));
    // 0x141fe4: 0x24c80005  addiu       $t0, $a2, 0x5
    ctx->pc = 0x141fe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x141fe8: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x141fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x141fec: 0xac690024  sw          $t1, 0x24($v1)
    ctx->pc = 0x141fecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 9));
    // 0x141ff0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x141ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x141ff4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x141ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x141ff8: 0x24c80006  addiu       $t0, $a2, 0x6
    ctx->pc = 0x141ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x141ffc: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x141ffcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x142000: 0x24c70007  addiu       $a3, $a2, 0x7
    ctx->pc = 0x142000u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x142004: 0x25291000  addiu       $t1, $t1, 0x1000
    ctx->pc = 0x142004u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4096));
    // 0x142008: 0x83040  sll         $a2, $t0, 1
    ctx->pc = 0x142008u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x14200c: 0xac690030  sw          $t1, 0x30($v1)
    ctx->pc = 0x14200cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 9));
    // 0x142010: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x142010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x142014: 0x64080  sll         $t0, $a2, 2
    ctx->pc = 0x142014u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x142018: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x142018u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x14201c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x14201cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x142020: 0xa83821  addu        $a3, $a1, $t0
    ctx->pc = 0x142020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x142024: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x142024u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x142028: 0x24e71000  addiu       $a3, $a3, 0x1000
    ctx->pc = 0x142028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4096));
    // 0x14202c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x14202cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x142030: 0x24a61000  addiu       $a2, $a1, 0x1000
    ctx->pc = 0x142030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x142034: 0xac67003c  sw          $a3, 0x3C($v1)
    ctx->pc = 0x142034u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 7));
    // 0x142038: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x142038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x14203c: 0xac660048  sw          $a2, 0x48($v1)
    ctx->pc = 0x14203cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 6));
    // 0x142040: 0xaca4a6f4  sw          $a0, -0x590C($a1)
    ctx->pc = 0x142040u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4EA6F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA6F4u, _value); } while (0);
    // 0x142044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x142044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142048: 0x3e00008  jr          $ra
    ctx->pc = 0x142048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142048u;
        // 0x14204c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142050u;
}
