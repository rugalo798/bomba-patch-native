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

// Function: sub_001278D0
// Address: 0x1278d0 - 0x127bd0
void sub_001278D0_0x1278d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001278D0_0x1278d0");
#endif

    switch (ctx->pc) {
        case 0x1278e4u: goto label_1278e4;
        case 0x127a94u: goto label_127a94;
        case 0x127a9cu: goto label_127a9c;
        case 0x127accu: goto label_127acc;
        case 0x127ae0u: goto label_127ae0;
        case 0x127b00u: goto label_127b00;
        case 0x127b20u: goto label_127b20;
        case 0x127b48u: goto label_127b48;
        case 0x127b64u: goto label_127b64;
        case 0x127b98u: goto label_127b98;
        case 0x127bb0u: goto label_127bb0;
        default: break;
    }

    ctx->pc = 0x1278d0u;

    // 0x1278d0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1278d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1278d4: 0x54800071  bnel        $a0, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x1278D4u;
    {
        const bool branch_taken_0x1278d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1278d4) {
            ctx->pc = 0x1278D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1278D4u;
            // 0x1278d8: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
            ctx->in_delay_slot = false;
            ctx->pc = 0x127A9Cu;
            goto label_127a9c;
        }
    }
    ctx->pc = 0x1278DCu;
    // 0x1278dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1278dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1278e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1278e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1278e4:
    // 0x1278e4: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x1278e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1278e8: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x1278e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1278ec: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x1278ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1278f0: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x1278f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1278f4: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x1278f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1278f8: 0x25260030  addiu       $a2, $t1, 0x30
    ctx->pc = 0x1278f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 48));
    // 0x1278fc: 0x25070030  addiu       $a3, $t0, 0x30
    ctx->pc = 0x1278fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x127900: 0xad26003c  sw          $a2, 0x3C($t1)
    ctx->pc = 0x127900u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 60), GPR_U32(ctx, 6));
    // 0x127904: 0xad260038  sw          $a2, 0x38($t1)
    ctx->pc = 0x127904u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 56), GPR_U32(ctx, 6));
    // 0x127908: 0x24860002  addiu       $a2, $a0, 0x2
    ctx->pc = 0x127908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x12790c: 0xad07003c  sw          $a3, 0x3C($t0)
    ctx->pc = 0x12790cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 7));
    // 0x127910: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x127910u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x127914: 0xad070038  sw          $a3, 0x38($t0)
    ctx->pc = 0x127914u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 7));
    // 0x127918: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x127918u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x12791c: 0x25070030  addiu       $a3, $t0, 0x30
    ctx->pc = 0x12791cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x127920: 0x24860003  addiu       $a2, $a0, 0x3
    ctx->pc = 0x127920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x127924: 0xad07003c  sw          $a3, 0x3C($t0)
    ctx->pc = 0x127924u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 7));
    // 0x127928: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x127928u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x12792c: 0xad070038  sw          $a3, 0x38($t0)
    ctx->pc = 0x12792cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 7));
    // 0x127930: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x127930u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x127934: 0x25070030  addiu       $a3, $t0, 0x30
    ctx->pc = 0x127934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x127938: 0x24860004  addiu       $a2, $a0, 0x4
    ctx->pc = 0x127938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x12793c: 0xad07003c  sw          $a3, 0x3C($t0)
    ctx->pc = 0x12793cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 7));
    // 0x127940: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x127940u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x127944: 0xad070038  sw          $a3, 0x38($t0)
    ctx->pc = 0x127944u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 7));
    // 0x127948: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x127948u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x12794c: 0x25070030  addiu       $a3, $t0, 0x30
    ctx->pc = 0x12794cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x127950: 0x24860005  addiu       $a2, $a0, 0x5
    ctx->pc = 0x127950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x127954: 0xad07003c  sw          $a3, 0x3C($t0)
    ctx->pc = 0x127954u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 7));
    // 0x127958: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x127958u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x12795c: 0xad070038  sw          $a3, 0x38($t0)
    ctx->pc = 0x12795cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 7));
    // 0x127960: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x127960u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x127964: 0x25070030  addiu       $a3, $t0, 0x30
    ctx->pc = 0x127964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x127968: 0x24860006  addiu       $a2, $a0, 0x6
    ctx->pc = 0x127968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x12796c: 0xad07003c  sw          $a3, 0x3C($t0)
    ctx->pc = 0x12796cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 7));
    // 0x127970: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x127970u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x127974: 0xad070038  sw          $a3, 0x38($t0)
    ctx->pc = 0x127974u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 7));
    // 0x127978: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x127978u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x12797c: 0x25070030  addiu       $a3, $t0, 0x30
    ctx->pc = 0x12797cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x127980: 0x24860007  addiu       $a2, $a0, 0x7
    ctx->pc = 0x127980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x127984: 0xad07003c  sw          $a3, 0x3C($t0)
    ctx->pc = 0x127984u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 7));
    // 0x127988: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x127988u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x12798c: 0xad070038  sw          $a3, 0x38($t0)
    ctx->pc = 0x12798cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 7));
    // 0x127990: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x127990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x127994: 0xa63821  addu        $a3, $a1, $a2
    ctx->pc = 0x127994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x127998: 0x24e60030  addiu       $a2, $a3, 0x30
    ctx->pc = 0x127998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x12799c: 0xace6003c  sw          $a2, 0x3C($a3)
    ctx->pc = 0x12799cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 6));
    // 0x1279a0: 0xace60038  sw          $a2, 0x38($a3)
    ctx->pc = 0x1279a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 6));
    // 0x1279a4: 0x28860058  slti        $a2, $a0, 0x58
    ctx->pc = 0x1279a4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1279a8: 0x14c0ffce  bnez        $a2, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1279A8u;
    {
        const bool branch_taken_0x1279a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1279ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1279A8u;
        // 0x1279ac: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1279a8) {
            ctx->pc = 0x1278E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1278e4;
        }
    }
    ctx->pc = 0x1279B0u;
    // 0x1279b0: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1279b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1279b4: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x1279b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1279b8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1279b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1279bc: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x1279bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1279c0: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x1279c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1279c4: 0x25030030  addiu       $v1, $t0, 0x30
    ctx->pc = 0x1279c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x1279c8: 0x24e60030  addiu       $a2, $a3, 0x30
    ctx->pc = 0x1279c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x1279cc: 0xad03003c  sw          $v1, 0x3C($t0)
    ctx->pc = 0x1279ccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 3));
    // 0x1279d0: 0xad030038  sw          $v1, 0x38($t0)
    ctx->pc = 0x1279d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 3));
    // 0x1279d4: 0x24830002  addiu       $v1, $a0, 0x2
    ctx->pc = 0x1279d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1279d8: 0xace6003c  sw          $a2, 0x3C($a3)
    ctx->pc = 0x1279d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 6));
    // 0x1279dc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1279dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1279e0: 0xace60038  sw          $a2, 0x38($a3)
    ctx->pc = 0x1279e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 6));
    // 0x1279e4: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x1279e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1279e8: 0x24e60030  addiu       $a2, $a3, 0x30
    ctx->pc = 0x1279e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x1279ec: 0x24830003  addiu       $v1, $a0, 0x3
    ctx->pc = 0x1279ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x1279f0: 0xace6003c  sw          $a2, 0x3C($a3)
    ctx->pc = 0x1279f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 6));
    // 0x1279f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1279f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1279f8: 0xace60038  sw          $a2, 0x38($a3)
    ctx->pc = 0x1279f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 6));
    // 0x1279fc: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x1279fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x127a00: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x127a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x127a04: 0x24e60030  addiu       $a2, $a3, 0x30
    ctx->pc = 0x127a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x127a08: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x127a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x127a0c: 0xace6003c  sw          $a2, 0x3C($a3)
    ctx->pc = 0x127a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 6));
    // 0x127a10: 0xa34821  addu        $t1, $a1, $v1
    ctx->pc = 0x127a10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x127a14: 0xace60038  sw          $a2, 0x38($a3)
    ctx->pc = 0x127a14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 6));
    // 0x127a18: 0x24830005  addiu       $v1, $a0, 0x5
    ctx->pc = 0x127a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x127a1c: 0x25280030  addiu       $t0, $t1, 0x30
    ctx->pc = 0x127a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 48));
    // 0x127a20: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x127a20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x127a24: 0xad28003c  sw          $t0, 0x3C($t1)
    ctx->pc = 0x127a24u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 60), GPR_U32(ctx, 8));
    // 0x127a28: 0x24830006  addiu       $v1, $a0, 0x6
    ctx->pc = 0x127a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x127a2c: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x127a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x127a30: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x127a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x127a34: 0xad280038  sw          $t0, 0x38($t1)
    ctx->pc = 0x127a34u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 56), GPR_U32(ctx, 8));
    // 0x127a38: 0x24c40030  addiu       $a0, $a2, 0x30
    ctx->pc = 0x127a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x127a3c: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x127a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x127a40: 0xacc4003c  sw          $a0, 0x3C($a2)
    ctx->pc = 0x127a40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 60), GPR_U32(ctx, 4));
    // 0x127a44: 0x24e30030  addiu       $v1, $a3, 0x30
    ctx->pc = 0x127a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x127a48: 0xacc40038  sw          $a0, 0x38($a2)
    ctx->pc = 0x127a48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 56), GPR_U32(ctx, 4));
    // 0x127a4c: 0xace3003c  sw          $v1, 0x3C($a3)
    ctx->pc = 0x127a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 3));
    // 0x127a50: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x127a50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x127a54: 0xace30038  sw          $v1, 0x38($a3)
    ctx->pc = 0x127a54u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 3));
    // 0x127a58: 0x24a40038  addiu       $a0, $a1, 0x38
    ctx->pc = 0x127a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 56));
    // 0x127a5c: 0xaca0034c  sw          $zero, 0x34C($a1)
    ctx->pc = 0x127a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 844), GPR_U32(ctx, 0));
    // 0x127a60: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x127a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x127a64: 0xaca00358  sw          $zero, 0x358($a1)
    ctx->pc = 0x127a64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 856), GPR_U32(ctx, 0));
    // 0x127a68: 0xaca60350  sw          $a2, 0x350($a1)
    ctx->pc = 0x127a68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 848), GPR_U32(ctx, 6));
    // 0x127a6c: 0xaca60348  sw          $a2, 0x348($a1)
    ctx->pc = 0x127a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 840), GPR_U32(ctx, 6));
    // 0x127a70: 0x8ca60364  lw          $a2, 0x364($a1)
    ctx->pc = 0x127a70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 868)));
    // 0x127a74: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x127a74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x127a78: 0xaca60364  sw          $a2, 0x364($a1)
    ctx->pc = 0x127a78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 868), GPR_U32(ctx, 6));
    // 0x127a7c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x127a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x127a80: 0x30c60003  andi        $a2, $a2, 0x3
    ctx->pc = 0x127a80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x127a84: 0x34c60050  ori         $a2, $a2, 0x50
    ctx->pc = 0x127a84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)80);
    // 0x127a88: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x127a88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x127a8c: 0xaca40030  sw          $a0, 0x30($a1)
    ctx->pc = 0x127a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 4));
    // 0x127a90: 0xaca30360  sw          $v1, 0x360($a1)
    ctx->pc = 0x127a90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 864), GPR_U32(ctx, 3));
