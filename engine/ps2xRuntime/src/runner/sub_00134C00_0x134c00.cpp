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

// Function: sub_00134C00
// Address: 0x134c00 - 0x134d70
void sub_00134C00_0x134c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134C00_0x134c00");
#endif

    switch (ctx->pc) {
        case 0x134c1cu: goto label_134c1c;
        case 0x134c30u: goto label_134c30;
        default: break;
    }

    ctx->pc = 0x134c00u;

    // 0x134c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x134c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x134c04: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x134c04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x134c08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x134c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x134c0c: 0x2484be90  addiu       $a0, $a0, -0x4170
    ctx->pc = 0x134c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950544));
    // 0x134c10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x134c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134c14: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x134C14u;
    SET_GPR_U32(ctx, 31, 0x134C1Cu);
    ctx->pc = 0x134C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134C14u;
    // 0x134c18: 0x24060410  addiu       $a2, $zero, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x134C14u, 0x134C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134C1Cu;
label_134c1c:
    // 0x134c1c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x134c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x134c20: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x134c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134c24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x134c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134c28: 0x2484bea0  addiu       $a0, $a0, -0x4160
    ctx->pc = 0x134c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950560));
    // 0x134c2c: 0x2463be90  addiu       $v1, $v1, -0x4170
    ctx->pc = 0x134c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950544));
label_134c30:
    // 0x134c30: 0x24a70001  addiu       $a3, $a1, 0x1
    ctx->pc = 0x134c30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x134c34: 0x24a60002  addiu       $a2, $a1, 0x2
    ctx->pc = 0x134c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x134c38: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x134c38u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x134c3c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134c40: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x134c40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x134c44: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x134c44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134c48: 0xac880004  sw          $t0, 0x4($a0)
    ctx->pc = 0x134c48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 8));
    // 0x134c4c: 0x24a60003  addiu       $a2, $a1, 0x3
    ctx->pc = 0x134c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x134c50: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x134c50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
    // 0x134c54: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134c54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134c58: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x134c58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134c5c: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x134c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x134c60: 0xac870024  sw          $a3, 0x24($a0)
    ctx->pc = 0x134c60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 7));
    // 0x134c64: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134c64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134c68: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x134c68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134c6c: 0x24a60005  addiu       $a2, $a1, 0x5
    ctx->pc = 0x134c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x134c70: 0xac870034  sw          $a3, 0x34($a0)
    ctx->pc = 0x134c70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 7));
    // 0x134c74: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134c74u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134c78: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x134c78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134c7c: 0x24a60006  addiu       $a2, $a1, 0x6
    ctx->pc = 0x134c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x134c80: 0xac870044  sw          $a3, 0x44($a0)
    ctx->pc = 0x134c80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 7));
    // 0x134c84: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134c84u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134c88: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x134c88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134c8c: 0x24a60007  addiu       $a2, $a1, 0x7
    ctx->pc = 0x134c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x134c90: 0xac870054  sw          $a3, 0x54($a0)
    ctx->pc = 0x134c90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 7));
    // 0x134c94: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x134c94u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x134c98: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x134c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x134c9c: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x134c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134ca0: 0x54100  sll         $t0, $a1, 4
    ctx->pc = 0x134ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x134ca4: 0xac860064  sw          $a2, 0x64($a0)
    ctx->pc = 0x134ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 6));
    // 0x134ca8: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x134ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x134cac: 0xac870074  sw          $a3, 0x74($a0)
    ctx->pc = 0x134cacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 7));
    // 0x134cb0: 0x28a60037  slti        $a2, $a1, 0x37
    ctx->pc = 0x134cb0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x134cb4: 0x14c0ffde  bnez        $a2, . + 4 + (-0x22 << 2)
    ctx->pc = 0x134CB4u;
    {
        const bool branch_taken_0x134cb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x134CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134CB4u;
        // 0x134cb8: 0x24840080  addiu       $a0, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134cb4) {
            ctx->pc = 0x134C30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134c30;
        }
    }
    ctx->pc = 0x134CBCu;
    // 0x134cbc: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x134cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x134cc0: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x134cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x134cc4: 0x24c6be94  addiu       $a2, $a2, -0x416C
    ctx->pc = 0x134cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950548));
    // 0x134cc8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134ccc: 0xc83821  addu        $a3, $a2, $t0
    ctx->pc = 0x134cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x134cd0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x134cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134cd4: 0x24a40002  addiu       $a0, $a1, 0x2
    ctx->pc = 0x134cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x134cd8: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x134cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x134cdc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134ce0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x134ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134ce4: 0x24a40003  addiu       $a0, $a1, 0x3
    ctx->pc = 0x134ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x134ce8: 0xace60010  sw          $a2, 0x10($a3)
    ctx->pc = 0x134ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 6));
    // 0x134cec: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134cecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134cf0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x134cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134cf4: 0x24a40004  addiu       $a0, $a1, 0x4
    ctx->pc = 0x134cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x134cf8: 0xace60020  sw          $a2, 0x20($a3)
    ctx->pc = 0x134cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 6));
    // 0x134cfc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134d00: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x134d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134d04: 0x24a40005  addiu       $a0, $a1, 0x5
    ctx->pc = 0x134d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x134d08: 0xace60030  sw          $a2, 0x30($a3)
    ctx->pc = 0x134d08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 6));
    // 0x134d0c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134d10: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x134d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134d14: 0x24a40006  addiu       $a0, $a1, 0x6
    ctx->pc = 0x134d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x134d18: 0xace60040  sw          $a2, 0x40($a3)
    ctx->pc = 0x134d18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 64), GPR_U32(ctx, 6));
    // 0x134d1c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x134d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x134d20: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x134d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x134d24: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x134d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134d28: 0x24a5bea0  addiu       $a1, $a1, -0x4160
    ctx->pc = 0x134d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950560));
    // 0x134d2c: 0xace40050  sw          $a0, 0x50($a3)
    ctx->pc = 0x134d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 80), GPR_U32(ctx, 4));
    // 0x134d30: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x134d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x134d34: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x134d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x134d38: 0xac85c294  sw          $a1, -0x3D6C($a0)
    ctx->pc = 0x134d38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3DC294u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DC294u, _value); } while (0);
    // 0x134d3c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x134d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x134d40: 0xac83c290  sw          $v1, -0x3D70($a0)
    ctx->pc = 0x134d40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3DC290u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DC290u, _value); } while (0);
    // 0x134d44: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x134d44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x134d48: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x134d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x134d4c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x134d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134d50: 0x8c65c290  lw          $a1, -0x3D70($v1)
    ctx->pc = 0x134d50u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3DC290u));
    // 0x134d54: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x134d54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134d58: 0xa0a6000c  sb          $a2, 0xC($a1)
    ctx->pc = 0x134d58u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x134d5c: 0xac64c298  sw          $a0, -0x3D68($v1)
    ctx->pc = 0x134d5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3DC298u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DC298u, _value); } while (0);
    // 0x134d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x134d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134d64: 0x3e00008  jr          $ra
    ctx->pc = 0x134D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134D64u;
        // 0x134d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134D6Cu;
    // 0x134d6c: 0x0  nop
    ctx->pc = 0x134d6cu;
    // NOP
    ctx->pc = 0x134d70u;
}