label_127a94:
    // 0x127a94: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x127A94u;
    {
        const bool branch_taken_0x127a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x127a94) {
            ctx->pc = 0x127BC8u;
            goto label_127bc8;
        }
    }
    ctx->pc = 0x127A9Cu;
label_127a9c:
    // 0x127a9c: 0x24a80038  addiu       $t0, $a1, 0x38
    ctx->pc = 0x127a9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 56));
    // 0x127aa0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x127aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x127aa4: 0x24ac0004  addiu       $t4, $a1, 0x4
    ctx->pc = 0x127aa4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x127aa8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x127aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x127aac: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x127aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x127ab0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x127ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x127ab4: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x127ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x127ab8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x127ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x127abc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x127abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x127ac0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x127ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x127ac4: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x127ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x127ac8: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x127ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_127acc:
    // 0x127acc: 0x8d8b0000  lw          $t3, 0x0($t4)
    ctx->pc = 0x127accu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x127ad0: 0x1160001f  beqz        $t3, . + 4 + (0x1F << 2)
    ctx->pc = 0x127AD0u;
    {
        const bool branch_taken_0x127ad0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x127ad0) {
            ctx->pc = 0x127B50u;
            goto label_127b50;
        }
    }
    ctx->pc = 0x127AD8u;
    // 0x127ad8: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x127ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
    // 0x127adc: 0x0  nop
    ctx->pc = 0x127adcu;
    // NOP
label_127ae0:
    // 0x127ae0: 0x8d640004  lw          $a0, 0x4($t3)
    ctx->pc = 0x127ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x127ae4: 0x8d6a0008  lw          $t2, 0x8($t3)
    ctx->pc = 0x127ae4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x127ae8: 0x864824  and         $t1, $a0, $a2
    ctx->pc = 0x127ae8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x127aec: 0x308d0001  andi        $t5, $a0, 0x1
    ctx->pc = 0x127aecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x127af0: 0x1692021  addu        $a0, $t3, $t1
    ctx->pc = 0x127af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x127af4: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x127af4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x127af8: 0x11a0001a  beqz        $t5, . + 4 + (0x1A << 2)
    ctx->pc = 0x127AF8u;
    {
        const bool branch_taken_0x127af8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x127AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127AF8u;
        // 0x127afc: 0x1c37824  and         $t7, $t6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127af8) {
            ctx->pc = 0x127B64u;
            goto label_127b64;
        }
    }
    ctx->pc = 0x127B00u;
label_127b00:
    // 0x127b00: 0x8cad0030  lw          $t5, 0x30($a1)
    ctx->pc = 0x127b00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x127b04: 0x108d002a  beq         $a0, $t5, . + 4 + (0x2A << 2)
    ctx->pc = 0x127B04u;
    {
        const bool branch_taken_0x127b04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 13));
        if (branch_taken_0x127b04) {
            ctx->pc = 0x127BB0u;
            goto label_127bb0;
        }
    }
    ctx->pc = 0x127B0Cu;
    // 0x127b0c: 0x8f6821  addu        $t5, $a0, $t7
    ctx->pc = 0x127b0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x127b10: 0x8dad0004  lw          $t5, 0x4($t5)
    ctx->pc = 0x127b10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x127b14: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x127b14u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x127b18: 0x11a0001f  beqz        $t5, . + 4 + (0x1F << 2)
    ctx->pc = 0x127B18u;
    {
        const bool branch_taken_0x127b18 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x127B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127B18u;
        // 0x127b1c: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127b18) {
            ctx->pc = 0x127B98u;
            goto label_127b98;
        }
    }
    ctx->pc = 0x127B20u;
label_127b20:
    // 0x127b20: 0x8d0e0008  lw          $t6, 0x8($t0)
    ctx->pc = 0x127b20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x127b24: 0x352d0001  ori         $t5, $t1, 0x1
    ctx->pc = 0x127b24u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)1);
    // 0x127b28: 0x1692021  addu        $a0, $t3, $t1
    ctx->pc = 0x127b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x127b2c: 0xad0b0008  sw          $t3, 0x8($t0)
    ctx->pc = 0x127b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 11));
    // 0x127b30: 0xadcb000c  sw          $t3, 0xC($t6)
    ctx->pc = 0x127b30u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 11));
    // 0x127b34: 0xad6d0004  sw          $t5, 0x4($t3)
    ctx->pc = 0x127b34u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 13));
    // 0x127b38: 0xad68000c  sw          $t0, 0xC($t3)
    ctx->pc = 0x127b38u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 8));
    // 0x127b3c: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x127b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x127b40: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x127b40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
    // 0x127b44: 0x0  nop
    ctx->pc = 0x127b44u;
    // NOP
label_127b48:
    // 0x127b48: 0x1540ffe5  bnez        $t2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x127B48u;
    {
        const bool branch_taken_0x127b48 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x127B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127B48u;
        // 0x127b4c: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127b48) {
            ctx->pc = 0x127AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127ae0;
        }
    }
    ctx->pc = 0x127B50u;
label_127b50:
    // 0x127b50: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x127b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127b54: 0x1487ffdd  bne         $a0, $a3, . + 4 + (-0x23 << 2)
    ctx->pc = 0x127B54u;
    {
        const bool branch_taken_0x127b54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        ctx->pc = 0x127B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127B54u;
        // 0x127b58: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127b54) {
            ctx->pc = 0x127ACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127acc;
        }
    }
    ctx->pc = 0x127B5Cu;
    // 0x127b5c: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x127B5Cu;
    {
        const bool branch_taken_0x127b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x127b5c) {
            ctx->pc = 0x127A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127a94;
        }
    }
    ctx->pc = 0x127B64u;
label_127b64:
    // 0x127b64: 0x8d6d0000  lw          $t5, 0x0($t3)
    ctx->pc = 0x127b64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x127b68: 0x12d4821  addu        $t1, $t1, $t5
    ctx->pc = 0x127b68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x127b6c: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x127b6cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x127b70: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x127b70u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x127b74: 0xd682f  dsubu       $t5, $zero, $t5
    ctx->pc = 0x127b74u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) - GPR_U64(ctx, 13));
    // 0x127b78: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x127b78u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x127b7c: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x127b7cu;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x127b80: 0x16d5821  addu        $t3, $t3, $t5
    ctx->pc = 0x127b80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x127b84: 0x8d6e0008  lw          $t6, 0x8($t3)
    ctx->pc = 0x127b84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x127b88: 0x8d6d000c  lw          $t5, 0xC($t3)
    ctx->pc = 0x127b88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x127b8c: 0xadcd000c  sw          $t5, 0xC($t6)
    ctx->pc = 0x127b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 13));
    // 0x127b90: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x127B90u;
    {
        const bool branch_taken_0x127b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127B90u;
        // 0x127b94: 0xadae0008  sw          $t6, 0x8($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127b90) {
            ctx->pc = 0x127B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127b00;
        }
    }
    ctx->pc = 0x127B98u;
label_127b98:
    // 0x127b98: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x127b98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x127b9c: 0x12f4821  addu        $t1, $t1, $t7
    ctx->pc = 0x127b9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x127ba0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x127ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x127ba4: 0xada4000c  sw          $a0, 0xC($t5)
    ctx->pc = 0x127ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 4));
    // 0x127ba8: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x127BA8u;
    {
        const bool branch_taken_0x127ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127BA8u;
        // 0x127bac: 0xac8d0008  sw          $t5, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127ba8) {
            ctx->pc = 0x127B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127b20;
        }
    }
    ctx->pc = 0x127BB0u;
label_127bb0:
    // 0x127bb0: 0x12f2021  addu        $a0, $t1, $t7
    ctx->pc = 0x127bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x127bb4: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x127bb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x127bb8: 0xad640004  sw          $a0, 0x4($t3)
    ctx->pc = 0x127bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 4));
    // 0x127bbc: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x127BBCu;
    {
        const bool branch_taken_0x127bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127BBCu;
        // 0x127bc0: 0xacab0030  sw          $t3, 0x30($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127bbc) {
            ctx->pc = 0x127B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127b48;
        }
    }
    ctx->pc = 0x127BC4u;
    // 0x127bc4: 0x0  nop
    ctx->pc = 0x127bc4u;
    // NOP
label_127bc8:
    // 0x127bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x127BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x127BD0u;
}
